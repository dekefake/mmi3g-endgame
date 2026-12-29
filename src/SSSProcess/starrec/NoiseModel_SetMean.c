/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

int NoiseModel_SetMean(struct NoiseModel *model, const int *values)
{
    int i;

    for (i = 0; i < model->size; i++)
        model->mean[i] = values[i];
    return 0;
}
