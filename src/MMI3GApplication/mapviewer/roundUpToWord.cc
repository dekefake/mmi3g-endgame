/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGVBOManager.h"

int roundUpToWord(int size) __asm__("FUN_093c33e2");
int roundUpToWord(int size)
{
    int result;
    if (!(size & 3))
        return size;
    if (size >= 0)
        result = size;
    else
        result = size + 3;
    return (result & -4) + 4;
}
