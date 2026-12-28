/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

int prvInitDecoderSetFunctionPtrs(struct audio_decoder *decoder)
{
    if (decoder->player->valid_bits <= 16)
        decoder->lms_predictor = prvDecLMSPredictor_I16_C;
    else
        decoder->lms_predictor = prvDecLMSPredictor_I32_C;
    return 0;
}
