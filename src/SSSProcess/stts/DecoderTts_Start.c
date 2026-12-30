/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int DecoderTts_Start(struct DecoderTts *handle, void *output, void (*callback)(void *arg, void *data, unsigned int event),
                     void *arg)
{
    int ret = 0;
    struct DecoderTts *codec = handle;

    if (codec == 0 || output == 0) {
        ret = 1;
    } else if (callback == 0 || arg == 0) {
        ret = 1;
    } else if (codec->threaded != 1) {
        ret = 10;
    } else if (StarRec_PAL_MutexWait(codec->mutex) != 0) {
        ret = 10;
    } else {
        if (codec->state != 0 || codec->stts == 0) {
            ret = 2;
        } else {
            codec->output = output;
            codec->callback = callback;
            codec->callbackArg = arg;
            codec->state = 1;
        }
        if (StarRec_PAL_MutexSignal(codec->mutex) != 0)
            ret = 10;
    }
    return ret;
}

