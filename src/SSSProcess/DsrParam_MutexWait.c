/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */

int StarRec_PAL_MutexWait();
int StarRec_PAL_MutexSignal();

int DsrParam_MutexWait(int a, int b, int c, int d) __asm__("FUN_081052ec");

int DsrParam_MutexWait(int a, int b, int c, int d)
{
    return StarRec_PAL_MutexWait(a, b, c, d);
}

int DsrParam_MutexSignal(int a, int b, int c, int d) __asm__("FUN_08105300");

int DsrParam_MutexSignal(int a, int b, int c, int d)
{
    return StarRec_PAL_MutexSignal(a, b, c, d);
}
