/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
void Filter_Synthesis(const int *lpc, const int *in, int *out, int count, int *memory, int update) __asm__("FUN_081176c4");

void Filter_Synthesis(const int *lpc, const int *in, int *out, int count, int *memory, int update)
{
    int *p, *q;
    int sum, t;

    p = out - 14;
    q = memory;
    while (p < out)
        *p++ = *q++;
    q = out + count;
    while (out < q) {
        sum = *in++;
        sum *= 4097;
        sum -= lpc[1] * out[-1];
        sum -= lpc[2] * out[-2];
        sum -= lpc[3] * out[-3];
        sum -= lpc[4] * out[-4];
        sum -= lpc[5] * out[-5];
        sum -= lpc[6] * out[-6];
        sum -= lpc[7] * out[-7];
        sum -= lpc[8] * out[-8];
        sum -= lpc[9] * out[-9];
        sum -= lpc[10] * out[-10];
        sum -= lpc[11] * out[-11];
        sum -= lpc[12] * out[-12];
        sum -= lpc[13] * out[-13];
        sum -= lpc[14] * out[-14];
        t = 2048;
        t += sum;
        *out++ = t >> 12;
    }
    if (update) {
        p = out - 14;
        q = memory;
        while (p < out)
            *q++ = *p++;
    }
}
