#include "decoder.h"

void auResampleWeightFactorLPC(struct Decoder *decoder, struct Channel *channel)
{
    int *weights = (int *)channel->weights;
    short *sizes = channel->layout->sizes;
    int previous = sizes[channel->subFrame - 1];
    int current = sizes[channel->subFrame];
    int ratio;
    int i;
    int j;

    if (previous > current) {
        ratio = previous / current;
        for (i = 0; i < channel->size; i++)
            weights[i] = weights[i * ratio];
    } else if (previous < current) {
        ratio = current / previous;
        for (i = channel->size / ratio - 1; i >= 0; i--) {
            for (j = 0; j < ratio; j++)
                weights[i * ratio + j] = weights[i];
        }
    }
}
