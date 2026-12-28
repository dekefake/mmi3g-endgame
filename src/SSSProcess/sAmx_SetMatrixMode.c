/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmx_SetMatrixNode(struct AmxMatrix *m, const char *in, const char *out, unsigned int option) __asm__("FUN_080f3c60");

int sAmx_SetMatrixMode(struct AmxMatrix *m, struct AmxMode *mode, unsigned int option) __asm__("FUN_080f3e84");

int sAmx_SetMatrixMode(struct AmxMatrix *m, struct AmxMode *mode, unsigned int option)
{
    int ret = 0;
    struct AmxModeNode *n;

    if (m == 0) {
        CDC_ThrowMsg(0, "sAmx_SetMatrixMode(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1132, 1, 1);
        ret = 1;
    } else if (mode == 0) {
        CDC_ThrowMsg(0, "sAmx_SetMatrixMode(): invalid parameter \"pMatrixMode\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1138, 1, 1);
        ret = 1;
    } else if (option > 1) {
        CDC_ThrowMsg(0, "sAmx_SetMatrixMode(): invalid parameter \"eAmxSetOption\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1144, 1, 1);
        ret = 1;
    } else {
        n = mode->nodes;
        while (n != 0 && ret == 0) {
            ret = sAmx_SetMatrixNode(m, n->in, n->out, option);
            if (ret != 0)
                CDC_ThrowMsg(0, "sAmx_SetMatrixMode(): sAmx_SetMatrixNode() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 1176, 1, 1);
            else
                n = n->next;
        }
        if (ret == 0) {
            if (option == 0)
                mode->count++;
            else {
                mode->count = 0;
                mode->f12 = 0;
            }
        }
    }
    return ret;
}
