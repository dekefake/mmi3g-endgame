/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int SttsOutput_Close(struct DecoderTts *codec)
{
    int ret = 0;

    if (codec == 0) {
        ret = 1;
    } else if (StarRec_PAL_MutexWait(codec->textMutex) != 0) {
        ret = 10;
    } else {
        if (codec->text != 0) {
            if (codec->stts != 0) {
                if (STTS_SetOptions(stts_engine, codec->stts, codec->text) != 0)
                    ret = 10;
            } else {
                ret = 1;
            }
            internStarRec_PAL_free(codec->text);
            codec->text = 0;
            if (StarRec_PAL_SemaSignal(codec->textSema) != 0)
                ret = 10;
        } else if (codec->pending == 1) {
            if (STTS_GetOptions(stts_engine, codec->stts, codec->data, 512) != 0)
                ret = 10;
            codec->pending = 0;
            if (StarRec_PAL_SemaSignal(codec->textSema) != 0)
                ret = 10;
        }
        if (StarRec_PAL_MutexSignal(codec->textMutex) != 0)
            ret = 10;
    }
    return ret;
}
