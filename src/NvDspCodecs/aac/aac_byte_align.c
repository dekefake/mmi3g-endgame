#include "aac_ics.h"

void aac_byte_align(AacBitBuffer *buffer, int *start)
{
    int used = (*start - buffer->bits_left) & 7;

    if (used) {
        aac_get_bits(buffer, (short)(8 - used));
    }
    *start = buffer->bits_left;
}
