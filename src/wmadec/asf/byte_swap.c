/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

void SWAPWORD(u8 *p)
{
    u8 t = p[0];

    p[0] = p[1];
    p[1] = t;
}

void SWAPDWORD(u8 *p)
{
    u8 t = p[0];

    p[0] = p[3];
    p[3] = t;
    t = p[1];
    p[1] = p[2];
    p[2] = t;
}

void SwapWstr(u16 *text, u32 count)
{
    u32 i;

    for (i = 0; i < count; i++)
        SWAPWORD((u8 *)text++);
}
