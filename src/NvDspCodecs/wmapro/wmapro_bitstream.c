#include "wmapro_bitstream.h"

extern const int var_8085cce0;

extern int fn_809de554(WmaProDecoder *decoder, WmaProPacket *packet);
extern void *fn_809e5020(void *destination, int value, u32 size);

static inline u8 packet_header_bits(WmaProFormat *format)
{
    if (format->wide_header)
        return format->frame_size_bits + 17;
    else
        return format->frame_size_bits + 6;
}

static inline void fill_word(WmaProBitReader *reader)
{
    int bytes = (32 - reader->bits) >> 3;

    do {
        if (reader->bytes_left == 0)
            break;
        reader->word = reader->word << 8;
        reader->word |= *reader->position++;
        reader->bytes_left--;
        reader->bits += 8;
    } while (--bytes);
}

int wmapro_bits_packet_remains(WmaProBitReader *reader)
{
    if (reader->decoder->buffered) {
        if (reader->bytes_left + reader->position < reader->size + reader->buffer)
            return 1;
    }

    return 0;
}

void wmapro_bits_append_partial(WmaProBitReader *reader, u32 skip)
{
    u8 value;

    if (reader->held_bits == 0 && reader->bits - skip + 8 <= 32) {
        while (reader->bytes_left != 0) {
            if (reader->bits - skip + 8 > 32)
                break;

            value = *reader->position++;
            reader->word <<= 8 - skip;
            reader->bits = reader->bits - skip + 8;
            value <<= skip;
            value >>= skip;
            reader->bytes_left--;
            reader->word |= value;
            skip = 0;
        }
    } else {
        value = *reader->position++;
        reader->bytes_left--;
        reader->held_word <<= 8 - skip;
        value <<= skip;
        value >>= skip;
        reader->held_bits += 8 - skip;
        reader->held_word |= value;
    }
}

void wmapro_bits_next_packet(WmaProBitReader *reader)
{
    u32 offset = packet_header_bits(reader->decoder->format) & 7;
    u32 size;

    reader->bytes_left = reader->size - (reader->position - reader->buffer);
    size = reader->decoder->format->packet_size - (packet_header_bits(reader->decoder->format) >> 3);
    reader->length = reader->bytes_left;

    if (size < reader->bytes_left) {
        reader->bytes_left = size;
    } else {
        reader->truncated = 1;
        reader->bytes_missing = size - reader->bytes_left;
    }

    wmapro_bits_append_partial(reader, offset);
}

int wmapro_bits_is_finished(WmaProBitReader *reader)
{
    return reader->last_packet && !wmapro_bits_packet_remains(reader);
}

int wmapro_bits_refill(WmaProBitReader *reader, int mode, u32 count)
{
    WmaProPacket packet;
    int result = 0;

    if (reader->decoder->buffered) {
        if (wmapro_bits_packet_remains(reader))
            wmapro_bits_next_packet(reader);
        if (count <= (mode ? 0 : reader->bytes_left * 8 + reader->held_bits) + reader->bits)
            return result;
    }

    if (!reader->last_packet) {
        if (reader->fetch_packet == 0)
            return WMAPRO_NEED_MORE_DATA;

        fn_809e5020(&packet, 0, sizeof packet);
        result = reader->fetch_packet(reader->fetch_context, &packet);
        if (result < 0)
            return result;

        result = fn_809de554(reader->decoder, &packet);
        if (result < 0)
            return result;

        if (reader->bits < 24 && wmapro_bits_packet_remains(reader))
            wmapro_bits_next_packet(reader);
    }

    if (count > (mode ? 0 : reader->bytes_left * 8 + reader->held_bits) + reader->bits)
        if (reader->last_packet == 0 || (mode & ~1))
            return WMAPRO_NEED_MORE_DATA;

    return result;
}

int wmapro_bits_ensure(WmaProBitReader *reader, u32 count)
{
    int result = 0;

    if (count > 56)
        return var_8085cce0;

    if (count > reader->bits + reader->bytes_left * 8 + reader->held_bits) {
        if (reader->bits <= 24)
            fill_word(reader);

        if (reader->bytes_left) {
            reader->held_word = 0;
            while (reader->bytes_left) {
                reader->held_word <<= 8;
                reader->held_word |= *reader->position++;
                reader->bytes_left--;
                reader->held_bits += 8;
            }
        }

        result = wmapro_bits_refill(reader, 0, count);
    }

    return result;
}

int wmapro_bits_peek_four(WmaProBitReader *reader, u32 count, u32 *value)
{
    if (reader->bits < 4) {
        fill_word(reader);
        if (reader->bits < 4)
            return WMAPRO_NEED_MORE_DATA;
    }

    *value = ((int)reader->word >> (int)(reader->bits - 4)) << 28;
    return 0;
}

int wmapro_bits_peek(WmaProBitReader *reader, u32 count, u32 *value)
{
    int result = 0;

    if (reader->bits < count) {
        if (reader->held_bits) {
            u32 moved = 32 - reader->bits < reader->held_bits ? 32 - reader->bits : reader->held_bits;

            reader->held_bits -= moved;
            reader->word <<= moved;
            reader->word |= reader->held_word >> reader->held_bits;
            reader->held_word &= (1 << reader->held_bits) - 1;
            reader->bits += moved;
        }

        if (reader->bits <= 24)
            fill_word(reader);

        if (reader->bits < count) {
            result = wmapro_bits_refill(reader, 1, count);
            if (result < 0)
                return result;
            if (reader->bits < count)
                count = reader->bits;
        }
    }

    *value = reader->word >> (reader->bits - count) << (32 - count);
    return result;
}

