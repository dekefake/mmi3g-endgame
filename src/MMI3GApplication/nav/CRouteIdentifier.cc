/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
unsigned integerSquareRoot2(unsigned) __asm__("FUN_08ca8cc8");
unsigned integerSquareRoot(int value) __asm__("FUN_08ca8d38");

unsigned integerSquareRoot(int value)
{
    if (value > 0)
        return integerSquareRoot2(value);
    return 0;
}
