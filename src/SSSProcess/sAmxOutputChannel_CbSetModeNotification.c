/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmxOutputChannel_SetModeNotification(struct AmxMatrix *m, struct AmxOutChan *c, void *mode, int option) __asm__("FUN_080f54ac");

int sAmxOutputChannel_CbSetModeNotification(struct AmxOutChan *c, void *mode, int option) __asm__("FUN_080f5718");

int sAmxOutputChannel_CbSetModeNotification(struct AmxOutChan *c, void *mode, int option)
{
    int ret;

    if (c == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbSetModeNotification(): invalid parameter \"pChannel\".",
            "sss/SW/audiomatrix/audiomatrix.c", 7985, 1, 1);
        ret = 1;
    } else if (c->matrix == 0) {
        CDC_ThrowMsg(0,
            "sAmxOutputChannel_CbSetModeNotification(): invalid parameter \"pChannelData->pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 7991, 1, 1);
        ret = 1;
    } else if (StarRec_PAL_MutexWait(c->matrix->mutex) != 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbSetModeNotification(): StarRec_PAL_MutexWait() failed.",
            "sss/SW/audiomatrix/audiomatrix.c", 8000, 1, 1);
        ret = 2;
    } else {
        ret = sAmxOutputChannel_SetModeNotification(c->matrix, c, mode, option);
        if (ret != 0)
            CDC_ThrowMsg(0,
                "sAmxOutputChannel_CbSetModeNotification(): sAmxOutputChannel_SetModeNotification() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 8016, 1, 1);
        if (StarRec_PAL_MutexSignal(c->matrix->mutex) != 0) {
            CDC_ThrowMsg(0, "sAmxOutputChannel_CbSetModeNotification(): StarRec_PAL_MutexSignal() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 8024, 1, 1);
            ret = 2;
        }
    }
    return ret;
}
