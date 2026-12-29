/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

unsigned int StarRec_PAL_SemaTryWait(void *sema);
void *memset(void *dst, int value, unsigned int n);

int DecoderTts_Close(struct DecoderTts *codec)
{
    int ret = 0;
    int type = 0;
    int endType = 2;
    void *msg = 0;
    struct MsgQueueStatus status;
    int i;
    unsigned int r;

    memset(&status, 0, sizeof(status));
    if (codec == 0) {
        ret = 1;
    } else if (codec->state != 3 && codec->state != 4) {
        ret = 2;
    } else if (MsgQueue_GetStatus(codec->queue, &status) != 0) {
        ret = 10;
    } else {
        if (codec->state == 4) {
            type = 3;
            endType = 4;
        }
        if (status.count != 0) {
            for (i = 0; (i < status.count) & (ret == 0); i++) {
                if (MsgQueue_ReceiveMsg(codec->queue, &msg) != 0 ||
                    (msg != 0 && DecoderTts_FireCallback(codec, &msg, type) != 0))
                    ret = 10;
            }
        }
        if (ret == 0) {
            ret = DecoderTts_FireCallback(codec, &codec->output, endType);
            if (ret == 0) {
                codec->output = 0;
                codec->callback = 0;
                codec->callbackArg = 0;
                codec->state = 0;
                codec->kind = 0;
                if (codec->text != 0) {
                    internStarRec_PAL_free(codec->text);
                    codec->text = 0;
                }
                do {
                    r = StarRec_PAL_SemaTryWait(codec->sema);
                    if (r > 1)
                        ret = 10;
                } while ((r != 1) & (ret == 0));
            }
        }
    }
    return ret;
}
