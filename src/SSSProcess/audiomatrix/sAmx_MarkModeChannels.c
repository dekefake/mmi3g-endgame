/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "../audiomatrix.h"

int AudioMatrix_FindInput(struct AmxMatrix *m, const char *name, struct AmxInChan **out) __asm__("FUN_080f2b3c");
int AudioMatrix_FindOutput(struct AmxMatrix *m, const char *name, struct AmxOutChan **out) __asm__("FUN_080f2bb0");
int AudioMatrix_FindExOutput(struct AmxMatrix *m, const char *name, struct AmxExOutChan **out) __asm__("FUN_080f2c24");

int sAmx_MarkModeChannels(struct AmxMatrix *m, struct AmxMode *mode, unsigned int option) __asm__("FUN_080f2c98");

int sAmx_MarkModeChannels(struct AmxMatrix *m, struct AmxMode *mode, unsigned int option)
{
    int ret = 0;
    int pending = 1;
    struct AmxInChan *in = 0;
    struct AmxOutChan *out = 0;
    struct AmxExOutChan *ex = 0;
    struct AmxModeNode *n;
    struct AmxLink *l;

    if (m == 0) {
        CDC_ThrowMsg(0, "sAmx_MarkModeChannels(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1394, 1, 1);
        ret = 1;
    } else if (mode == 0) {
        CDC_ThrowMsg(0, "sAmx_MarkModeChannels(): invalid parameter \"pModeName\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1400, 1, 1);
        ret = 1;
    } else if (option > 1) {
        CDC_ThrowMsg(0, "sAmx_MarkModeChannels(): invalid parameter \"eAmxSetOption\".",
            "sss/SW/audiomatrix/audiomatrix.c", 1406, 1, 1);
        ret = 1;
    } else {
        if (option == 1)
            pending = 0;
        n = mode->nodes;
        while (n != 0 && ret == 0) {
            ret = AudioMatrix_FindInput(m, n->in, &in);
            if (ret != 0) {
                CDC_ThrowMsg(0, "sAmx_MarkModeChannels(): sAmxInputChannel_GetChannel() failed.",
                    "sss/SW/audiomatrix/audiomatrix.c", 1431, 1, 1);
            } else {
                in->cbpending = pending;
                ret = AudioMatrix_FindOutput(m, n->out, &out);
                switch (ret) {
                case 0:
                    out->cbpending = pending;
                    break;
                case 3:
                    ret = AudioMatrix_FindExOutput(m, n->out, &ex);
                    switch (ret) {
                    case 0:
                        ex->cbpending = pending;
                        break;
                    case 3:
                        ret = 0;
                        m->f12 = 1;
                        break;
                    default:
                        CDC_ThrowMsg(0, "sAmx_MarkModeChannels(): sAmxExOutputChannel_GetChannel() failed.",
                            "sss/SW/audiomatrix/audiomatrix.c", 1480, 1, 1);
                        break;
                    }
                    break;
                default:
                    CDC_ThrowMsg(0, "sAmx_MarkModeChannels(): sAmxInputChannel_GetChannel() failed.",
                        "sss/SW/audiomatrix/audiomatrix.c", 1487, 1, 1);
                    break;
                }
                n = n->next;
            }
        }
        l = mode->innotify;
        while (l != 0 && ret == 0) {
            if (l->out == 0) {
                CDC_ThrowMsg(0, "sAmx_MarkModeChannels(): invalid input channel data pointer.",
                    "sss/SW/audiomatrix/audiomatrix.c", 1506, 1, 1);
                ret = 2;
            } else {
                ((struct AmxInChan *)l->out)->cbpending = pending;
                l = l->next;
            }
        }
        l = mode->outnotify;
        while (l != 0 && ret == 0) {
            if (l->out == 0) {
                CDC_ThrowMsg(0, "sAmx_MarkModeChannels(): invalid output channel data pointer.",
                    "sss/SW/audiomatrix/audiomatrix.c", 1523, 1, 1);
                ret = 2;
            } else {
                ((struct AmxOutChan *)l->out)->cbpending = pending;
                l = l->next;
            }
        }
        l = mode->exnotify;
        while (l != 0 && ret == 0) {
            if (l->out == 0) {
                CDC_ThrowMsg(0, "sAmx_MarkModeChannels(): invalid external output channel data pointer.",
                    "sss/SW/audiomatrix/audiomatrix.c", 1540, 1, 1);
                ret = 2;
            } else {
                ((struct AmxExOutChan *)l->out)->cbpending = pending;
                l = l->next;
            }
        }
    }
    return ret;
}
