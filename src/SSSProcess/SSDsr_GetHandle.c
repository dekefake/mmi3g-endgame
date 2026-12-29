/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

struct SSDsrData {
    char pad0[12];
    int f12;
};

int SSDsr_GetHandle(struct SSDsrData *d) __asm__("FUN_080e6468");

int SSDsr_GetHandle(struct SSDsrData *d)
{
    int r = -1;

    if (d != 0)
        r = d->f12;
    return r;
}
