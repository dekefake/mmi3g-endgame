#include <math.h>
#include "dts.h"

#define DTS_LFE 0x10000

extern int var_8081c924;
extern double dts_window_perfect[512];
extern double dts_window_nonperfect[512];

int dts_synthesis(DtsDecoderCore *restrict core)
{
    DtsFrame *frame = core->frame;
    DtsSubband (*samples)[DTS_SUBBANDS] = core->samples;
    int *restrict sums = core->sums;
    int *restrict differences = core->differences;
    int gain = var_8081c924;
    int *restrict window;
    unsigned channel;
    unsigned time;
    int i;
    int j;
    int up;
    int down;

    if (frame->perfect_reconstruction)
        window = core->window_perfect;
    else
        window = core->window_nonperfect;
    for (channel = 0; channel < frame->channels; channel++) {
        char *restrict pcm = (char *)core->channel_pcm[channel];
        int *restrict history = core->channel_history[channel];
        int *restrict overlap = core->channel_overlap[channel];
        int offset = core->history_offset[channel];

        time = DTS_HISTORY;
        do {
            int *restrict cosines = core->cosines;
            int *restrict w = window;
            int *o = overlap;
            int last = 0;

            for (i = 0; i < 16; i++) {
                differences[i] = _sadd(samples[channel][2 * i][time], last);
                last = samples[channel][2 * i + 1][time];
                sums[i] = _sadd(last, samples[channel][2 * i][time]);
            }
            for (i = 0; i < 16; i++) {
                int a = 0;
                int b = 0;
                int c;

                for (j = 0; j < 16; j++) {
                    a = _sadd(a, FIXED_MULTIPLY(sums[j], *cosines));
                    cosines++;
                    b = _sadd(b, FIXED_MULTIPLY(differences[j], *cosines));
                    cosines++;
                }
                c = _sadd(a, b);
                history[offset + i] = FIXED_MULTIPLY(c, *cosines);
                cosines++;
                c = _ssub(a, b);
                history[offset + 31 - i] = FIXED_MULTIPLY(c, *cosines);
                cosines++;
            }
            for (i = 0, up = 0, down = 31; i < 32; i++) {
                int a = *o;
                int b = 0;
                int value;
                int p;
                int q;

                p = (offset + up) * 4;
                q = (offset + down) * 4;
                for (j = 0; j < 8; j++) {
                    int x = history[(p >> 2) & 511];
                    int y = history[(q >> 2) & 511];
                    int difference = _ssub(x, y);
                    int sum = _sadd(x, y);

                    a = _sadd(a, FIXED_MULTIPLY(difference, *w));
                    w++;
                    b = _ssub(b, FIXED_MULTIPLY(sum, *w));
                    w++;
                    p += 256;
                    q += 256;
                }
                *o++ = b;
                value = _spack2(0, FIXED_MULTIPLY(gain, a));
                *pcm++ = value;
                *pcm++ = value >> 8;
                up++;
                down--;
            }
            offset -= 32;
            if (offset < 0)
                offset = 480;
            time++;
        } while (time < frame->samples_per_subband + DTS_HISTORY);
        core->history_offset[channel] = offset;
    }
    return 0;
}

int dts_synthesis_init(DtsDecoderCore *core)
{
    int *restrict cosines = core->cosines;
    int *restrict perfect = core->window_perfect;
    int *restrict nonperfect = core->window_nonperfect;
    unsigned i;
    unsigned j;
    unsigned k;

    var_8081c924 = 0x5a8278b2;
    for (i = 0; i < 16; i++) {
        for (j = 0; j < 16; j++) {
            *cosines++ = (float)cos((2 * i + 1) * (2 * j + 1) * 0.0490873852f) * 268435456.0f;
            *cosines++ = (float)cos((2 * i + 1) * j * 0.0981747704f) * 268435456.0f;
        }
        *cosines++ = (float)(0.25 / (2.0 * cos((2 * i + 1) * 0.0245436926f))) * 268435456.0f;
        *cosines++ = (float)(-0.25 / (2.0 * sin((2 * i + 1) * 0.0245436926f))) * 268435456.0f;
    }
    k = 0;
    for (i = 0; i < 32; i++)
        for (j = 0; j < 8; j++) {
            perfect[k++] = (float)dts_window_perfect[i + j * 64] * 2147483648.0f;
            perfect[k++] = (float)dts_window_perfect[i + j * 64 + 32] * 2147483648.0f;
        }
    k = 0;
    for (i = 0; i < 32; i++)
        for (j = 0; j < 8; j++) {
            nonperfect[k++] = (float)dts_window_nonperfect[i + j * 64] * 2147483648.0f;
            nonperfect[k++] = (float)dts_window_nonperfect[i + j * 64 + 32] * 2147483648.0f;
        }
    for (i = 0; i < DTS_CHANNELS; i++)
        core->history_offset[i] = 480;
    return 0;
}

