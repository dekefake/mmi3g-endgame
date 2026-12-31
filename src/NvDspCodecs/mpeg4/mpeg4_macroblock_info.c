#include "mpeg4dec.h"

void mpeg4_clear_macroblock_info(Mpeg4Decoder *decoder)
{
    decoder->mb_info[0] = 0;
    decoder->mb_info[2] = 0;
    decoder->mb_info[3] = 0;
    decoder->mb_info[4] = 0;
    decoder->mb_info[5] = 0;
    decoder->mb_info[1] = 0;
}
