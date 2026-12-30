/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int SttsConfig_Free(struct SttsConfig **config)
{
    int ret = 0;
    struct SttsConfig *p;

    if (config == 0) {
        ret = 1;
    } else {
        p = *config;
        if (p != 0) {
            if (p->voice != 0 && dynstring_deInit(&p->voice) != 0)
                ret = 1;
            if (p->lang != 0 && dynstring_deInit(&p->lang) != 0)
                ret = 1;
            internStarRec_PAL_free(*config);
            *config = 0;
        }
    }
    return ret;
}

