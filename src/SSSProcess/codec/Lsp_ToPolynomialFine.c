/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
void Lsp_ToPolynomialFine(const int *lsp, int odd, long long *poly) __asm__("FUN_08114f90");

void Lsp_ToPolynomialFine(const int *lsp, int odd, long long *poly)
{
    int i, j, c;
    long long before, last, product;

    poly[0] = 0x7fffff;
    c = -lsp[odd];
    poly[1] = (long long)c << 1;
    for (i = 2; i < 8; i++) {
        c = -lsp[2 * (i - 1) + odd];
        product = poly[i - 1] * c;
        before = poly[i - 2];
        poly[i] = ((product >> 23) + before) << 1;
        for (j = i - 1; j > 1; j--) {
            last = poly[j - 1];
            product = last * c;
            poly[j] = (product >> 22) + poly[j - 2] + poly[j];
        }
        poly[1] = ((c * poly[0]) >> 22) + poly[1];
    }
}
