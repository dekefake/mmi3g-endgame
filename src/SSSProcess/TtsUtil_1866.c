/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spellm/spellm.h"
#include "spellm/spellm_tlm.h"

int Spellm_SetTLMHandle(struct Spellm *spellm, struct SpellmTLM *tlm) __asm__("FUN_080d9d3c");

int Spellm_SetTLMHandle(struct Spellm *spellm, struct SpellmTLM *tlm)
{
    if (spellm == 0)
        return 1;
    if (tlm == 0)
        return 1;
    if (spellm->f108 != 0)
        return 2;
    spellm->f876 = (int)tlm->scores2;
    spellm->f880 = tlm->nunits2;
    return 0;
}
