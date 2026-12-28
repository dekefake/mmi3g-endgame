/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmx_GetMatrixMode(struct AmxMatrix *m, const char *name, struct AmxMode **pp) __asm__("FUN_080f2ed0");

int sAmx_CheckMatrixModeOverlap(struct AmxMatrix *m, const char *name) __asm__("FUN_080f2fcc");

int sAmx_CheckMatrixModeOverlap(struct AmxMatrix *m, const char *name)
{
    int ret = 0;
    struct AmxMode *mode = 0;
    struct AmxMode *p;
    struct AmxModeNode *a;
    struct AmxModeNode *b;

    if (m == 0) {
        CDC_ThrowMsg(0, "sAmx_CheckMatrixModeOverlap(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 2286, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(0, "sAmx_CheckMatrixModeOverlap(): invalid parameter \"pModeName\".",
            "sss/SW/audiomatrix/audiomatrix.c", 2292, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(0, "sAmx_CheckMatrixModeOverlap(): invalid parameter \"(*pModeName)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 2298, 1, 1);
        ret = 1;
    } else {
        ret = sAmx_GetMatrixMode(m, name, &mode);
        if (ret != 0) {
            if (ret == 3)
                CDC_ThrowMsg(0, "sAmx_CheckMatrixModeOverlap(): unknown audio matrix mode.",
                    "sss/SW/audiomatrix/audiomatrix.c", 2313, 1, 1);
            else
                CDC_ThrowMsg(0, "sAmx_CheckMatrixModeOverlap(): sAmx_GetMatrixMode() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 2317, 1, 1);
        } else {
            p = m->modes;
            while (p != 0 && ret == 0) {
                if (mode != p && p->count != 0) {
                    a = mode->nodes;
                    while (a != 0 && ret == 0) {
                        b = p->nodes;
                        while (b != 0 && ret == 0) {
                            if (StarRec_PAL_strcmp(a->in, b->in) == 0 || StarRec_PAL_strcmp(a->out, b->out) == 0)
                                ret = 8;
                            else
                                b = b->next;
                        }
                        a = a->next;
                    }
                }
                p = p->next;
            }
        }
    }
    return ret;
}
