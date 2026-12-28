#include "decoder.h"
#include <math.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))

static inline float bandPower(float *sample, int count)
{
    float sum = 0;
    int i;

    for (i = count; i > 0; i--) {
        sum += *sample * *sample;
        sample++;
    }
    return sum / (float)count;
}

void prvGetBandWeightLowRate(struct DecodeState *state)
{
    int i;

    for (i = 0; i < state->decoder->channels; i++) {
        if (state->decoder->channel[i].coded) {
            float power[25];
            int band;
            unsigned char *coded;
            unsigned char count = 0;
            float *spectrum;
            float *weights = state->decoder->channel[i].bandWeight;
            int first;
            int last;

            spectrum = state->decoder->channel[i].spectrum;
            coded = state->decoder->channel[i].bandCoded;
            for (band = state->decoder->noiseFirst;
                 (first = MAX(state->decoder->noiseLimit, state->decoder->barkLimits[band])) < state->decoder->lastCoef;
                 band++) {
                last = state->decoder->barkLimits[band + 1] > state->decoder->lastCoef
                           ? state->decoder->lastCoef
                           : state->decoder->barkLimits[band + 1];
                if (coded[band] == 1) {
                    power[count] = bandPower(spectrum + first, last - first);
                    count++;
                }
            }
            for (band = 0; band < count - 1; band++)
                weights[band] = (float)sqrt(power[band] / power[count - 1]);
            if (count)
                weights[count - 1] = 1.0f;
            coded[0] = count;
        }
    }
}
