/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "prompter/player.h"

int playerPlayerDecoderDeInit(struct PlayDec **dec) __asm__("FUN_08061a4c");

int playerPlayerDecoderDeInit(struct PlayDec **dec)
{
    struct PlayDec *d;
    int ret = 0;

    if (dec == 0 || (d = *dec) == 0) {
        ret = 1;
    } else {
        d->aoWindowSema = 0;
        d->channel = 0;
        d->decoderMgr = 0;
        d->fragmentSema = 0;
        d->f4 = 0;
        d->inst = 0;
        d->f32 = 0;
        d->f36 = 0;
        d->buf = 0;
        internStarRec_PAL_free(d);
        *dec = 0;
    }
    return ret;
}
