/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CUnifiableTypes.h"

void destroySubset(CPatternSubset *subset) __asm__("FUN_080728e0");
void deallocate(void *memory) __asm__("FUN_0807e414");
void removeLastRow(CPatternRows *rows) __asm__("FUN_08e6776c");

void CPatternRows::removeLast()
{
    CPatternSubset *subset = getLast();
    if (subset) {
        destroySubset(subset);
        deallocate(subset);
    }
    removeLastRow(this);
}
