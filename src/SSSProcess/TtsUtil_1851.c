/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spellm/spellm.h"

int Spellm_IsLess(struct Spellm *spellm, int a, int b, int longer) __asm__("FUN_080d4b3c");

int Spellm_IsLess(struct Spellm *spellm, int a, int b, int longer)
{
    int cmp;

    if (spellm->f744 != 0)
        return longer;
    cmp = spellm->compare((const unsigned int *)spellm->f760 + a * spellm->f160,
        (const unsigned int *)spellm->f760 + b * spellm->f160);
    if (cmp > 0)
        return 1;
    if (cmp == 0)
        return longer;
    return 0;
}
