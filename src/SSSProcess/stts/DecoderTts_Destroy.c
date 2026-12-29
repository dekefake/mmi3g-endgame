/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int STTS_Release(struct SttsEngine *engine, struct Stts *stts) __asm__("FUN_080dd3bc");

extern int stts_users;

int DecoderTts_Destroy(struct DecoderTts **ref)
{
    int ret = 0;
    int status = 0;
    struct DecoderTts *codec;

    if (ref == 0 || *ref == 0) {
        ret = 1;
    } else {
        codec = *ref;
        if (StarRec_PAL_MutexWait(codec->mutex) != 0) {
            ret = 10;
        } else {
            if (codec->state != 0) {
                ret = 2;
            } else {
                codec->state = 5;
                if (codec->threaded == 1) {
                    if (MsgQueue_SendMsg(codec->queue, 0, 0) != 0)
                        ret = 10;
                    else if (StarRec_PAL_SemaSignal(codec->sema) != 0)
                        ret = 10;
                }
            }
            if (StarRec_PAL_MutexSignal(codec->mutex) != 0)
                ret = 10;
        }
        if (ret == 0) {
            if (StarRec_PAL_ThreadWait(codec->thread, &status) != 0 || StarRec_PAL_ThreadDeInit(&codec->thread) != 0) {
                ret = 10;
            } else if (codec->stts != 0) {
                if (STTS_Release(stts_engine, codec->stts) != 0)
                    ret = 10;
                else
                    stts_users--;
            }
            if (ret == 0) {
                if (stts_users == 0 && stts_engine != 0) {
                    if (STTS_FreeEngine(stts_engine) != 0)
                        ret = 10;
                    stts_engine = 0;
                }
                if (MsgQueue_DeInit(&codec->queue) != 0 || StarRec_PAL_SemaDeInit(&codec->sema) != 0 ||
                    StarRec_PAL_MutexDeInit(&codec->mutex) != 0 || StarRec_PAL_MutexDeInit(&codec->textMutex) != 0 ||
                    StarRec_PAL_SemaDeInit(&codec->textSema) != 0 || StarRec_PAL_MutexDeInit(&codec->dataMutex) != 0) {
                    ret = 10;
                } else {
                    if (codec->data != 0)
                        internStarRec_PAL_free(codec->data);
                    if (codec->started != 0)
                        StarRec_PAL_SemaDeInit(&codec->started);
                    if (codec->rates != 0) {
                        internStarRec_PAL_free(codec->rates);
                        codec->rates = 0;
                    }
                    if (codec->buffer != 0) {
                        internStarRec_PAL_free(codec->buffer);
                        codec->buffer = 0;
                    }
                    internStarRec_PAL_free(codec);
                    *ref = 0;
                }
            }
        }
    }
    return ret;
}
