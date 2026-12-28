/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
void Lsp_ToPolynomialFine(const int *lsp, int odd, long long *poly) __asm__("FUN_08114f90");
void Lsp_ToLpc12(const int *lsp, const int *last, int subframe, int *lpc) __asm__("FUN_0811511c");

void Lsp_ToLpc12(const int *lsp, const int *last, int subframe, int *lpc)
{
    int mixed[15];
    long long sum[8];
    long long diff[8];
    int *front, *back;
    int i;

    if (subframe == 0) {
        for (i = 0; i < 14; i++)
            mixed[i] = ((3LL * last[i] + lsp[i]) * 0x200000) >> 23;
    } else if (subframe == 1) {
        for (i = 0; i < 14; i++)
            mixed[i] = (((long long)last[i] + lsp[i]) * 0x400000) >> 23;
    } else if (subframe == 2) {
        for (i = 0; i < 14; i++)
            mixed[i] = ((3LL * lsp[i] + last[i]) * 0x200000) >> 23;
    } else {
        for (i = 0; i < 14; i++)
            mixed[i] = lsp[i];
    }
    Lsp_ToPolynomialFine(mixed, 0, sum);
    Lsp_ToPolynomialFine(mixed, 1, diff);
    for (i = 7; i > 0; i--) {
        sum[i] += sum[i - 1];
        diff[i] -= diff[i - 1];
    }
    lpc[0] = 4097;
    back = lpc + 14;
    front = lpc + 1;
    for (i = 1; i < 8; i++) {
        *front++ = (((sum[i] + diff[i]) >> 11) + 1) >> 1;
        *back-- = (((sum[i] - diff[i]) >> 11) + 1) >> 1;
    }
}
