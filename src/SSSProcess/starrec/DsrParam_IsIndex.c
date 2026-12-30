/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int DsrParam_IsIndex(int index) __asm__("FUN_080a9b38");

int DsrParam_IsIndex(int index)
{
    return (unsigned int)index <= 31U;
}
