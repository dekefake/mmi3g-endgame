/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#include "CCollationTables.h"

extern int usedCollationSlots[] __asm__("d_09a5b260");

int CCollationTablePool::allocate()
{
    for (int slot = 0; slot < SlotAmount; slot++) {
        if (usedCollationSlots[slot] == 0) {
            usedCollationSlots[slot] = 1;
            return slot;
        }
    }
    return -1;
}
