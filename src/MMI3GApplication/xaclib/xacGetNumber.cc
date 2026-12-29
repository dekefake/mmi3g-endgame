/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "xacMix.h"

int xacGetNumber(unsigned name) __asm__("FUN_082827ec");
int xacGetNumber(unsigned name)
{
    int isMatch = (name & -1073741824) == 1073741824 || (name & -1073741824) == -2147483648;
    if (isMatch || (name & -536870912) == -1073741824)
        return (unsigned)(name & 268369920) >> 16;
    return (unsigned)((unsigned)(name & 268173312) >> 16) >> 2;
}
