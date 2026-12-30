/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "CISPos.h"

void beginCleanup() __asm__("FUN_08ee5ac8");

void CISPosFaltMan::clearFixes()
{
    if (m_amount) {
        beginCleanup();
        removeDead();
        sort();
        removeExcess();
        updateState();
        updateSerpentine();
        count();
    }
}
