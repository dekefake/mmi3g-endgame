/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

int NoiseModel_Create(struct NoiseModel **handle, int **extra, int size, int *input)
{
    struct NoiseModel *model = 0;

    if (size > 12) {
        int *none = 0;

        NoiseModel_Free(&model, &none);
        return 9857;
    }
    if (handle != 0) {
        *handle = internStarRec_PAL_calloc(1, sizeof(struct NoiseModel));
        model = *handle;
        if (model != 0 && (extra == 0 || (*extra = internStarRec_PAL_calloc(size + 1, 4)) != 0)) {
            model->mean = internStarRec_PAL_calloc(size, 4);
            if (model->mean != 0) {
                model->sum = 0;
                model->size = size;
                model->input = input;
                return 0;
            }
        }
    }
    NoiseModel_Free(handle, extra);
    return 0xa610;
}
