#define H264_MAIN
#include "h264mp_types.h"

void h264mp_cabac_init_engine(CabacEngine *cabac, Bitstream *bits)
{
    cabac->range = 510;
    cabac->offset = h264mp_read_bits(bits, 9);
}
