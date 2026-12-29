/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "decodermgr.h"

int StarRec_DecoderMgr_GetParam(struct DecoderMgr *mgr, const char *name, const char *key, void *value, unsigned int *size)
{
    int ret = 0;
    struct Decoder *decoder = 0;

    if (mgr == 0 || name == 0 || key == 0 || size == 0) {
        ret = 1;
    } else {
        ret = DecMgr_Find(mgr, name, &decoder);
        if (ret == 0)
            ret = decoder->ops->getParam(decoder->handle, key, value, size);
    }
    return ret;
}
