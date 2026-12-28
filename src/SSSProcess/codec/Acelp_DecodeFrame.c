/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "acelp.h"

void Acelp_UnpackFrame(const unsigned char *p, unsigned short *index) __asm__("FUN_080dad38");
void Acelp_Copy(const int *src, int *dst, int count) __asm__("FUN_081119e4");
int Lsf_Decode(const unsigned short *index, int *lsp, AcelpDecoder *state) __asm__("FUN_08112208");
int Acelp_DecodeLag(unsigned int index, int *lag, int *frac) __asm__("FUN_08111978");
void Acelp_DecodeRelativeLag(int prev, unsigned int index, int *lag, int *frac) __asm__("FUN_081119aa");
void Lsp_ToLpc(const int *lsp, const int *last, int subframe, int *lpc) __asm__("FUN_0811250c");
void Acelp_AdaptiveExcitation(int *exc, int lag, int frac, int gain) __asm__("FUN_08111a04");
void Acelp_DecodePulses(unsigned int index, int *pos, int *sign) __asm__("FUN_08111ac8");
int Acelp_BuildPulses(const int *pos, const int *sign, int *code) __asm__("FUN_08111b36");
void Acelp_DecodeCodeGain(int index, int pulses, int *gain, int *memory) __asm__("FUN_08111c3c");
void Acelp_Synthesis(const int *lpc, const int *in, int *out) __asm__("FUN_08111d1c");
int Acelp_DecodeFrame(AcelpStream *stream) __asm__("FUN_080daef0");

int Acelp_DecodeFrame(AcelpStream *stream)
{
    int lag[4];
    int frac[4];
    int pos[4];
    int sign[4];
    unsigned short index[29];
    int gain;
    AcelpDecoder *state;
    int subframe, half;
    int *exc, *synthesis, *code;
    short *out;
    int pulses, sample, i;
    int offset;

    if (stream == 0)
        return -2;
    if (stream->state == 0)
        return -2;
    if (stream->input == 0)
        return -2;
    if (stream->output == 0)
        return -2;
    state = stream->state;
    code = state->code;
    Acelp_UnpackFrame(stream->input, index);
    exc = &state->excitation[193];
    synthesis = &state->synthesis[14];
    Acelp_Copy(state->lsp, state->lastLsp, 14);
    if (Lsf_Decode(index, state->lsp, state) != 0)
        return -1;
    if (state->first) {
        state->first = 0;
        Acelp_Copy(state->lsp, state->lastLsp, 14);
    }
    Acelp_DecodeLag(index[9], &lag[0], &frac[0]);
    Acelp_DecodeRelativeLag(lag[0], index[10], &lag[1], &frac[1]);
    Acelp_DecodeLag(index[11], &lag[2], &frac[2]);
    Acelp_DecodeRelativeLag(lag[2], index[12], &lag[3], &frac[3]);
    for (subframe = 0; subframe < 4; subframe++) {
        Lsp_ToLpc(state->lsp, state->lastLsp, subframe, state->lpc);
        Acelp_AdaptiveExcitation(exc, lag[subframe], frac[subframe], index[5 + subframe]);
        for (half = 0; half < 2; half++) {
            Acelp_DecodePulses(index[21 + 2 * subframe + half], pos, sign);
            pulses = Acelp_BuildPulses(pos, sign, code);
            Acelp_DecodeCodeGain(index[13 + 2 * subframe + half], pulses, &gain, state->gainMemory);
            code = state->code;
            for (i = 0; i < 30; i++)
                exc[half * 30 + i] = ((long long)(exc[half * 30 + i] + gain * code[i]) * 16384 + 0x400000) >> 23;
        }
        Acelp_Copy(&state->excitation[60], state->excitation, 193);
        Acelp_Synthesis(state->lpc, exc, synthesis);
        offset = subframe * 60;
        Acelp_Copy(synthesis, state->output + offset, 60);
    }
    out = stream->output;
    for (i = 0; i < 240; i++) {
        sample = state->output[i] << state->shift;
        if (sample > 32767)
            out[i] = 32767;
        else if (sample < -32767)
            out[i] = -32767;
        else
            out[i] = sample;
    }
    return 0;
}
