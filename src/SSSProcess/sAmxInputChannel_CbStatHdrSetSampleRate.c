/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmxInputChannel_StatHdrGet(struct AmxInChan *c, struct AmxStatHdr **h) __asm__("FUN_080f499c");

int sAmxInputChannel_CbStatHdrSetSampleRate(struct AmxInChan *c, unsigned short v) __asm__("FUN_080f4bc0");

int sAmxInputChannel_CbStatHdrSetSampleRate(struct AmxInChan *c, unsigned short v)
{
    int ret = 0;
    struct AmxStatHdr *h = 0;

    if (c == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetSampleRate(): invalid parameter \"pChannel\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6281, 1, 1);
        ret = 1;
    } else if (c->matrix == 0) {
        CDC_ThrowMsg(0,
            "sAmxInputChannel_CbStatHdrSetSampleRate(): invalid parameter \"pChannelData->pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6287, 1, 1);
        ret = 1;
    } else if (v == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetSampleRate(): invalid parameter \"uSampleRate\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6293, 1, 1);
        ret = 1;
    } else if (StarRec_PAL_MutexWait(c->matrix->mutex) != 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetSampleRate(): StarRec_PAL_MutexWait() failed.",
            "sss/SW/audiomatrix/audiomatrix.c", 6302, 1, 1);
        ret = 2;
    } else {
        ret = sAmxInputChannel_StatHdrGet(c, &h);
        if (ret != 0)
            CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetSampleRate(): sAmx_StatHeaderGet() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 6315, 1, 1);
        else
            h->rate = v;
        if (StarRec_PAL_MutexSignal(c->matrix->mutex) != 0) {
            CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetSampleRate(): StarRec_PAL_MutexSignal() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 6331, 1, 1);
            ret = 2;
        }
    }
    return ret;
}
