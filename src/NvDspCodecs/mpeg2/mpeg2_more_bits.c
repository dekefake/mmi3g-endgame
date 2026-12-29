#include "mpeg2_decoder.h"

int mpeg2_more_bits(const Mpeg2Bits *bits)
{
    return bits->position < bits->size;
}
