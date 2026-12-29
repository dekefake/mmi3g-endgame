/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

void cbRefPacketPlayed(struct Saip *saip) __asm__("FUN_080950c0");

void cbRefPacketPlayed(struct Saip *saip)
{
    if (saip == 0)
        return;
    if (saip->f88[0] != 1)
        return;
    if (saip->sema84 == 0)
        return;
    if (StarRec_PAL_SemaSignal(saip->sema84) != 0)
        SAIP_SendError(saip, "cbRefPacketPlayed(): StarRec_PAL_SemaSignal() failed.");
}

void cbAudioPacketPlayed(struct Saip *saip) __asm__("FUN_0809510c");

void cbAudioPacketPlayed(struct Saip *saip)
{
    if (saip == 0)
        return;
    if (saip->f88[0] != 1)
        return;
    if (saip->sema80 == 0)
        return;
    if (StarRec_PAL_SemaSignal(saip->sema80) != 0)
        SAIP_SendError(saip, "cbAudioPacketPlayed(): StarRec_PAL_SemaSignal() failed.");
}
