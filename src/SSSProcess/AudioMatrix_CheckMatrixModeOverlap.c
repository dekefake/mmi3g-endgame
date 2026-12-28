/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmx_CheckMatrixModeOverlap(struct AmxMatrix *m, const char *name) __asm__("FUN_080f2fcc");

int AudioMatrix_CheckMatrixModeOverlap(struct AmxMatrix *m, const char *name) __asm__("FUN_080f6eac");

int AudioMatrix_CheckMatrixModeOverlap(struct AmxMatrix *m, const char *name)
{
    int ret;

    if (m == 0) {
        CDC_ThrowMsg(0, "AudioMatrix_CheckMatrixModeOverlap(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 11605, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(0, "AudioMatrix_CheckMatrixModeOverlap(): invalid parameter \"pModeName\".",
            "sss/SW/audiomatrix/audiomatrix.c", 11611, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(0, "AudioMatrix_CheckMatrixModeOverlap(): invalid parameter \"(*pModeName)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 11617, 1, 1);
        ret = 1;
    } else if (StarRec_PAL_MutexWait(m->mutex) != 0) {
        CDC_ThrowMsg(0, "AudioMatrix_CheckMatrixModeOverlap(): StarRec_PAL_MutexWait() failed.",
            "sss/SW/audiomatrix/audiomatrix.c", 11626, 1, 1);
        ret = 2;
    } else {
        ret = sAmx_CheckMatrixModeOverlap(m, name);
        if (ret != 0 && ret != 3 && ret != 8)
            CDC_ThrowMsg(0, "AudioMatrix_CheckMatrixModeOverlap(): sAmx_CheckMatrixModeOverlap() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 11639, 1, 1);
        if (StarRec_PAL_MutexSignal(m->mutex) != 0) {
            CDC_ThrowMsg(0, "AudioMatrix_CheckMatrixModeOverlap(): StarRec_PAL_MutexSignal() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 11647, 1, 1);
            ret = 2;
        }
    }
    return ret;
}
