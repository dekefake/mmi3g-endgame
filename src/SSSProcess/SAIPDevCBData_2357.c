/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/starrecfile.h"

int StarRecFile_Check(int slot, int open) __asm__("FUN_080ffd68");

int StarRecFile_Check(int slot, int open)
{
    if (slot < 0)
        return 5;
    if (slot > 63)
        return 5;
    if (open != 0 && StarRecFile_slots[slot] == 0)
        return 5;
    return 0;
}
