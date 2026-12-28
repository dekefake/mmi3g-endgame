/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
void Acelp_Copy(const int *src, int *dst, int count) __asm__("FUN_081119e4");
void Acelp_Synthesis(const int *lpc, const int *in, int *out) __asm__("FUN_08111d1c");

void Acelp_Synthesis(const int *lpc, const int *in, int *out)
{
    int i, j;
    long long sum;

    for (i = 0; i < 60; i++) {
        sum = (long long)in[i] * lpc[0];
        for (j = 1; j < 15; j++)
            sum -= (long long)lpc[j] * out[i - j];
        out[i] = (sum + 0x4000) >> 15;
    }
    Acelp_Copy(out + 60 - 14, out - 14, 14);
}
