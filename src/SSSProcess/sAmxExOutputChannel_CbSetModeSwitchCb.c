/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmx_SetModeSwitchCb(struct AmxMatrix *m, struct AmxModeSwitchCb *cb, AmxModeSwitchFn fn, void *arg, int option) __asm__("FUN_080f2914");

int sAmxExOutputChannel_CbSetModeSwitchCb(struct AmxExOutChan *c, AmxModeSwitchFn fn, void *arg, int type, int option) __asm__("FUN_080f6098");

int sAmxExOutputChannel_CbSetModeSwitchCb(struct AmxExOutChan *c, AmxModeSwitchFn fn, void *arg, int type, int option)
{
    int ret = 0;
    struct AmxModeSwitchCb *cb = 0;

    if (c == 0) {
        CDC_ThrowMsg(0, "sAmxExOutputChannel_CbSetModeSwitchCb(): invalid parameter \"pChannel\".",
            "sss/SW/audiomatrix/audiomatrix.c", 9784, 1, 1);
        ret = 1;
    } else if (StarRec_PAL_MutexWait(c->matrix->mutex) != 0) {
        CDC_ThrowMsg(0, "sAmxExOutputChannel_CbSetModeSwitchCb(): StarRec_PAL_MutexWait() failed.",
            "sss/SW/audiomatrix/audiomatrix.c", 9793, 1, 1);
        ret = 2;
    } else {
        switch (type) {
        case 0:
            cb = &c->cb[0];
            break;
        case 1:
            cb = &c->cb[1];
            break;
        default:
            CDC_ThrowMsg(0, "sAmxExOutputChannel_CbSetModeSwitchCb(): invalid parameter \"eAmxCbType\".",
                "sss/SW/audiomatrix/audiomatrix.c", 9810, 1, 1);
            ret = 1;
            break;
        }
        if (ret == 0) {
            ret = sAmx_SetModeSwitchCb(c->matrix, cb, fn, arg, option);
            if (ret != 0)
                CDC_ThrowMsg(0, "sAmxExOutputChannel_CbSetModeSwitchCb(): sAmx_SetModeSwitchCb() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 9825, 1, 1);
        }
        if (StarRec_PAL_MutexSignal(c->matrix->mutex) != 0) {
            CDC_ThrowMsg(0, "sAmxExOutputChannel_CbSetModeSwitchCb(): StarRec_PAL_MutexSignal() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 9834, 1, 1);
            ret = 2;
        }
    }
    return ret;
}
