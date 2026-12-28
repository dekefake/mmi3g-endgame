/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "acelp.h"

int Acelp_ResetEncoder(AcelpEncoderStream *stream) __asm__("FUN_081129a0");

int Acelp_ResetEncoder(AcelpEncoderStream *stream)
{
    AcelpEncoder *state;
    int i, j;

    if (stream == 0)
        return -2;
    state = stream->state;
    if (state == 0)
        return -2;
    state->first = 1;
    state->pending = 0;
    i = 0;
    goto check;
clear:
    state->gainMemory[i] = 0;
    i++;
check:
    if (i <= 6)
        goto clear;
    for (i = 0; i < 14; i++) {
        state->weightedMemory[i] = 0;
        state->speechMemory[i] = 0;
        state->pitchWeightedMemory[i] = 0;
        state->pitchSynthesisMemory[i] = 0;
        state->pitchFilterMemory[i] = 0;
        state->residualMemory[i] = 0;
        state->zeroMemory[i] = 0;
        state->codeWeightedMemory[i] = 0;
        state->codeSpeechMemory[i] = 0;
        state->codeTargetMemory[i] = 0;
        state->codeSynthesisMemory[i] = 0;
        state->codeFilterMemory[i] = 0;
    }
    for (i = 0; i < 243; i++)
        state->input[i] = 0;
    for (i = 0; i < 254; i++)
        state->excitation[i] = 0;
    for (i = 0; i < 1500; i++)
        state->speech[i] = 0;
    for (i = 0; i < 34; i++)
        for (j = 0; j < 34; j++)
            state->correlation[i][j] = 0;
    return 0;
}
