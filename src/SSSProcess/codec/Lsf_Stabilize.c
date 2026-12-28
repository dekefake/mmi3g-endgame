/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
void Lsf_Stabilize(int *lsf, int order) __asm__("FUN_08112074");

void Lsf_Stabilize(int *lsf, int order)
{
    int i;

    if (lsf[0] < 0)
        lsf[0] = 20971;
    for (i = 1; i < order; i++) {
        if (lsf[i] - lsf[i - 1] <= 20970)
            lsf[i] = lsf[i - 1] + 20971;
    }
    if (lsf[order - 1] > 0x7ffffe)
        lsf[order - 1] = 0x7fae14;
    for (i = order - 1; i > 0; i--) {
        if (lsf[i] - lsf[i - 1] <= 20970)
            lsf[i - 1] = lsf[i] - 20971;
    }
}
