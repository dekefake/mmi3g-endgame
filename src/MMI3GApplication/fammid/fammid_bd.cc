/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int f0826b0b0(unsigned x) __asm__("FUN_0826b0b0");
int f0826b0b0(unsigned x)
{
    int r = 0;
    if (x & 1)
        r = 1;
    if ((x >> 1) & 1)
        r |= 2;
    if ((x >> 2) & 1)
        r |= 4;
    return r;
}

int f0826b0ea(unsigned x) __asm__("FUN_0826b0ea");
int f0826b0ea(unsigned x)
{
    int r = 0;
    if (x & 1)
        r = 1;
    if ((x >> 1) & 1)
        r |= 2;
    if ((x >> 2) & 1)
        r |= 4;
    return r;
}
