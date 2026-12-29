/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int DecoderTts_Decode(struct DecoderTts *self, void *msg)
{
    int ret = 0;
    struct DecoderTts *codec = self;
    int err;

    if (codec == 0 || msg == 0) {
        ret = 1;
    } else if (codec->threaded != 1) {
        ret = 10;
    } else {
        if (StarRec_PAL_MutexWait(codec->mutex) != 0)
            ret = 10;
        if (codec->state == 4)
            ret = StarRec_PAL_MutexSignal(codec->mutex) != 0 ? 10 : 9;
        if (ret == 0) {
            if (codec->state < 1 || codec->state > 2 || codec->stts == 0) {
                StarRec_PAL_MutexSignal(codec->mutex);
                ret = 2;
            } else {
                err = MsgQueue_TrySendMsg(codec->queue, msg, 0);
                switch (err) {
                case 0:
                    if (codec->state != 2)
                        codec->state = 2;
                    break;
                case 4:
                    ret = 10;
                    break;
                default:
                    ret = 10;
                    break;
                }
                if (StarRec_PAL_MutexSignal(codec->mutex) != 0)
                    ret = 10;
            }
        }
    }
    return ret;
}

