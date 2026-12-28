/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
void Lpc_Weight(const int *in, int factor, int *out) __asm__("FUN_08114cbc");

void Lpc_Weight(const int *in, int factor, int *out)
{
    long long g;
    int i;

    out[0] = in[0];
    g = factor;
    for (i = 1; i < 15; i++) {
        out[i] = (g * in[i]) >> 23;
        g = (g * factor + 0x400000) >> 23;
    }
}
