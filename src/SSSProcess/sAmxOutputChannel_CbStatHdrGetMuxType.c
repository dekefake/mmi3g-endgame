/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmxOutputChannel_CbStatHdrGetMuxType(struct AmxOutChan *c, char *body, int *mux) __asm__("FUN_080f50cc");

int sAmxOutputChannel_CbStatHdrGetMuxType(struct AmxOutChan *c, char *body, int *mux)
{
    int ret = 0;
    struct AmxMsg *m;

    if (c == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetMuxType(): invalid parameter \"pChannel\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6794, 1, 1);
        ret = 1;
    } else if (c->matrix == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetMuxType(): invalid parameter \"pChannelData->pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6800, 1, 1);
        ret = 1;
    } else if (body == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetMuxType(): invalid parameter \"pMsgBuffer\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6806, 1, 1);
        ret = 1;
    } else if (mux == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetMuxType(): invalid parameter \"pAmxMuxType\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6812, 1, 1);
        ret = 1;
    } else {
        m = (struct AmxMsg *)(body - sizeof(struct AmxMsg));
        if (m->stathdr == 0) {
            CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetMuxType(): no static header available.",
                "sss/SW/audiomatrix/audiomatrix.c", 6828, 1, 1);
            ret = 3;
        } else
            *mux = m->stathdr->mux;
    }
    return ret;
}
