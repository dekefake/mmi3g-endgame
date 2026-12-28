/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmxInputChannel_StatHdrGet(struct AmxInChan *c, struct AmxStatHdr **h) __asm__("FUN_080f499c");

int sAmxInputChannel_CbStatHdrSetMuxType(struct AmxInChan *c, int v) __asm__("FUN_080f4aa8");

int sAmxInputChannel_CbStatHdrSetMuxType(struct AmxInChan *c, int v)
{
    int ret = 0;
    struct AmxStatHdr *h = 0;

    if (c == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetMuxType(): invalid parameter \"pChannel\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6173, 1, 1);
        ret = 1;
    } else if (c->matrix == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetMuxType(): invalid parameter \"pChannelData->pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6179, 1, 1);
        ret = 1;
    } else if (v != 1 && v != 2) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetMuxType(): invalid parameter \"eAmxMuxType\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6185, 1, 1);
        ret = 1;
    } else if (StarRec_PAL_MutexWait(c->matrix->mutex) != 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetMuxType(): StarRec_PAL_MutexWait() failed.",
            "sss/SW/audiomatrix/audiomatrix.c", 6194, 1, 1);
        ret = 2;
    } else {
        ret = sAmxInputChannel_StatHdrGet(c, &h);
        if (ret != 0)
            CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetMuxType(): sAmx_StatHeaderGet() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 6207, 1, 1);
        else
            h->mux = v;
        if (StarRec_PAL_MutexSignal(c->matrix->mutex) != 0) {
            CDC_ThrowMsg(0, "sAmxInputChannel_CbStatHdrSetMuxType(): StarRec_PAL_MutexSignal() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 6223, 1, 1);
            ret = 2;
        }
    }
    return ret;
}
