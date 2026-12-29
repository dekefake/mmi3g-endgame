#include "aac_bit_buffer.h"

int aac_align_bits(AacBitBuffer *buffer)
{
    short count = buffer->read_position + 1;

    if (count == 8) {
        count = 0;
    } else {
        buffer->bits_left -= count;
        buffer->read_position = 7;
        buffer->read_next++;
    }
    return count;
}
