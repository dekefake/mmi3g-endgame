/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmxInputChannel_StatHdrGet(struct AmxInChan *c, struct AmxStatHdr **h) __asm__("FUN_080f499c");

int sAmxInputChannel_CbStatHdrSetFrameSize(struct AmxInChan *c, unsigned int v) __asm__("FUN_080f4df0");

int sAmxInputChannel_CbStatHdrSetFrameSize(struct AmxInChan *c, unsigned int v)
{
    int ret = 0;
    struct AmxStatHdr *h = 0;

    if (c == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetFrameSize(): invalid parameter \"pChannel\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6497, 1, 1);
        ret = 1;
    } else if (c->matrix == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetFrameSize(): invalid parameter \"pChannelData->pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6503, 1, 1);
        ret = 1;
    } else if (v == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetFrameSize(): invalid parameter \"uFrameBSize\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6509, 1, 1);
        ret = 1;
    } else if (StarRec_PAL_MutexWait(c->matrix->mutex) != 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetFrameSize(): StarRec_PAL_MutexWait() failed.",
            "sss/SW/audiomatrix/audiomatrix.c", 6518, 1, 1);
        ret = 2;
    } else {
        ret = sAmxInputChannel_StatHdrGet(c, &h);
        if (ret != 0)
            CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetFrameSize(): sAmx_StatHeaderGet() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 6531, 1, 1);
        else
            h->framesize = v;
        if (StarRec_PAL_MutexSignal(c->matrix->mutex) != 0) {
            CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetFrameSize(): StarRec_PAL_MutexSignal() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 6547, 1, 1);
            ret = 2;
        }
    }
    return ret;
}
