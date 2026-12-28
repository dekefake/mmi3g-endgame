/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmx_SetModeSwitchCb(struct AmxMatrix *m, struct AmxModeSwitchCb *cb, AmxModeSwitchFn fn, void *arg, int option) __asm__("FUN_080f2914");

int sAmx_SetModeSwitchCb(struct AmxMatrix *m, struct AmxModeSwitchCb *cb, AmxModeSwitchFn fn, void *arg, int option)
{
    int ret = 0;

    if (m == 0) {
        CDC_ThrowMsg(0, "sAmx_SetModeSwitchCb(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1023, 1, 1);
        ret = 1;
    } else if (cb == 0) {
        CDC_ThrowMsg(0, "sAmx_SetModeSwitchCb(): invalid parameter \"pModeSwitchCbData\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1029, 1, 1);
        ret = 1;
    } else {
        switch (option) {
        case 0:
            if (fn == 0) {
                CDC_ThrowMsg(0, "sAmx_SetModeSwitchCb(): invalid parameter \"ppModeSwitchCbData\".",
                    "sss/SW/audiomatrix/audiomatrix.c", 1044, 1, 1);
                ret = 1;
            } else {
                cb->fn = fn;
                cb->arg = arg;
            }
            break;
        case 1:
            if (cb->fn == 0) {
                CDC_ThrowMsg(0, "sAmx_SetModeSwitchCb(): no mode switch callback function set.",
                    "sss/SW/audiomatrix/audiomatrix.c", 1059, 1, 1);
                ret = 1;
            } else {
                cb->fn = 0;
                cb->arg = 0;
            }
            break;
        default:
            CDC_ThrowMsg(0, "sAmx_SetModeSwitchCb(): invalid parameter \"eAmxSetOption\".",
                "sss/SW/audiomatrix/audiomatrix.c", 1071, 1, 1);
            ret = 1;
            break;
        }
    }
    return ret;
}