int wmapro_bits_skip(WmaProBitReader *reader, u32 count)
{
    if (reader->bits < count) {
        if (reader->bits <= 24)
            fill_word(reader);
        if (reader->bits < count)
            return WMAPRO_NEED_MORE_DATA;
    }

    reader->bits -= count;
    return 0;
}

int wmapro_bits_get(WmaProBitReader *reader, u32 count, u32 *value)
{
    int result = 0;
    u32 found = 0;

    if (count) {
        u32 bits = reader->bits;

        if (bits)
            found = (reader->word << (32 - bits)) >> (32 - count);

        if (bits < count) {
            u32 left = reader->bytes_left;
            u8 *position = reader->position;
            u32 word = ((position[0] << 8 | position[1]) << 16) | (position[2] << 8 | position[3]);

            if (left >= 4) {
                bits = bits - count + 32;
                found |= word >> bits;
                position += 4;
                left -= 4;
                reader->word = word;
            } else {
                u32 available = left * 8;

                word = left ? word >> (32 - available) : 0;
                if (bits + available < count) {
                    reader->word = reader->word << available | word;
                    bits += available;
                    result = WMAPRO_NEED_MORE_DATA;
                } else {
                    bits = bits + (available - count);
                    found |= word >> bits;
                    reader->word = word;
                }
                position += left;
                left = 0;
            }

            reader->position = position;
            reader->bytes_left = left;
            reader->bits = bits;
        } else {
            reader->bits = bits - count;
        }
    }

    *value = found;
    return result;
}

void wmapro_bits_truncate(WmaProBitReader *reader, u32 count)
{
    u32 total, bytes, surplus;

    if ((packet_header_bits(reader->decoder->format) & 7) == 0)
        return;

    total = reader->bytes_left * 8 + reader->bits + reader->held_bits;
    if ((total & 7) != (count & 7))
        return;

    reader->length = reader->size;
    if (total <= count) {
        reader->truncated = 1;
        reader->bytes_missing = (count - total) >> 3;
        return;
    }

    bytes = (total - count) >> 3;
    if (bytes > reader->bytes_left) {
        surplus = (bytes - reader->bytes_left) * 8;
        reader->position = reader->position + reader->bytes_left - bytes;
        reader->bytes_left = 0;
        reader->word >>= surplus;
        reader->bits -= surplus;
    } else {
        reader->bytes_left -= bytes;
    }
}

void wmapro_bits_start(WmaProBitReader *reader)
{
    u8 header_bits = packet_header_bits(reader->decoder->format);
    int skip;

    reader->position = reader->buffer + (header_bits >> 3);
    reader->held_word = 0;
    reader->held_bits = 0;
    reader->bytes_left = reader->size - (header_bits >> 3);
    {
        u8 value = *reader->position++;

        reader->bytes_left--;
        skip = header_bits & 7;
        value <<= skip;
        value >>= skip;
        reader->word = value;
        reader->bits = 8 - skip;
    }
}

void wmapro_bits_reset(WmaProBitReader *reader)
{
    reader->word = 0;
    reader->bits = 0;
    reader->held_word = 0;
    reader->held_bits = 0;
    reader->bytes_left = 0;

    if (reader->decoder->buffered) {
        reader->truncated = 0;
        reader->last_packet = 0;
        reader->position = 0;
        reader->buffer = 0;
        reader->size = 0;
        reader->length = 0;
        reader->bytes_left = 0;
    }
}

void wmapro_bits_init(WmaProBitReader *reader, WmaProDecoder *decoder)
{
    reader->decoder = decoder;
    reader->fetch_packet = 0;
    reader->fetch_context = 0;
    reader->buffer = 0;
    reader->position = 0;
    reader->size = 0;
    reader->unknown_16 = 0;
    reader->unknown_12 = 0;
    reader->unknown_52 = 15;
    reader->unknown_56 = decoder->format->unknown_16[46];
    reader->unknown_60 = 1;
    wmapro_bits_reset(reader);
}

int wmapro_bits_get_one(WmaProBitReader *reader, u32 count, u32 *value)
{
    u32 word = reader->word;
    u32 bits = reader->bits;
    int result = 0;
    u32 found = 0;

    if (bits != 0) {
        found = word << (32 - bits) >> 31;
        bits--;
    } else {
        u32 left = reader->bytes_left;
        u8 *position = reader->position;
        u32 next = ((position[0] << 8 | position[1]) << 16) | (position[2] << 8 | position[3]);

        if (left >= 4) {
            found = next >> 31;
            bits = 31;
            position += 4;
            left -= 4;
            word = next;
        } else {
            u32 available = left * 8;

            next = left ? next >> (32 - available) : 0;
            if (available < 1) {
                word = word << available | next;
                result = WMAPRO_NEED_MORE_DATA;
            } else {
                bits = available - 1;
                found = next >> bits;
                word = next;
            }
            position += left;
            left = 0;
        }

        reader->position = position;
        reader->bytes_left = left;
        reader->word = word;
    }

    reader->bits = bits;
    *value = found;
    return result;
}

u32 wmapro_bits_available(WmaProBitReader *reader)
{
    u32 offset = packet_header_bits(reader->decoder->format) & 7;
    u32 bits = reader->bits + reader->held_bits;

    if (offset != 0) {
        if (reader->position <= reader->buffer + (reader->size - reader->length)
            || bits + offset < (reader->length - reader->size + (reader->position - reader->buffer)) * 8)
            return bits;
        return bits + offset;
    }

    return bits;
}
