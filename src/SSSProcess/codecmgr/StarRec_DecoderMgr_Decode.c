/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "decodermgr.h"

int StarRec_DecoderMgr_Decode(struct DecoderMgr *mgr, const char *name, void *data)
{
    int ret = 0;
    struct Decoder *decoder = 0;

    if (mgr == 0 || name == 0) {
        ret = 1;
    } else {
        ret = DecMgr_Find(mgr, name, &decoder);
        if (ret == 0)
            ret = decoder->ops->decode(decoder->handle, data);
    }
    return ret;
}
