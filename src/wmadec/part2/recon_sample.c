#include "decoder.h"

#define SAMPLE_LIMIT(decoder) (1 << ((decoder)->validBits - 1))
#define ROUND_SAMPLE(value, sample) \
    if ((sample) < 0) { \
        value = (int)((sample) - 0.5f); \
        if (value < -SAMPLE_LIMIT(decoder)) \
            value = -SAMPLE_LIMIT(decoder); \
    } else { \
        value = (int)((sample) + 0.5f); \
        if (value > SAMPLE_LIMIT(decoder) - 1) \
            value = SAMPLE_LIMIT(decoder) - 1; \
    }

int auReconSample(struct Decoder *decoder, short *out, unsigned short count)
{
    float *left;
    float *right;
    int index;
    short i;
    int value;

    if (decoder->channels == 2) {
        left = decoder->channel[0].samples;
        right = decoder->channel[1].samples;
        index = 0;
        for (i = 0; i < count; i++) {
            float leftSample = left[i];
            float rightSample = right[i];
            int leftValue;
            int rightValue;

            ROUND_SAMPLE(leftValue, leftSample)
            out[index++] = leftValue;
            ROUND_SAMPLE(rightValue, rightSample)
            out[index++] = rightValue;
        }
    } else {
        short k;

        index = 0;
        for (i = 0; i < count; i++) {
            for (k = 0; k < decoder->channels; k++) {
                struct Channel *channel = &decoder->channel[k];
                float *samples = channel->samples;
                float sample = samples[i];

                ROUND_SAMPLE(value, sample)
                out[index++] = value;
            }
        }
    }
    return 0;
}
