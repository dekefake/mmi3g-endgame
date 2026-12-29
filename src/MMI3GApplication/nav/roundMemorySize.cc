/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "dbmMemory.h"

int roundMemorySize(int size) __asm__("FUN_08ebdee4");
int roundMemorySize(int size)
{
    int result;
    result = size;
    if (size & 3)
        result = size + 3 & -4;
    return result;
}
