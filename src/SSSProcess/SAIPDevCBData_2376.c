/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "srec/srec.h"

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);

struct SrecFeatures *SrecFeatures_Create(struct SrecSizes *sizes) __asm__("FUN_08100cbc");

struct SrecFeatures *SrecFeatures_Create(struct SrecSizes *sizes)
{
    struct SrecFeatures *features = internStarRec_PAL_calloc(1, sizeof(*features));

    if (features == 0)
        return 0;
    features->f0[0] = sizes->f0[0];
    features->f0[1] = sizes->f0[1];
    features->f0[2] = sizes->f0[2];
    features->f0[3] = sizes->f0[3];
    features->f0[4] = sizes->f20[0];
    features->f0[5] = sizes->f20[1];
    features->f0[6] = sizes->f20[2];
    features->f0[7] = sizes->f20[3];
    features->f0[8] = sizes->f20[4];
    features->f0[9] = sizes->f20[5];
    features->f48 = sizes->f20[8];
    features->f52 = sizes->f20[9];
    features->f56 = sizes->f20[10];
    features->f64 = sizes->f20[12];
    features->f44 = sizes->f20[7];
    features->f0[10] = sizes->f20[6];
    features->f60 = sizes->f20[11];
    return features;
}
