/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmxExOutputChannel_SetModeNotification(struct AmxMatrix *m, struct AmxExOutChan *c, void *mode, int option) __asm__("FUN_080f5d3c");

int sAmxExOutputChannel_CbSetModeNotification(struct AmxExOutChan *c, void *mode, int option) __asm__("FUN_080f5fa8");

int sAmxExOutputChannel_CbSetModeNotification(struct AmxExOutChan *c, void *mode, int option)
{
    int ret;

    if (c == 0) {
        CDC_ThrowMsg(0, "sAmxExOutputChannel_CbSetModeNotification(): invalid parameter \"pChannel\".",
            "sss/SW/audiomatrix/audiomatrix.c", 9673, 1, 1);
        ret = 1;
    } else if (c->matrix == 0) {
        CDC_ThrowMsg(0,
            "sAmxExOutputChannel_CbSetModeNotification(): invalid parameter \"pChannelData->pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 9679, 1, 1);
        ret = 1;
    } else if (StarRec_PAL_MutexWait(c->matrix->mutex) != 0) {
        CDC_ThrowMsg(0, "sAmxExOutputChannel_CbSetModeNotification(): StarRec_PAL_MutexWait() failed.",
            "sss/SW/audiomatrix/audiomatrix.c", 9688, 1, 1);
        ret = 2;
    } else {
        ret = sAmxExOutputChannel_SetModeNotification(c->matrix, c, mode, option);
        if (ret != 0)
            CDC_ThrowMsg(0,
                "sAmxExOutputChannel_CbSetModeNotification(): sAmxExOutputChannel_SetModeNotification() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 9704, 1, 1);
        if (StarRec_PAL_MutexSignal(c->matrix->mutex) != 0) {
            CDC_ThrowMsg(0, "sAmxExOutputChannel_CbSetModeNotification(): StarRec_PAL_MutexSignal() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 9712, 1, 1);
            ret = 2;
        }
    }
    return ret;
}
