/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

extern const u32 getMask[33];

static __inline__ void take_next(struct bitstream *stream)
{
    if (stream->next_count) {
        u32 count = stream->next_count;

        if (count > 32 - stream->bit_count)
            count = 32 - stream->bit_count;
        stream->next_count -= count;
        stream->bits = stream->bits << count | stream->next_bits >> stream->next_count;
        stream->next_bits &= (1 << stream->next_count) - 1;
        stream->bit_count += count;
    }
}

static __inline__ void load_bytes(struct bitstream *stream)
{
    while (stream->bit_count <= 24 && stream->left > 0) {
        stream->bits <<= 8;
        stream->bits |= *stream->data++;
        stream->bit_count += 8;
        stream->left--;
    }
}

int ibstrmBufUsed(struct bitstream *stream)
{
    return stream->packet_size - stream->left - ((stream->bit_count + stream->next_count) >> 3);
}

int ibstrmPeekBitsGap(struct bitstream *stream, u32 count, u32 *value, int non_stop)
{
    int result = 0;
    int before = stream->before_gap;
    int gap = stream->gap;
    int after = count - before;
    int extra;

    if (stream->bit_count < count + gap) {
        take_next(stream);
        load_bytes(stream);
        if (stream->bit_count < count + stream->gap) {
            if (stream->left == 0) {
                if (non_stop == 0) {
                    result = WMA_E_NO_MORE_DATA;
                    goto done;
                }
            } else {
                u32 used = 32 - stream->bit_count;
                u32 byte = *stream->data++;

                stream->left--;
                stream->next_count = 8;
                stream->next_count -= used;
                stream->bits = stream->bits << used | byte >> stream->next_count;
                stream->next_bits = byte & ((1 << stream->next_count) - 1);
                stream->bit_count += used;
            }
        }
    }
    extra = stream->bit_count;
    extra -= count + stream->gap;
    *value = stream->bits >> extra << (32 - after) >> before;
    if (before > 0)
        *value |= stream->bits >> (gap + after + extra) << (32 - before);
done:
    return result;
}

int ibstrmPeekBitsNonStop(struct bitstream *stream, u32 count, u32 *value)
{
    if (stream->gap && count > stream->before_gap)
        return ibstrmPeekBitsGap(stream, count, value, 1);
    if (stream->bit_count < count) {
        take_next(stream);
        load_bytes(stream);
        count = stream->bit_count;
    }
    *value = stream->bits >> (s16)(stream->bit_count - count) << (32 - count);
    return 0;
}

int ibstrmPeekBits(struct bitstream *stream, u32 count, u32 *value)
{
    int result = 0;

    if (stream->gap && count > stream->before_gap)
        return ibstrmPeekBitsGap(stream, count, value, 0);
    if (stream->bit_count < count) {
        take_next(stream);
        load_bytes(stream);
        if (stream->bit_count < count) {
            result = WMA_E_NO_MORE_DATA;
            goto done;
        }
    }
    *value = stream->bits >> (s16)(stream->bit_count - count) << (32 - count);
done:
    return result;
}

int ibstrmLookForBits(struct bitstream *stream, u32 count)
{
    int result = 0;

    if (stream->gap && count > stream->before_gap)
        count += stream->gap;
    if (count > stream->bit_count + stream->next_count + stream->left * 8) {
        load_bytes(stream);
        stream->next_bits = 0;
        while (stream->left > 0) {
            stream->next_bits <<= 8;
            stream->next_bits |= *stream->data++;
            stream->left--;
            stream->next_count += 8;
        }
        result = WMA_E_NO_MORE_DATA;
    }
    return result;
}

int ibstrmLookForBitsNonStop(struct bitstream *stream, u32 count)
{
    if (stream->gap && count > stream->before_gap)
        count += stream->gap;
    if (count > stream->bit_count + stream->next_count + stream->left * 8) {
        load_bytes(stream);
        stream->next_bits = 0;
        while (stream->left > 0) {
            stream->next_bits <<= 8;
            stream->next_bits |= *stream->data++;
            stream->left--;
            stream->next_count += 8;
        }
    }
    return 0;
}

int ibstrmFlushBits(struct bitstream *stream, u32 count)
{
    int result = 0;

    if (stream->gap && count > stream->before_gap)
        count += stream->gap;
    if (stream->bit_count < count) {
        take_next(stream);
        load_bytes(stream);
        if (stream->bit_count < count) {
            result = WMA_E_NO_MORE_DATA;
            goto done;
        }
    }
    stream->bit_count -= count;
    if (stream->gap) {
        if (count > stream->before_gap) {
            u32 used;

            count -= stream->gap;
            used = packet_header_bits(stream->decoder->player) + (count - stream->before_gap);
            result = ibstrmSetGap(stream, stream->decoder->player->packet_bits - used,
                                  packet_header_bits(stream->decoder->player) & 7);
        } else {
            stream->before_gap -= count;
        }
    }
done:
    return result;
}

void ibstrmResetPacket(struct bitstream *stream)
{
    u8 header_bits = packet_header_bits(stream->decoder->player);
    u8 byte;
    u32 skip;

    stream->next_bits = 0;
    stream->next_count = 0;
    skip = header_bits & 7;
    stream->data = stream->packet + (header_bits >> 3);
    stream->left = stream->packet_size - (header_bits >> 3);
    byte = *stream->data++;
    stream->left--;
    byte <<= skip;
    byte = byte >> skip;
    stream->bits = byte;
    stream->bit_count = 8 - skip;
}

int ibstrmSetGap(struct bitstream *stream, u32 before, u32 gap)
{
    if (gap == 0) {
        stream->gap = 0;
    } else if (((stream->bit_count + stream->next_count) & 7) == (before & 7)) {
        stream->before_gap = before;
        stream->gap = gap;
    }
    return 0;
}

int ibstrmGetBits(struct bitstream *stream, u32 count, u32 *value)
{
    int result = 0;
    u32 gap = stream->gap;
    u32 first;

    if (gap && count > stream->before_gap) {
        u32 before = stream->before_gap;

        result = ibstrmLookForBits(stream, count);
        if (result < 0)
            goto done;
        ibstrmSetGap(stream, 0, 0);
        result = ibstrmGetBits(stream, before, &first);
        if (result < 0)
            goto done;
        result = ibstrmGetBits(stream, gap, value);
        if (result < 0)
            goto done;
        result = ibstrmGetBits(stream, count - before, value);
        if (result < 0)
            goto done;
        *value |= first << (count - before);
        first = stream->decoder->player->packet_bits - (packet_header_bits(stream->decoder->player) + (count - before));
        result = ibstrmSetGap(stream, first, packet_header_bits(stream->decoder->player) & 7);
        goto done;
    }
    if (stream->bit_count < count) {
        take_next(stream);
        load_bytes(stream);
        if (stream->bit_count < count) {
            result = WMA_E_NO_MORE_DATA;
            goto done;
        }
    }
    stream->bit_count -= count;
    *value = stream->bits >> stream->bit_count & getMask[count];
    if (stream->gap)
        stream->before_gap -= count;
done:
    return result;
}
