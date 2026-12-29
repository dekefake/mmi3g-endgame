/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spellm/spellm.h"

int Spellm_SetBytesPerUnit(struct Spellm *spellm, int num) __asm__("FUN_080d2e18");

int Spellm_SetBytesPerUnit(struct Spellm *spellm, int num)
{
    if (num != spellm->bytesPerUnit) {
        if (spellm->f108 != 0)
            return 2;
        spellm->bytesPerUnit = num;
        if (spellm->f744 == 2)
            return 0;
        spellm->f780 = internStarRec_PAL_malloc(spellm->f748 * num + 1);
        if (spellm->f780 == 0)
            return 4;
        Tts_Fill(spellm->f780, 0, spellm->f748 * num + 1);
    }
    return 0;
}
