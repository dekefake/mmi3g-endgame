/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spellm/spellm.h"

int WideText_CompareMapped0(const unsigned int *a, const unsigned int *b) __asm__("FUN_080d328c");

int WideText_CompareMapped0(const unsigned int *a, const unsigned int *b)
{
    return WideText_CompareMapped(a, b, 0);
}

int WideText_CompareMapped1(const unsigned int *a, const unsigned int *b) __asm__("FUN_080d32a4");

int WideText_CompareMapped1(const unsigned int *a, const unsigned int *b)
{
    return WideText_CompareMapped(a, b, 1);
}

int WideText_CompareMapped2(const unsigned int *a, const unsigned int *b) __asm__("FUN_080d32bc");

int WideText_CompareMapped2(const unsigned int *a, const unsigned int *b)
{
    return WideText_CompareMapped(a, b, 2);
}

void Spellm_ResetList(struct Spellm *spellm) __asm__("FUN_080d32d4");

void Spellm_ResetList(struct Spellm *spellm)
{
    spellm->f788 = 0;
    spellm->bits = 0;
    spellm->text = 0;
    spellm->f784 = 0;
    spellm->units = 0;
    spellm->textSize = 0;
    spellm->f808 = 0;
    spellm->maxUnits = 0;
    spellm->f816 = -1;
}
