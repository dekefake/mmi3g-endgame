/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int DecoderTts_SetOutput(struct DecoderTts *handle, void *output)
{
    int ret = 0;
    struct DecoderTts *codec = handle;

    if (codec == 0 || output == 0) {
        ret = 1;
    } else if (codec->threaded != 1) {
        ret = 10;
    } else {
        if (StarRec_PAL_MutexWait(codec->mutex) != 0)
            ret = 10;
        if (codec->state == 4)
            ret = StarRec_PAL_MutexSignal(codec->mutex) != 0 ? 10 : 9;
        if (ret == 0) {
            if (codec->state < 2 || codec->state > 3) {
                ret = 2;
                StarRec_PAL_MutexSignal(codec->mutex);
            } else if (codec->output != 0) {
                StarRec_PAL_MutexSignal(codec->mutex);
                ret = 10;
            } else {
                codec->output = output;
                if (StarRec_PAL_SemaSignal(codec->sema) != 0)
                    ret = 10;
                if (StarRec_PAL_MutexSignal(codec->mutex) != 0)
                    ret = 10;
            }
        }
    }
    return ret;
}

