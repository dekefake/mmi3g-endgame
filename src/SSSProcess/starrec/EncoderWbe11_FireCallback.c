/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "codecs.h"

int EncoderWbe11_FireCallback(struct EncoderWbe11 *codec, void **msg, int event)
{
    int ret = 0;
    void *data = 0;

    if (codec == 0 || codec->callback == 0)
        ret = 1;
    else {
        if (msg != 0) {
            data = *msg;
            *msg = 0;
        }
        codec->callback(codec->callbackArg, data, event);
    }
    return ret;
}
