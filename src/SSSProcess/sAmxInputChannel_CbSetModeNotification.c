/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmxInputChannel_SetModeNotification(struct AmxMatrix *m, struct AmxInChan *c, void *mode, int option) __asm__("FUN_080f3f7c");

int sAmxInputChannel_CbSetModeNotification(struct AmxInChan *c, void *mode, int option) __asm__("FUN_080f41e8");

int sAmxInputChannel_CbSetModeNotification(struct AmxInChan *c, void *mode, int option)
{
    int ret;

    if (c == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbSetModeNotification(): invalid parameter \"pChannel\".",
            "sss/SW/audiomatrix/audiomatrix.c", 4558, 1, 1);
        ret = 1;
    } else if (c->matrix == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbSetModeNotification(): invalid parameter \"pChannelData->pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 4564, 1, 1);
        ret = 1;
    } else if (StarRec_PAL_MutexWait(c->matrix->mutex) != 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_CbSetModeNotification(): StarRec_PAL_MutexWait() failed.",
            "sss/SW/audiomatrix/audiomatrix.c", 4573, 1, 1);
        ret = 2;
    } else {
        ret = sAmxInputChannel_SetModeNotification(c->matrix, c, mode, option);
        if (ret != 0)
            CDC_ThrowMsg(0,
                "sAmxInputChannel_CbSetModeNotification(): sAmxInputChannel_SetModeNotification() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 4589, 1, 1);
        if (StarRec_PAL_MutexSignal(c->matrix->mutex) != 0) {
            CDC_ThrowMsg(0, "sAmxInputChannel_CbSetModeNotification(): StarRec_PAL_MutexSignal() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 4597, 1, 1);
            ret = 2;
        }
    }
    return ret;
}
