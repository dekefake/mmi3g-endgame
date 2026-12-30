/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int STTS_GetSynthesizer(struct Stts *stts, const char *voice, struct DynString *name, enum SttsType *type)
{
    int err;

    if (stts == 0 || voice == 0 || type == 0)
        return 6;
    if (STTS_CheckVoice(stts->config, voice) != 0)
        return 6;
    err = SttsConfig_GetSynthesizer(stts->config, name, (int *)type);
    if (err != 0)
        err = 6;
    return err;
}

