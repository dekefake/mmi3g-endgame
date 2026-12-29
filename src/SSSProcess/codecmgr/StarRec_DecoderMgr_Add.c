/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "decodermgr.h"

unsigned int StarRec_DecoderMgr_Add(struct DecoderMgr *mgr, const char *name, const struct DecoderOps *ops, void *param)
{
    int ret = 0;
    struct Decoder *decoder = 0;

    if (mgr == 0 || name == 0 || ops == 0 || param == 0) {
        ret = 1;
    } else if (DecMgr_Find(mgr, name, &decoder) != 6) {
        ret = 10;
    } else {
        decoder = internStarRec_PAL_calloc(1, sizeof(*decoder));
        if (decoder == 0) {
            ret = 5;
        } else {
            ret = ops->init(&decoder->handle, param);
            if (ret == 0) {
                decoder->name = name;
                decoder->hash = DecMgr_Hash(name);
                decoder->ops = ops;
                decoder->next = mgr->decoders;
                if (StarRec_PAL_MutexWait(mgr->mutex) != 0) {
                    ret = 10;
                } else {
                    mgr->decoders = decoder;
                    decoder = 0;
                    if (StarRec_PAL_MutexSignal(mgr->mutex) != 0)
                        ret = 10;
                }
            }
        }
    }
    if (ret != 0 && decoder != 0) {
        if (decoder->handle != 0)
            decoder->ops->deInit(&decoder->handle);
        internStarRec_PAL_free(decoder);
    }
    return ret;
}
