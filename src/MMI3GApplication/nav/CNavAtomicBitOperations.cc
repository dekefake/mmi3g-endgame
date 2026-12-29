/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: atomic_set_value=0x0804b36c atomic_clr_value=0x08049e6c */

extern "C" {
unsigned atomic_set_value(volatile unsigned *loc, unsigned bits);
unsigned atomic_clr_value(volatile unsigned *loc, unsigned bits);
extern unsigned gAtomicFlagWord1 __asm__("d_09d11b3c");
}

int setAtomicFlagMask1(int mask) __asm__("FUN_09392310");
int setAtomicFlagMask1(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, mask) & mask) != 0;
}

int clearAtomicFlagMask1(int mask) __asm__("FUN_0939233c");
int clearAtomicFlagMask1(int mask)
{
    return (atomic_clr_value(&gAtomicFlagWord1, mask) & mask) != 0;
}

int setAtomicFlagMask2(int mask) __asm__("FUN_0939525c");
int setAtomicFlagMask2(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, mask) & mask) != 0;
}

int clearAtomicFlagMask2(int mask) __asm__("FUN_09395288");
int clearAtomicFlagMask2(int mask)
{
    return (atomic_clr_value(&gAtomicFlagWord1, mask) & mask) != 0;
}

int setAtomicFlagMask3(int mask) __asm__("FUN_0939a5b0");
int setAtomicFlagMask3(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, mask) & mask) != 0;
}

int clearAtomicFlagMask3(int mask) __asm__("FUN_0939a5dc");
int clearAtomicFlagMask3(int mask)
{
    return (atomic_clr_value(&gAtomicFlagWord1, mask) & mask) != 0;
}

int setAtomicFlagMask4(int mask) __asm__("FUN_093a0d5c");
int setAtomicFlagMask4(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, mask) & mask) != 0;
}

int clearAtomicFlagMask4(int mask) __asm__("FUN_093a0d88");
int clearAtomicFlagMask4(int mask)
{
    return (atomic_clr_value(&gAtomicFlagWord1, mask) & mask) != 0;
}
