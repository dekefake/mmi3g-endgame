#include "decoder.h"
#include <math.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

extern const float rgiMaskMinusPower10[];
extern const float rgiMaskPlusPower10[];

static inline int toBarkScale(int position, struct SizeScale scale)
{
    return (position << scale.shift) >> 6;
}

static inline int fromBarkScale(int position, struct SizeScale scale)
{
    if (scale.shift > 6)
        return (position + (1 << (scale.shift - 7))) >> (scale.shift - 6);
    else
        return position << (6 - scale.shift);
}

static inline float maskPower(int level)
{
    float power = 0;

    if (level <= 0) {
        if (level < -72)
            level = -71;
        power = rgiMaskMinusPower10[-level] / (float)(1 << (-level >> 2));
    } else {
        if (level > 61)
            level = 62;
        power = rgiMaskPlusPower10[level - 1] * (float)(1 << (level >> 2));
    }
    return power;
}

void prvGetBandWeightMidRate(struct Decoder *decoder, struct Channel *channel, int *limits, int *const barks,
                             struct SizeScale scale)
{
    unsigned char *coded = channel->bandCoded;
    float *weights = channel->bandWeight;
    int *mask = channel->mask;
    int levels[10];
    float powers[10];
    int low;
    int high;
    unsigned char count = 0;
    int direct = 0;
    int top;
    int band;
    int first;
    float power;

    if (scale.shift == 6 || (decoder->version != 1 && decoder->sampleRate >= 32000 && decoder->sampleRate < 44100))
        direct = 1;
    band = decoder->noiseFirst;
    high = 0;
    low = 0;
    if (!direct)
        top = toBarkScale(channel->size, scale) * decoder->lastCoefFrame / decoder->frameSamples;
    while ((first = MAX(limits[band], decoder->noiseLimit)) < decoder->lastCoef) {
        if (coded[band] == 1) {
            int position = toBarkScale(first, scale);

            while (barks[low + 1] <= position)
                low++;
            if (direct) {
                levels[count] = mask[low];
            } else {
                int last = MIN(decoder->lastCoef, limits[band + 1]);
                int split = MIN(barks[low + 1], top);
                int end = MIN(toBarkScale(last, scale), top);

                while (barks[high + 1] <= end - 1)
                    high++;
                if (high == low) {
                    power = maskPower(mask[high]);
                    powers[count] = power * power;
                } else {
                    float lowPower;
                    int middle = fromBarkScale(split, scale);

                    lowPower = maskPower(mask[low]);
                    power = maskPower(mask[high]);
                    powers[count] = ((middle - first) * lowPower * lowPower + (last - middle) * power * power)
                                    / (last - first);
                }
            }
            count++;
        }
        band++;
    }
    for (band = 0; band < count - 1; band++) {
        if (direct)
            weights[band] = maskPower(levels[band] - levels[count - 1]);
        else
            weights[band] = power = sqrt(powers[band] / powers[count - 1]);
    }
    if (count)
        weights[count - 1] = 1.0f;
    coded[0] = count;
}
