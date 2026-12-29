#include "aac_bit_buffer.h"

int aac_get_bits(AacBitBuffer *buffer, int count)
{
    int bits;
    int position;
    int bytes;
    int value;

    position = buffer->read_position - count;
    buffer->bits_left -= count;
    value = *buffer->read_next;
    if (position < 0) {
        bits = 7 - position;
        bytes = bits >> 3;
        position += bits & ~7;
        do {
            buffer->read_next++;
            if (buffer->read_next > buffer->end) {
                buffer->read_next = buffer->base;
            }
            value = *buffer->read_next | (value << 8);
        } while (--bytes);
    }
    buffer->read_position = position;
    value <<= 31 - count - position;
    return (unsigned int)value >> (32 - count);
}
