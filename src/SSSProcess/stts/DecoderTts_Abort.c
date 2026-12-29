/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int DecoderTts_Abort(struct DecoderTts *handle)
{
    int ret = 0;
    struct DecoderTts *codec = handle;

    if (codec == 0) {
        ret = 1;
    } else if (StarRec_PAL_MutexWait(codec->mutex) != 0) {
        ret = 10;
    } else {
        if (codec->preprocBusy == 1) {
            if (codec->state != 0)
                ret = 2;
            else if (STTS_Abort(stts_engine, codec->stts) != 0)
                ret = 10;
            codec->preprocBusy = 0;
        } else if (codec->state == 0 || codec->state == 4) {
            ret = 2;
        } else {
            codec->state = 4;
            if (codec->threaded == 1) {
                if (MsgQueue_SendMsg(codec->queue, 0, 0) != 0)
                    ret = 10;
                else if (StarRec_PAL_SemaSignal(codec->sema) != 0)
                    ret = 10;
            } else {
                ret = DecoderTts_Close(codec);
            }
        }
        if (StarRec_PAL_MutexSignal(codec->mutex) != 0)
            ret = 10;
    }
    return ret;
}
