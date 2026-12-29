/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "encodermgr.h"

int StarRec_EncoderMgr_Prepare(struct EncoderMgr *mgr, const char *name, void *output, CodecCallback callback, void *callbackArg)
{
    int ret = 0;
    struct Encoder *encoder = 0;

    if (mgr == 0 || name == 0) {
        ret = 1;
    } else {
        ret = EncMgr_Find(mgr, name, &encoder);
        if (ret == 0)
            ret = encoder->ops->prepare(encoder->handle, output, callback, callbackArg);
    }
    return ret;
}
