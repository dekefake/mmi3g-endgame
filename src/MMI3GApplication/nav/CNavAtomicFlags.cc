/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: atomic_set_value=0x0804b36c atomic_clr_value=0x08049e6c */

extern "C" {
extern unsigned gNavAtomicFlags __asm__("d_09d11b3c");
unsigned atomic_set_value(volatile unsigned *loc, unsigned bits);
unsigned atomic_clr_value(volatile unsigned *loc, unsigned bits);
}

int navSetAtomicFlag(int bits) __asm__("FUN_082acca4");
int navSetAtomicFlag(int bits)
{
    return (atomic_set_value(&gNavAtomicFlags, bits) & bits) != 0;
}

int navClearAtomicFlag(int bits) __asm__("FUN_082accd0");
int navClearAtomicFlag(int bits)
{
    return (atomic_clr_value(&gNavAtomicFlags, bits) & bits) != 0;
}
