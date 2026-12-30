/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

struct DsrParamData {
    char pad0[12];
    int f12;
};

int DsrParam_GetError(struct DsrParamData *d) __asm__("FUN_0810466c");

int DsrParam_GetError(struct DsrParamData *d)
{
    int r = 0;

    if (d != 0)
        r = d->f12;
    return r;
}
