/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "acelp.h"

void Words_Copy(const int *src, int *dest, int count) __asm__("FUN_0811443c");
void Lpc_Weight(const int *in, int factor, int *out) __asm__("FUN_08114cbc");
int Lpc_ToLsp(const int *lpc, int *lsp) __asm__("FUN_08114e14");
void Lsp_ToLpc12(const int *lsp, const int *last, int subframe, int *lpc) __asm__("FUN_0811511c");
void Lpc_Analyse(const short *speech, int *reflection, int *lpc, int *unstable, int *windowed, int *matrix, int *forward,
                 int *backward, int *cross) __asm__("FUN_08115390");
void Lsf_Quantise(const int *lsp, int *out, short *index, AcelpEncoder *state) __asm__("FUN_081164e8");
int Pitch_SearchOpen(const short *speech, int *score, int *work) __asm__("FUN_08116964");
void Pitch_SearchClosed(const int *target, int *excitation, const int *impulse, int open, int subframe, int *gain,
                        int *code, short *index, int *lag, int *score, int *work) __asm__("FUN_08116b00");
void Gain_Quantise(int gain, int *value, short *index) __asm__("FUN_08116f58");
int Gain_QuantiseCode(const int *target, const int *code, int *gain, unsigned short pulses, int *history) __asm__("FUN_08116fe0");
void Pulse_Search(const int *target, const int *impulse, int *code, short *index, unsigned short *pulses,
                  signed char *signs, int *match, short *matrix) __asm__("FUN_08117218");
void Filter_Synthesis(const int *lpc, const int *in, int *out, int count, int *memory, int update) __asm__("FUN_081176c4");
void Filter_Impulse(const int *lpc, int impulse, int *out, int count, const int *memory) __asm__("FUN_081177b8");
void Filter_Residual(const int *lpc, int *in, int *out, int count, int *memory, int update, int shift) __asm__("FUN_081178a0");
void Filter_Convolve(const int *a, const int *b, int *out, int count) __asm__("FUN_081179ac");
int Acelp_EncodeFrame(AcelpEncoder *state, AcelpFrame *index) __asm__("FUN_081144a0");

static inline void Samples_Copy(const short *src, short *dest, int count)
{
    const short *p = src;
    const short *end = src + (count >> 3);

    while (p < end) {
        *dest++ = *p++;
        *dest++ = *p++;
        *dest++ = *p++;
        *dest++ = *p++;
        *dest++ = *p++;
        *dest++ = *p++;
        *dest++ = *p++;
        *dest++ = *p++;
    }
    end = src + count;
    while (p < end)
        *dest++ = *p++;
}

