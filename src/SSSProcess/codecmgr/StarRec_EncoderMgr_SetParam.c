/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "encodermgr.h"

int StarRec_EncoderMgr_SetParam(struct EncoderMgr *mgr, const char *name, const char *key, const char *value)
{
    int ret = 0;
    struct Encoder *encoder = 0;

    if (mgr == 0 || name == 0 || key == 0 || value == 0) {
        ret = 1;
    } else {
        ret = EncMgr_Find(mgr, name, &encoder);
        if (ret == 0)
            ret = encoder->ops->setParam(encoder->handle, key, value);
    }
    return ret;
}
