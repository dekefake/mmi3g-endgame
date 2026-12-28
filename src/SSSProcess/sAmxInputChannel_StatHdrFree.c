/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "audiomatrix.h"

void internStarRec_PAL_free(void *p);

int sAmxInputChannel_StatHdrFree(struct AmxMatrix *m, struct AmxStatHdr **pp) __asm__("FUN_080f3134");

int sAmxInputChannel_StatHdrFree(struct AmxMatrix *m, struct AmxStatHdr **pp)
{
    int ret = 3;
    struct AmxStatHdr *p;
    struct AmxStatHdr *prev;

    if (m == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_StatHdrFree(): invalid parameter \"pAudioMatrix\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6070, 1, 1);
        ret = 1;
    } else if (pp == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_StatHdrFree(): invalid parameter \"ppAmxStatHeader\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6076, 1, 1);
        ret = 1;
    } else if (*pp == 0) {
        CDC_ThrowMsg(0, "sAmxInputChannel_StatHdrFree(): invalid parameter \"(*ppAmxStatHeader)\".",
            "sss/SW/audiomatrix/audiomatrix.c", 6082, 1, 1);
        ret = 1;
    } else {
        p = m->stathdrs;
        prev = p;
        while (p != 0 && ret == 3) {
            if (*pp == p) {
                if (p == prev)
                    m->stathdrs = p->next;
                else
                    prev->next = p->next;
                internStarRec_PAL_free(*pp);
                *pp = 0;
                ret = 0;
            } else {
                prev = p;
                p = p->next;
            }
        }
    }
    return ret;
}
