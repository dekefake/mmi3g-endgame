#include "mpeg4dec.h"

void mpeg4_skip_bits(Mpeg4Bits *bits, int count, int *env)
{
    bits->position += count;
    if (bits->position > bits->size)
        mpeg4_longjmp(env, MPEG4_ERROR_END_OF_DATA);
}

int fn_8076a8b0(void)
{
    return 0;
}
