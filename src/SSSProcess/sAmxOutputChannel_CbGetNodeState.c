/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmx_FindLinkedInput(struct AmxMatrix *m, void *out, struct AmxInChan **in) __asm__("FUN_080f5420");

int sAmxOutputChannel_CbGetNodeState(struct AmxOutChan *c, unsigned int *state) __asm__("FUN_080f5934");

int sAmxOutputChannel_CbGetNodeState(struct AmxOutChan *c, unsigned int *state)
{
    int ret = 0;
    struct AmxInChan *in = 0;
    struct AmxOutChan *d = c;

    if (c == 0)
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbGetNodeState(): invalid parameter \"pChannel\".",
            "sss/SW/audiomatrix/audiomatrix.c", 8202, 1, 1);
    if (state == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbGetNodeState(): invalid parameter \"pAmxNodeState\".",
            "sss/SW/audiomatrix/audiomatrix.c", 8208, 1, 1);
        ret = 1;
    } else if (*state > 1) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbGetNodeState(): invalid parameter \"(*pAmxNodeState)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 8214, 1, 1);
        ret = 1;
    } else if (StarRec_PAL_MutexWait(d->matrix->mutex) != 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbGetNodeState(): StarRec_PAL_MutexWait() failed.",
            "sss/SW/audiomatrix/audiomatrix.c", 8223, 1, 1);
        ret = 2;
    } else {
        ret = sAmx_FindLinkedInput(d->matrix, d, &in);
        switch (ret) {
        case 0:
            *state = 1;
            break;
        case 3:
            *state = 0;
            ret = 0;
            break;
        default:
            CDC_ThrowMsg(0, "sAmxOutputChannel_CbGetNodeState(): sAmxOutputChannel_GetKnottedInput() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 8250, 1, 1);
            break;
        }
        if (StarRec_PAL_MutexSignal(d->matrix->mutex) != 0) {
            CDC_ThrowMsg(0, "sAmxOutputChannel_CbGetNodeState(): StarRec_PAL_MutexSignal() failed.",
                "sss/SW/audiomatrix/audiomatrix.c", 8259, 1, 1);
            ret = 2;
        }
    }
    return ret;
}
