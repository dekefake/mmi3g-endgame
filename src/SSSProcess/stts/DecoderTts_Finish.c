/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int DecoderTts_Finish(struct DecoderTts *codec)
{
    int ret = 0;

    if (codec == 0) {
        ret = 1;
    } else if (codec->threaded != 1 || StarRec_PAL_MutexWait(codec->mutex) != 0) {
        ret = 10;
    } else {
        if (codec->state != 2) {
            ret = 2;
        } else {
            codec->state = 3;
            if (MsgQueue_SendMsg(codec->queue, 0, 0) != 0)
                ret = 10;
        }
        if (StarRec_PAL_MutexSignal(codec->mutex) != 0)
            ret = 10;
    }
    return ret;
}

