#include "mpeg4dec.h"

void mpeg4_init_direct_scale(Mpeg4Decoder *decoder)
{
    decoder->trd_recip = 16384 / decoder->trd + 1;
}
