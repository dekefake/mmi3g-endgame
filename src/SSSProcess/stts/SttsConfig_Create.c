/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int SttsConfig_Create(struct SttsConfig **config, void *mgr, struct DecoderDef *decoders)
{
    int ret = 0;
    struct SttsConfig *p;

    if (config == 0 || mgr == 0) {
        ret = 1;
    } else {
        p = internStarRec_PAL_calloc(1, sizeof(struct SttsConfig));
        if (p == 0 || dynstring_init(&p->voice) != 0 || dynstring_init(&p->lang) != 0) {
            ret = 1;
        } else {
            p->mgr = mgr;
            p->decoders = decoders;
            *config = p;
        }
        if (ret != 0)
            SttsConfig_Free(config);
    }
    return ret;
}

