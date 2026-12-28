/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
void Lsf_Spread(int *lsf, int order) __asm__("FUN_08116464");

void Lsf_Spread(int *lsf, int order)
{
    int i;

    if (lsf[0] < 0)
        lsf[0] = 81;
    for (i = 1; i < order; i++) {
        if (lsf[i] - lsf[i - 1] <= 80)
            lsf[i] = lsf[i - 1] + 81;
    }
    if (lsf[order - 1] > 32766)
        lsf[order - 1] = 32686;
    for (i = order - 1; i > 0; i--) {
        if (lsf[i] - lsf[i - 1] <= 80)
            lsf[i - 1] = lsf[i] - 81;
    }
}
