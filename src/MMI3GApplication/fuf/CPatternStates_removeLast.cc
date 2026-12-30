/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CUnifiableTypes.h"

void destroyState(CPatternState *state) __asm__("FUN_08e67820");
void deallocate(void *memory) __asm__("FUN_0807e414");
void removeLastState(void *states) __asm__("FUN_08e67848");

void CPatternStates::removeLast()
{
    CPatternState *state = getLast();
    if (state) {
        destroyState(state);
        deallocate(state);
    }
    removeLastState(this);
}
