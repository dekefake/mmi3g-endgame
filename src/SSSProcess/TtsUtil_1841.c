/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spellm/spellm.h"

int Spellm_Abort(struct Spellm *spellm) __asm__("FUN_080d35fc");

int Spellm_Abort(struct Spellm *spellm)
{
    return Spellm_Reset(spellm, 1);
}
