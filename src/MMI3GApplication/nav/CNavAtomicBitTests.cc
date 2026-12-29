/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: atomic_set_value=0x0804b36c */

extern "C" {
unsigned atomic_set_value(volatile unsigned *loc, unsigned bits);
extern unsigned gAtomicFlagWord1 __asm__("d_09d11b3c");
}

int testAtomicFlagMask1(int mask) __asm__("FUN_08261210");
int testAtomicFlagMask1(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask2(int mask) __asm__("FUN_082acc78");
int testAtomicFlagMask2(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask3(int mask) __asm__("FUN_082f2928");
int testAtomicFlagMask3(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask4(int mask) __asm__("FUN_08eabae8");
int testAtomicFlagMask4(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask5(int mask) __asm__("FUN_08eaf060");
int testAtomicFlagMask5(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask6(int mask) __asm__("FUN_08eb01a8");
int testAtomicFlagMask6(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask7(int mask) __asm__("FUN_08eb463c");
int testAtomicFlagMask7(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask8(int mask) __asm__("FUN_08eb70a4");
int testAtomicFlagMask8(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask9(int mask) __asm__("FUN_08eba7e4");
int testAtomicFlagMask9(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask10(int mask) __asm__("FUN_08ec3b88");
int testAtomicFlagMask10(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask11(int mask) __asm__("FUN_08ec5610");
int testAtomicFlagMask11(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask12(int mask) __asm__("FUN_08ec9540");
int testAtomicFlagMask12(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask13(int mask) __asm__("FUN_08ede614");
int testAtomicFlagMask13(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask14(int mask) __asm__("FUN_08f3dd84");
int testAtomicFlagMask14(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask15(int mask) __asm__("FUN_08f41c6c");
int testAtomicFlagMask15(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask16(int mask) __asm__("FUN_08f42864");
int testAtomicFlagMask16(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask17(int mask) __asm__("FUN_093922e4");
int testAtomicFlagMask17(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}

int testAtomicFlagMask18(int mask) __asm__("FUN_09395230");
int testAtomicFlagMask18(int mask)
{
    return (atomic_set_value(&gAtomicFlagWord1, 0) & mask) != 0;
}
