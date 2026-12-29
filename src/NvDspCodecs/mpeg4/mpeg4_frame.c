#include "mpeg4dec.h"

void mpeg4_decode_i_macroblocks(Mpeg4Decoder *decoder);
void mpeg4_decode_p_macroblocks(Mpeg4Decoder *decoder);

void mpeg4_decode_macroblocks(Mpeg4Decoder *decoder)
{
    switch (decoder->coding_type) {
    case MPEG4_I_FRAME:
        mpeg4_decode_i_macroblocks(decoder);
        break;
    case MPEG4_P_FRAME:
        mpeg4_decode_p_macroblocks(decoder);
        break;
    default:
        mpeg4_longjmp(decoder->error_env, MPEG4_ERROR_MACROBLOCK_TYPE);
    }
}