int Acelp_EncodeFrame(AcelpEncoder *state, AcelpFrame *index)
{
    unsigned short pulses;
    short words[6];
    int unstable;
    int gain;
    int codeGain;
    int frame, half;
    int start, offset;
    int *lpc, *quantised, *weightedIn, *weightedOut, *codeIn, *codeOut;
    short *speech;
    int *excitation;
    int open;
    int *response, *work, *filtered, *target;
    int i;
    int *out, *copy;
    const int *in, *other;
    const short *sample;

    filtered = state->filtered + 14;
    target = state->target + 14;
    response = state->response + 14;
    work = state->work + 54;
    lpc = state->lpc[0];
    quantised = state->lpc[1];
    weightedIn = state->lpc[2];
    weightedOut = state->lpc[3];
    codeIn = state->lpc[4];
    codeOut = state->lpc[5];
    excitation = state->excitation + 193;
    speech = state->speech + 960;
    state->flags = 0;
    sample = state->input;
    for (i = 0; i < 240; i++) {
        int level = *sample++;
        if (level > 24576) {
            level = 24576;
        } else {
            int raw = level;
            level = (short)raw < -24576 ? -24576 : raw;
        }
        speech[300 + i] = level;
    }
    Lpc_Analyse(speech + 80, state->lsp, lpc, &unstable, work, state->matrix, state->forward, state->backward,
                state->cross);
    state->flags |= unstable & 31;
    Lpc_Weight(lpc, 0x7b851e, lpc);
    if (Lpc_ToLsp(lpc, state->lsp) <= 13) {
        state->flags |= 64;
        Lpc_Weight(lpc, 0x733333, state->lpc[0]);
        Lpc_ToLsp(lpc, state->lsp);
    }
    Lsf_Quantise(state->lsp, state->lastLsp, words, state);
    for (i = 0; i < 5; i++)
        index->lsf[i] = words[i];
    for (i = 0; i < 15; i++)
        state->lsp[i] <<= 11;
    if (state->first) {
        state->first = 0;
        for (i = 0; i < 15; i++) {
            state->quantisedLpc[1][i] = state->lsp[i];
            state->quantisedLpc[3][i] = state->lastLsp[i];
        }
    }
    Words_Copy(state->quantisedLpc[1], state->quantisedLpc[0], 14);
    Words_Copy(state->lsp, state->quantisedLpc[1], 14);
    Words_Copy(state->quantisedLpc[3], state->quantisedLpc[2], 14);
    Words_Copy(state->lastLsp, state->quantisedLpc[3], 14);
    open = Pitch_SearchOpen(speech - 30, target, work);
    for (frame = 0; frame < 4; frame++) {
        start = frame * 60;
        Lsp_ToLpc12(state->quantisedLpc[3], state->quantisedLpc[2], frame, quantised);
        Lsp_ToLpc12(state->quantisedLpc[1], state->quantisedLpc[0], frame, lpc);
        Lpc_Weight(lpc, 0x800000, weightedIn);
        Lpc_Weight(lpc, 0x333333, weightedOut);
        Lpc_Weight(lpc, 0x733333, codeIn);
        Lpc_Weight(lpc, 0x666666, codeOut);
        out = work;
        sample = speech + start;
        while (out < work + 60) {
            *out++ = *sample++;
            *out++ = *sample++;
        }
        Filter_Residual(weightedIn, work, filtered, 60, state->speechMemory, 1, 1);
        Filter_Synthesis(weightedOut, filtered, filtered, 60, state->weightedMemory, 1);
        Filter_Impulse(quantised, 0, response, 60, state->pitchFilterMemory);
        Filter_Residual(weightedIn, response, target, 60, state->pitchSynthesisMemory, 0, 3);
        Filter_Synthesis(weightedOut, target, response, 60, state->pitchWeightedMemory, 0);
        in = filtered;
        other = response;
        out = target;
        while (out < target + 60) {
            *out++ = (*in++ >> 1) - (*other++ >> 3);
            *out++ = (*in++ >> 1) - (*other++ >> 3);
        }
        Filter_Impulse(quantised, 1, filtered, 60, 0);
        Filter_Residual(weightedIn, filtered, response, 60, state->zeroMemory, 0, 0);
        Filter_Synthesis(weightedOut, response, filtered, 60, state->zeroMemory, 0);
        Filter_Residual(quantised, work, excitation, 60, state->residualMemory, 1, 0);
        Pitch_SearchClosed(target, excitation, filtered, open, frame & 1, &gain, state->code, &index->lag[frame],
        &state->pending, work, response);
        Gain_Quantise(gain, &gain, &index->pitchGain[frame]);
        out = excitation;
        in = state->code;
        while (out < excitation + 60) {
            *out++ = (gain * *in++ + 256) >> 9;
            *out++ = (gain * *in++ + 256) >> 9;
        }
        for (half = 0; half < 2; half++) {
            offset = half * 30;
            out = filtered;
            sample = speech + start + offset;
            while (out < filtered + 30) {
                *out++ = *sample++;
                *out++ = *sample++;
            }
            Filter_Residual(codeIn, filtered, target, 30, state->codeSpeechMemory, 1, 1);
            Filter_Synthesis(codeOut, target, work, 30, state->codeWeightedMemory, 1);
            out = filtered;
            in = excitation + offset;
            while (out < filtered + 30) {
                *out++ = *in++;
                *out++ = *in++;
            }
            Filter_Synthesis(quantised, filtered, filtered, 30, state->codeFilterMemory, 0);
            Filter_Residual(codeIn, filtered, target, 30, state->codeSynthesisMemory, 0, 0);
            Filter_Synthesis(codeOut, target, filtered, 30, state->codeTargetMemory, 0);
            in = work;
            other = filtered;
            out = target;
            while (out < target + 30) {
                *out++ = (*in++ >> 1) - *other++;
                *out++ = (*in++ >> 1) - *other++;
            }
            Filter_Impulse(quantised, 1, work, 30, 0);
            Filter_Residual(codeIn, work, response, 30, state->zeroMemory, 0, 0);
            Filter_Synthesis(codeOut, response, work, 30, state->zeroMemory, 0);
            Pulse_Search(target, work, state->code, &index->pulses[frame * 2 + half], &pulses,
                         state->signs, filtered, state->correlation[0]);
            Filter_Convolve(state->code, work, filtered, 30);
            index->codeGain[frame * 2 + half] = Gain_QuantiseCode(target, filtered, &codeGain, pulses, state->gainMemory);
            out = excitation + offset;
            in = state->code;
            copy = filtered;
            while (out < excitation + offset + 30) {
                *out += ((codeGain * *in++ >> 8) + 1) >> 1;
                *copy++ = *out++;
                *out += ((codeGain * *in++ >> 8) + 1) >> 1;
                *copy++ = *out++;
            }
            Filter_Synthesis(quantised, filtered, filtered, 30, state->codeFilterMemory, 1);
            Filter_Residual(codeIn, filtered, target, 30, state->codeSynthesisMemory, 1, 0);
            Filter_Synthesis(codeOut, target, filtered, 30, state->codeTargetMemory, 1);
        }
        Filter_Synthesis(quantised, excitation, filtered, 60, state->pitchFilterMemory, 1);
        Filter_Residual(weightedIn, filtered, target, 60, state->pitchSynthesisMemory, 1, 3);
        Filter_Synthesis(weightedOut, target, filtered, 60, state->pitchWeightedMemory, 1);
        Words_Copy(excitation - 133, excitation - 193, 193);
    }
    Samples_Copy(speech - 720, speech - 960, 1260);
    return -(state->flags != 0);
}
