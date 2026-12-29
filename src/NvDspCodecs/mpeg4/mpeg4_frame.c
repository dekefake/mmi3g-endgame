#include "mpeg4dec.h"

void mpeg4_decode_i_macroblocks(Mpeg4Decoder *decoder);
void mpeg4_decode_p_macroblocks(Mpeg4Decoder *decoder);
void mpeg4_reset_predictors(Mpeg4Decoder *decoder);
void mpeg4_reset_block_positions(Mpeg4Decoder *decoder);
void mpeg4_init_direct_scale(Mpeg4Decoder *decoder);

void mpeg4_prepare_frame(Mpeg4Decoder * restrict decoder)
{
    mpeg4_reset_predictors(decoder);
    if (decoder->coding_type == MPEG4_B_FRAME) {
        decoder->trd = decoder->next->time - decoder->previous->base_time;
        decoder->trb = decoder->current->time - decoder->previous->base_time;
        if (decoder->trd == 0)
            mpeg4_longjmp(decoder->error_env, MPEG4_ERROR_TIME_DISTANCE);
        mpeg4_init_direct_scale(decoder);
    }
    mpeg4_reset_block_positions(decoder);
}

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
