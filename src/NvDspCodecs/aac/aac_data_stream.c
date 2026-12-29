#include "aac_ics.h"

void aac_skip_data_stream(AacBitBuffer *buffer, int *start)
{
    int header = aac_get_bits(buffer, 13);
    short count = header & 255;
    int align = (header >> 8) & 1;

    if (count == 255) {
        count = 255 + aac_get_bits(buffer, 8);
    }
    if (align) {
        aac_byte_align(buffer, start);
    }
    for (; count > 0; count--) {
        aac_get_bits(buffer, 8);
    }
}
