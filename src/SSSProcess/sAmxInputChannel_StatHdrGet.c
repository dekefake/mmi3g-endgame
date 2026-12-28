/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

int sAmxInputChannel_StatHdrGet(struct AmxInChan *c, struct AmxStatHdr **pp) __asm__("FUN_080f499c");

int sAmxInputChannel_StatHdrGet(struct AmxInChan *c, struct AmxStatHdr **pp)
{
    int ret = 0;
    struct AmxStatHdr *cur;
    struct AmxStatHdr *h;

    if (c == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_StatHdrGet(): invalid parameter \"pChannelData\".",
            "sss/SW/audiomatrix/audiomatrix.c", 5934, 1, 1);
        ret = 1;
    } else if (pp == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_StatHdrGet(): invalid parameter \"ppAmxStatHeader\".",
            "sss/SW/audiomatrix/audiomatrix.c", 5940, 1, 1);
        ret = 1;
    } else if (*pp != 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_StatHdrGet(): invalid parameter \"(*ppAmxStatHeader)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 5946, 1, 1);
        ret = 1;
    } else {
        cur = c->stathdr;
        if (cur == 0 || cur->refs != 0) {
            h = internStarRec_PAL_calloc(1, sizeof(struct AmxStatHdr));
            if (h == 0) {
                CDC_ThrowMsg(0, "sAmxInputChannel_StatHdrGet(): no memory available.",
                    "sss/SW/audiomatrix/audiomatrix.c", 5975, 1, 1);
                ret = 6;
            } else {
                if (cur != 0) {
                    h->mux = cur->mux;
                    h->rate = cur->rate;
                    h->channels = cur->channels;
                    h->framesize = cur->framesize;
                } else
                    h->mux = 0;
                h->next = c->matrix->stathdrs;
                c->matrix->stathdrs = h;
                c->stathdr = h;
            }
        }
        if (ret == 0)
            *pp = c->stathdr;
    }
    return ret;
}
