#include "wma_decoder.h"

#define WINDOW_BITS 32
#define HEADER_BYTES 4
#define PACKET_SKIPPED 6

#define REFILL(bits) \
    while ((bits)->bits_left <= WINDOW_BITS - 8 && (bits)->bytes_left > 0) { \
        (bits)->window <<= 8; \
        (bits)->window |= *(bits)->next++; \
        (bits)->bytes_left--; \
        (bits)->bits_left += 8; \
    }

void wma_bits_reset(WmaBitReader *bits)
{
    bits->window = 0;
    bits->bits_left = 0;
    bits->bytes_left = 0;
}

void wma_bits_start_packet(WmaBitReader *bits)
{
    WmaCore *core = ((WmaDecoder *)bits->owner)->core;
    unsigned char offset;

    offset = core->bit_reservoir ? core->packet_offset_bits + 11 : 0;
    bits->next = bits->packet + (offset >> 3);
    bits->bytes_left = bits->packet_size - (offset >> 3);
    bits->window = (unsigned char)((unsigned char)(*bits->next++ << (offset & 7)) >> (offset & 7));
    bits->bits_left = 8 - (offset & 7);
    bits->bytes_left--;
}

int wma_bits_peek_last(WmaBitReader *bits, unsigned count, unsigned *value)
{
    if (bits->bits_left < count) {
        REFILL(bits)
        count = bits->bits_left;
    }
    *value = bits->window >> (bits->bits_left - count) << (WINDOW_BITS - count);
    return 0;
}

int wma_bits_peek(WmaBitReader *bits, unsigned count, unsigned *value)
{
    if (bits->bits_left < count) {
        REFILL(bits)
        if (bits->bits_left < count)
            return WMA_NO_MORE_BITS;
    }
    *value = bits->window >> (bits->bits_left - count) << (WINDOW_BITS - count);
    return 0;
}

int wma_bits_fill_last(WmaBitReader *bits, unsigned count)
{
    if (count > bits->bits_left + bits->bytes_left * 8) {
        REFILL(bits)
    }
    return 0;
}

int wma_bits_fill(WmaBitReader *bits, unsigned count)
{
    int result = 0;

    if (count > bits->bits_left + bits->bytes_left * 8) {
        result = WMA_NO_MORE_BITS;
        REFILL(bits)
    }
    return result;
}

int wma_bits_get(WmaBitReader *bits, unsigned count, unsigned *value)
{
    if (bits->bits_left < count) {
        REFILL(bits)
        if (bits->bits_left < count)
            return WMA_NO_MORE_BITS;
    }
    bits->bits_left -= count;
    *value = bits->window >> (short)bits->bits_left & (1 << count) - 1;
    return 0;
}

int wma_bits_skip(WmaBitReader *bits, unsigned count)
{
    if (bits->bits_left < count) {
        REFILL(bits)
        if (bits->bits_left < count)
            return WMA_NO_MORE_BITS;
    }
    bits->bits_left -= count;
    return 0;
}

int wma_bits_add_packet(WmaBitReader *bits, unsigned char *packet, int size, int first)
{
    WmaDecoder *decoder;
    unsigned skip = 0;
    unsigned char offset;
    int number;

    if (size == 0)
        return 0;
    bits->next = packet;
    bits->bytes_left = size;
    if (first) {
        bits->packet = packet;
        bits->packet_size = size;
        if (!bits->no_sequence)
            bits->sequence = bits->sequence + 1 & 0x3ff;
    }
    if (bits->no_sequence && first) {
        decoder = (WmaDecoder *)bits->owner;
        bits->sequence = bits->header;
        bits->header = packet[0] << 24 | packet[1] << 16 | packet[2] << 8 | packet[3];
        offset = decoder->core->bit_reservoir ? decoder->core->packet_offset_bits + 11 : 0;
        bits->next += offset >> 3;
        bits->bytes_left -= offset >> 3;
        skip = offset & 7;
        number = bits->packet_number;
        bits->packet_number = bits->header >> 28;
        if (bits->first_packet)
            bits->first_packet = 0;
        else if (bits->packet_number - number != 1 && bits->packet_number - number != -15) {
            bits->window = bits->header;
            bits->bits_left = WINDOW_BITS - offset;
            bits->next = bits->packet + HEADER_BYTES;
            bits->bytes_left = bits->packet_size - HEADER_BYTES;
            decoder->packet_lost = 1;
            return PACKET_SKIPPED;
        } else
            decoder->packet_lost = 0;
    }
    if (skip) {
        if (bits->bits_left - skip + 8 > WINDOW_BITS)
            return WMA_BROKEN_FRAME;
        while (bits->bytes_left > 0 && bits->bits_left + 8 - skip <= WINDOW_BITS) {
            bits->window <<= 8 - skip;
            bits->window |= (unsigned char)((unsigned char)(*bits->next++ << skip) >> skip);
            bits->bytes_left--;
            bits->bits_left += 8 - skip;
            skip = 0;
        }
    }
    return 0;
}

void wma_bits_init(WmaBitReader *bits, int no_sequence)
{
    bits->unknown_0 = 0;
    bits->owner = 0;
    bits->sequence = 0;
    bits->header = 0;
    bits->packet_size = 0;
    bits->bytes_left = 0;
    bits->window = 0;
    bits->bits_left = 0;
    bits->no_sequence = no_sequence;
    bits->packet = 0;
    bits->next = 0;
    bits->packet_number = 15;
    bits->first_packet = 1;
}
