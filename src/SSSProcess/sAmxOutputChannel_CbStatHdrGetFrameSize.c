/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmxOutputChannel_CbStatHdrGetFrameSize(struct AmxOutChan *c, char *body, unsigned int *out) __asm__("FUN_080f5344");

int sAmxOutputChannel_CbStatHdrGetFrameSize(struct AmxOutChan *c, char *body, unsigned int *out)
{
    int ret = 0;
    struct AmxMsg *m;

    if (c == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetNumChannels(): invalid parameter \"pChannel\".",
            "sss/SW/audiomatrix/audiomatrix.c", 7120, 1, 1);
        ret = 1;
    } else if (c->matrix == 0) {
        CDC_ThrowMsg(0,
            "sAmxOutputChannel_CbStatHdrGetNumChannels(): invalid parameter \"pChannelData->pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 7126, 1, 1);
        ret = 1;
    } else if (body == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetNumChannels(): invalid parameter \"pMsgBuffer\".",
            "sss/SW/audiomatrix/audiomatrix.c", 7132, 1, 1);
        ret = 1;
    } else if (out == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetNumChannels(): invalid parameter \"pFrameBSize\".",
            "sss/SW/audiomatrix/audiomatrix.c", 7138, 1, 1);
        ret = 1;
    } else if (*out != 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetNumChannels(): invalid parameter \"(*pFrameBSize)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 7144, 1, 1);
        ret = 1;
    } else {
        m = (struct AmxMsg *)(body - sizeof(struct AmxMsg));
        if (m->stathdr == 0) {
            CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetNumChannels(): no static header available.",
                "sss/SW/audiomatrix/audiomatrix.c", 7160, 1, 1);
            ret = 3;
        } else
            *out = m->stathdr->framesize;
    }
    return ret;
}
