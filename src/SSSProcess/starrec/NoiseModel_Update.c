/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "signal.h"

int noiseModel_rates[12] = {
    97978941, 78517371, 69122130, 60397978, 44962939, 44962939, 36909875, 32212254, 29527900, 26843546, 26843546,
    26843546
};

int NoiseModel_Update(struct NoiseModel *model, const int *in) __asm__("FUN_0810c79c");

int NoiseModel_Update(struct NoiseModel *model, const int *in)
{
    int *mean;
    int count;
    int i;
    int low;
    int high;

    if (*in > -640) {
        mean = model->mean;
        count = ++model->count;
        if (count < 500)
            count = 500;
        else if (count > 2000)
            count = 2000;
        in++;
        for (i = 0; i < model->size; i++) {
            mean[i] += ((in[i] << 18) - mean[i]) / count;
            high = model->input[i] + noiseModel_rates[i];
            low = model->input[i] - noiseModel_rates[i];
            if (mean[i] > high)
                mean[i] = high;
            if (mean[i] < low)
                mean[i] = low;
        }
    }
    return 0;
}
