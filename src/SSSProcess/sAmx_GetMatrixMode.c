/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmx_GetMatrixMode(struct AmxMatrix *m, const char *name, struct AmxMode **pp) __asm__("FUN_080f2ed0");

int sAmx_GetMatrixMode(struct AmxMatrix *m, const char *name, struct AmxMode **pp)
{
    int ret = 3;
    struct AmxMode *p;

    if (m == 0) {
        CDC_ThrowMsg(0, "sAmx_GetMatrixMode(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 2422, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(0, "sAmx_GetMatrixMode(): invalid parameter \"pModeName\".", "sss/SW/audiomatrix/audiomatrix.c",
            2428, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(0, "sAmx_GetMatrixMode(): invalid parameter \"(*pModeName)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 2434, 1, 1);
        ret = 1;
    } else if (pp == 0) {
        CDC_ThrowMsg(0, "sAmx_GetMatrixMode(): invalid parameter \"ppMatrixMode\".",
            "sss/SW/audiomatrix/audiomatrix.c", 2440, 1, 1);
        ret = 1;
    } else if (*pp != 0) {
        CDC_ThrowMsg(0, "sAmx_GetMatrixMode(): invalid parameter \"(*ppMatrixMode)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 2446, 1, 1);
        ret = 1;
    } else {
        p = m->modes;
        while (p != 0 && ret == 3) {
            if (StarRec_PAL_strcmp(p->name, name) == 0) {
                *pp = p;
                ret = 0;
            } else
                p = p->next;
        }
    }
    return ret;
}
