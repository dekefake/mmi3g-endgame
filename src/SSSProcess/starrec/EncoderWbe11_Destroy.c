/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "codecs.h"

int StarRec_PAL_SemaSignal(void *sema);
int StarRec_PAL_SemaDeInit(void **sema);
int StarRec_PAL_MutexDeInit(void **mutex);
int StarRec_PAL_ThreadWait(void *thread, int *status);
int StarRec_PAL_ThreadDeInit(void **thread);
int EncoderWbe11_Destroy(struct EncoderWbe11 **handle) __asm__("FUN_080a4878");

int EncoderWbe11_Destroy(struct EncoderWbe11 **handle)
{
    int ret = 0;
    int status = 0;
    struct EncoderWbe11 *codec;

    if (handle == 0 || *handle == 0)
        ret = 1;
    else {
        codec = *handle;
        if (StarRec_PAL_MutexWait(codec->mutex) != 0)
            ret = 8;
        else if (codec->state != 0) {
            ret = 2;
            StarRec_PAL_MutexSignal(codec->mutex);
        } else {
            codec->state = 5;
            if (codec->threaded == 1) {
                if (MsgQueue_SendMsg(codec->queue, 0, 0) != 0 || StarRec_PAL_SemaSignal(codec->sema) != 0)
                    ret = 8;
            }
            if (StarRec_PAL_MutexSignal(codec->mutex) != 0)
                ret = 8;
        }
        if (ret == 0) {
            if (StarRec_PAL_ThreadWait(codec->thread, &status) != 0)
                ret = 8;
            if (StarRec_PAL_ThreadDeInit(&codec->thread) != 0
                || MsgQueue_DeInit(&codec->queue) != 0
                || StarRec_PAL_SemaDeInit(&codec->sema) != 0
                || StarRec_PAL_MutexDeInit(&codec->mutex) != 0)
                ret = 8;
            else {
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
                *handle = 0;
            }
        }
    }
    return ret;
}
