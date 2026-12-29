/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spellm/spellm.h"

void *Spellm_Alloc(void *opaque, unsigned int num, unsigned int size) __asm__("FUN_080cd678");

void *Spellm_Alloc(void *opaque, unsigned int num, unsigned int size)
{
    unsigned int total = num * size;
    void *p = internStarRec_PAL_malloc(total);

    if (p != 0)
        Tts_Fill(p, 0, total);
    return p;
}

void Spellm_FreeBlock(void *opaque, void *p) __asm__("FUN_080cd6b4");

void Spellm_FreeBlock(void *opaque, void *p)
{
    internStarRec_PAL_free(p);
}
