/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spellm/spellm.h"

void Spellm_SortUnits(struct Spellm *spellm, unsigned int *units, int lo, int hi, int forward) __asm__("FUN_080cd3f4");

void Spellm_Sort(struct Spellm *spellm, unsigned int *units, int num, int forward) __asm__("FUN_080cd5c0");

void Spellm_Sort(struct Spellm *spellm, unsigned int *units, int num, int forward)
{
    Spellm_SortUnits(spellm, units, 0, num - 1, forward);
}
