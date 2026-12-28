/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "../audiomatrix.h"

int AudioMatrix_FindInput(struct AmxMatrix *m, const char *name, struct AmxInChan **out) __asm__("FUN_080f2b3c");
int AudioMatrix_FindOutput(struct AmxMatrix *m, const char *name, struct AmxOutChan **out) __asm__("FUN_080f2bb0");
int AudioMatrix_FindExOutput(struct AmxMatrix *m, const char *name, struct AmxExOutChan **out) __asm__("FUN_080f2c24");
int sAmx_SetOutputLink(struct AmxMatrix *m, struct AmxInChan *c, void *out, unsigned int reset) __asm__("FUN_080f3ad8");
int sAmx_SetExOutputLink(struct AmxMatrix *m, struct AmxInChan *c, void *out,
                         unsigned int reset) __asm__("FUN_080f3b9c");

int sAmx_SetMatrixNode(struct AmxMatrix *m, const char *in, const char *out,
                       unsigned int option) __asm__("FUN_080f3c60");

int sAmx_SetMatrixNode(struct AmxMatrix *m, const char *in, const char *out, unsigned int option)
{
    int ret = 0;
    int link = 1;
    struct AmxInChan *c = 0;
    struct AmxOutChan *o = 0;
    struct AmxExOutChan *ex = 0;

    if (m == 0) {
        CDC_ThrowMsg(0, "sAmx_SetMatrixNode(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 2534, 1, 1);
        ret = 1;
    } else if (in == 0) {
        CDC_ThrowMsg(0, "sAmx_SetMatrixNode(): invalid parameter \"pInputName\".", "sss/SW/audiomatrix/audiomatrix.c",
            2540, 1, 1);
        ret = 1;
    } else if (*in == 0) {
        CDC_ThrowMsg(0, "sAmx_SetMatrixNode(): invalid parameter \"(*pInputName)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 2546, 1, 1);
        ret = 1;
    } else if (out == 0) {
        CDC_ThrowMsg(0, "sAmx_SetMatrixNode(): invalid parameter \"pOutputName\".",
            "sss/SW/audiomatrix/audiomatrix.c", 2552, 1, 1);
        ret = 1;
    } else if (*out == 0) {
        CDC_ThrowMsg(0, "sAmx_SetMatrixNode(): invalid parameter \"(*pOutputName)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 2558, 1, 1);
        ret = 1;
    } else if (option > 1) {
        CDC_ThrowMsg(0, "sAmx_SetMatrixNode(): invalid parameter \"eAmxSetOption\".",
            "sss/SW/audiomatrix/audiomatrix.c", 2564, 1, 1);
        ret = 1;
    } else {
        ret = AudioMatrix_FindInput(m, in, &c);
        if (ret != 0) {
            if (ret == 3) {
                if (option == 0) {
                    CDC_ThrowMsg(0, "sAmx_SetMatrixNode(): specified input channel to set is not registered.",
                        "sss/SW/audiomatrix/audiomatrix.c", 2588, 1, 1);
                } else {
                    CDC_ThrowMsg(0, "sAmx_SetMatrixNode(): specified input channel to reset is not registered.",
                        "sss/SW/audiomatrix/audiomatrix.c", 2592, 0, 0);
                    ret = 0;
                    link = 0;
                }
            } else {
                CDC_ThrowMsg(0, "sAmx_SetMatrixNode(): sAmxInputChannel_GetChannel() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 2599, 1, 1);
            }
        }
        if (ret == 0 && link != 0) {
            ret = AudioMatrix_FindOutput(m, out, &o);
            switch (ret) {
            case 0:
                ret = sAmx_SetOutputLink(m, c, o, option);
                break;
            case 3:
                ret = AudioMatrix_FindExOutput(m, out, &ex);
                if (ret != 0) {
                    if (ret == 3) {
                        if (option == 0) {
                            CDC_ThrowMsg(0,
                                "sAmx_SetMatrixNode(): specified (external) output channel to set is not registered.",
                                "sss/SW/audiomatrix/audiomatrix.c", 2648, 1, 1);
                        } else {
                            CDC_ThrowMsg(0,
                                "sAmx_SetMatrixNode(): specified (external) output channel to reset is not "
                                "registered.", "sss/SW/audiomatrix/audiomatrix.c", 2652, 0, 0);
                            ret = 0;
                            link = 0;
                        }
                    } else {
                        CDC_ThrowMsg(0, "sAmx_SetMatrixNode(): sAmxExOutputChannel_GetChannel() failed.",
                            "sss/SW/audiomatrix/audiomatrix.c", 2659, 1, 1);
                    }
                }
                if (ret == 0 && link != 0)
                    ret = sAmx_SetExOutputLink(m, c, ex, option);
                break;
            }
        }
    }
    return ret;
}
