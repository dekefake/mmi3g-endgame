#include "decoder.h"

void prvResetVecCoder(struct DecodeState *state)
{
    struct Decoder *decoder = state->decoder;

    if (decoder->tiled) {
        int *mode = &state->vector.mode;

        *mode = 0;
        decoder->nextRun = prvGetNextRunDECVecTableIndex;
    }
}
