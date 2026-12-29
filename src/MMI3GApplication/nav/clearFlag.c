/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

void clearFlag(unsigned char *flags, unsigned char mask) __asm__("FUN_0828b84c");

void clearFlag(unsigned char *flags, unsigned char mask)
{
    *flags &= ~mask;
}
