/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmx_GetMatrixMode(struct AmxMatrix *m, const char *name, struct AmxMode **pp) __asm__("FUN_080f2ed0");

int AudioMatrix_GetMatrixModeState(struct AmxMatrix *m, const char *name, unsigned int *option) __asm__("FUN_080f6d4c");

int AudioMatrix_GetMatrixModeState(struct AmxMatrix *m, const char *name, unsigned int *option)
{
    int ret = 0;
    struct AmxMode *mode = 0;

    if (m == 0) {
        CDC_ThrowMsg(0, "AudioMatrix_GetMatrixModeState(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 11508, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(0, "AudioMatrix_GetMatrixModeState(): invalid parameter \"pModeName\".",
            "sss/SW/audiomatrix/audiomatrix.c", 11514, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(0, "AudioMatrix_GetMatrixModeState(): invalid parameter \"(*pModeName)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 11520, 1, 1);
        ret = 1;
    } else if (option == 0) {
        CDC_ThrowMsg(0, "AudioMatrix_GetMatrixModeState(): invalid parameter \"pAmxSetOption\".",
            "sss/SW/audiomatrix/audiomatrix.c", 11526, 1, 1);
        ret = 1;
    } else if (StarRec_PAL_MutexWait(m->mutex) != 0) {
        CDC_ThrowMsg(0, "AudioMatrix_SetMatrixMode(): StarRec_PAL_MutexWait() failed.",
            "sss/SW/audiomatrix/audiomatrix.c", 11535, 1, 1);
        ret = 2;
    } else {
        ret = sAmx_GetMatrixMode(m, name, &mode);
        if (ret != 0) {
            if (ret == 3)
                CDC_ThrowMsg(0, "AudioMatrix_ResetMatrixMode(): unknown audio matrix mode.",
                    "sss/SW/audiomatrix/audiomatrix.c", 11550, 1, 1);
            else
                CDC_ThrowMsg(0, "AudioMatrix_ResetMatrixMode(): sAmx_GetMatrixMode() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 11554, 1, 1);
        } else if (mode->count != 0)
            *option = 0;
        else
            *option = 1;
        if (StarRec_PAL_MutexSignal(m->mutex) != 0) {
            CDC_ThrowMsg(0, "AudioMatrix_ResetMatrixMode(): StarRec_PAL_MutexSignal() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 11576, 1, 1);
            ret = 2;
        }
    }
    return ret;
}
