/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spellm.h"

int Spellm_MatchReset(struct Spellm *spellm) __asm__("FUN_080d35fc");

int Spellm_MatchReset(struct Spellm *spellm)
{
    return Spellm_Reset(spellm, 1);
}
