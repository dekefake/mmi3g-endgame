/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

int *NoiseModel_GetMean(struct NoiseModel *model)
{
    return model->mean;
}
