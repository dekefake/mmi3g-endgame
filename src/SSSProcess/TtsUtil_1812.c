/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spellm/spellm.h"

void Spellm_ClearBuffers(struct Spellm *spellm) __asm__("FUN_080d19f8");

void Spellm_ClearBuffers(struct Spellm *spellm)
{
    int n = spellm->f160;

    spellm->f68 = n + 1;
    spellm->f100[1] = -1;
    if (spellm->f136 == 0)
        return;
    Tts_Fill(spellm->f132, 0, n * 2);
    Tts_Fill(spellm->f136, 0, spellm->f160 * 4);
    Tts_Fill(spellm->f140, 0, spellm->f160 * 2);
    *(int *)spellm->f116 = 0;
}