int dts_output(DtsDecoderCore *restrict core, short *out, int unknown_a6, int unknown_b6)
{
    int count = core->frame->samples_per_subband * DTS_SUBBANDS;
    short *restrict first = (short *)core->channel_pcm[0];
    short *restrict second = (short *)core->channel_pcm[1];
    short *restrict third = (short *)core->channel_pcm[2];
    short *restrict fourth = (short *)core->channel_pcm[3];
    short *restrict fifth = (short *)core->channel_pcm[4];
    short *restrict lfe = (short *)core->lfe_pcm;
    int i;

    switch (core->frame->output_mode) {
    case 0:
        for (i = 0; i < count; i++) {
            *out = first[i];
            out++;
        }
        break;
    case DTS_LFE:
        for (i = 0; i < count; i++) {
            *(int *)out = _spack2(lfe[i], first[i]);
            out += 2;
        }
        break;
    case 1:
        for (i = 0; i < count; i++) {
            *(int *)out = _spack2(second[i], first[i]);
            out += 2;
        }
        break;
    case DTS_LFE | 1:
        for (i = 0; i < count; i++) {
            *(int *)out = _spack2(second[i], first[i]);
            out[2] = lfe[i];
            out += 3;
        }
        break;
    case 2:
    case 3:
    case 4:
        for (i = 0; i < count; i++) {
            *(int *)out = _spack2(second[i], first[i]);
            out += 2;
        }
        break;
    case DTS_LFE | 2:
    case DTS_LFE | 3:
    case DTS_LFE | 4:
        for (i = 0; i < count; i++) {
            *(int *)out = _spack2(second[i], first[i]);
            out[2] = lfe[i];
            out += 3;
        }
        break;
    case 5:
        for (i = 0; i < count; i++) {
            *(int *)out = _spack2(third[i], second[i]);
            out[2] = first[i];
            out += 3;
        }
        break;
    case DTS_LFE | 5:
        for (i = 0; i < count; i++) {
            _memd8(out) = _itod(_spack2(lfe[i], first[i]), _spack2(third[i], second[i]));
            out += 4;
        }
        break;
    case 6:
        for (i = 0; i < count; i++) {
            *(int *)out = _spack2(second[i], first[i]);
            out[2] = third[i];
            out += 3;
        }
        break;
    case DTS_LFE | 6:
        for (i = 0; i < count; i++) {
            _memd8(out) = _itod(_spack2(lfe[i], third[i]), _spack2(second[i], first[i]));
            out += 4;
        }
        break;
    case 7:
        for (i = 0; i < count; i++) {
            _memd8(out) = _itod(_spack2(fourth[i], third[i]), _spack2(first[i], second[i]));
            out += 4;
        }
        break;
    case DTS_LFE | 7:
        for (i = 0; i < count; i++) {
            _memd8(out) = _itod(_spack2(fourth[i], third[i]), _spack2(first[i], second[i]));
            out[4] = lfe[i];
            out += 5;
        }
        break;
    case 8:
        for (i = 0; i < count; i++) {
            _memd8(out) = _itod(_spack2(fourth[i], third[i]), _spack2(second[i], first[i]));
            out += 4;
        }
        break;
    case DTS_LFE | 8:
        for (i = 0; i < count; i++) {
            _memd8(out) = _itod(_spack2(fourth[i], third[i]), _spack2(second[i], first[i]));
            out[4] = lfe[i];
            out += 5;
        }
        break;
    case 9:
        for (i = 0; i < count; i++) {
            _memd8(out) = _itod(_spack2(fourth[i], third[i]), _spack2(first[i], second[i]));
            out[4] = fifth[i];
            out += 5;
        }
        break;
    case DTS_LFE | 9:
        for (i = 0; i < count; i++) {
            _memd8(out) = _itod(_spack2(fourth[i], third[i]), _spack2(first[i], second[i]));
            *(int *)(out + 4) = _spack2(lfe[i], fifth[i]);
            out += 6;
        }
        break;
    }
    return 0;
}
