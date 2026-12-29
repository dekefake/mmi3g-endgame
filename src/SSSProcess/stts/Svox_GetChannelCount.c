/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

struct ExportChannelData {
    char pad0[24];
    int f24;
};

int Svox_GetChannelCount(struct ExportChannelData *d, int *v) __asm__("FUN_080e3754");

int Svox_GetChannelCount(struct ExportChannelData *d, int *v)
{
    int r = 0;

    if (d == 0 || v == 0)
        r = 1;
    else
        *v = d->f24;
    return r;
}
