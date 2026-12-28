/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmxOutputChannel_CbStatHdrGetSampleRate(struct AmxOutChan *c, char *body, unsigned short *out) __asm__("FUN_080f518c");

int sAmxOutputChannel_CbStatHdrGetSampleRate(struct AmxOutChan *c, char *body, unsigned short *out)
{
    int ret = 0;
    struct AmxMsg *m;

    if (c == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetSampleRate(): invalid parameter \"pChannel\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6899, 1, 1);
        ret = 1;
    } else if (c->matrix == 0) {
        CDC_ThrowMsg(0,
            "sAmxOutputChannel_CbStatHdrGetSampleRate(): invalid parameter \"pChannelData->pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6905, 1, 1);
        ret = 1;
    } else if (body == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetSampleRate(): invalid parameter \"pMsgBuffer\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6911, 1, 1);
        ret = 1;
    } else if (out == 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetSampleRate(): invalid parameter \"pSampleRate\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6917, 1, 1);
        ret = 1;
    } else if (*out != 0) {
        CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetSampleRate(): invalid parameter \"(*pSampleRate)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6923, 1, 1);
        ret = 1;
    } else {
        m = (struct AmxMsg *)(body - sizeof(struct AmxMsg));
        if (m->stathdr == 0) {
            CDC_ThrowMsg(0, "sAmxOutputChannel_CbStatHdrGetSampleRate(): no static header available.",
                "sss/SW/audiomatrix/audiomatrix.c", 6939, 1, 1);
            ret = 3;
        } else
            *out = m->stathdr->rate;
    }
    return ret;
}
