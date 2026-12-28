/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
void Filter_Impulse(const int *lpc, int impulse, int *out, int count, const int *memory) __asm__("FUN_081177b8");

void Filter_Impulse(const int *lpc, int impulse, int *out, int count, const int *memory)
{
    int *p = out - 14;
    int t;
    const int *q = memory;

    if (memory == 0) {
        while (p < out)
            *p++ = (int)memory;
    } else {
        while (p < out)
            *p++ = *q++;
    }
    p = out + count;
    impulse *= 0x200200;
    while (out < p) {
        impulse -= lpc[1] * out[-1];
        impulse -= lpc[2] * out[-2];
        impulse -= lpc[3] * out[-3];
        impulse -= lpc[4] * out[-4];
        impulse -= lpc[5] * out[-5];
        impulse -= lpc[6] * out[-6];
        impulse -= lpc[7] * out[-7];
        impulse -= lpc[8] * out[-8];
        impulse -= lpc[9] * out[-9];
        impulse -= lpc[10] * out[-10];
        impulse -= lpc[11] * out[-11];
        impulse -= lpc[12] * out[-12];
        impulse -= lpc[13] * out[-13];
        impulse -= lpc[14] * out[-14];
        t = impulse + 2048;
        impulse = 0;
        *out++ = t >> 12;
    }
}

void Filter_Residual(const int *lpc, int *in, int *out, int count, int *memory, int update, int shift) __asm__("FUN_081178a0");

void Filter_Residual(const int *lpc, int *in, int *out, int count, int *memory, int update, int shift)
{
    int *p = in - 14;
    int *q = memory;
    int sum;

    while (p < in)
        *p++ = *q++;
    p = in;
    in = p + count;
    while (p < in) {
        sum = *p * 4097;
        sum += lpc[1] * p[-1];
        sum += lpc[2] * p[-2];
        sum += lpc[3] * p[-3];
        sum += lpc[4] * p[-4];
        sum += lpc[5] * p[-5];
        sum += lpc[6] * p[-6];
        sum += lpc[7] * p[-7];
        sum += lpc[8] * p[-8];
        sum += lpc[9] * p[-9];
        sum += lpc[10] * p[-10];
        sum += lpc[11] * p[-11];
        sum += lpc[12] * p[-12];
        sum += lpc[13] * p[-13];
        sum += lpc[14] * p[-14];
        *out++ = (sum + (2048 >> shift)) >> (12 - shift);
        p++;
    }
    if (update) {
        in = p;
        p = in - 14;
        q = memory;
        while (p < in)
            *q++ = *p++;
    }
}

void Filter_Convolve(const int *a, const int *b, int *out, int count) __asm__("FUN_081179ac");

void Filter_Convolve(const int *a, const int *b, int *out, int count)
{
    int i, sum;
    const int *p, *q, *end;

    for (i = 0; i < count; i++) {
        sum = 0;
        p = a;
        end = a + i;
        q = b + i;
        while (p <= end)
            sum += *p++ * *q--;
        out[i] = sum;
    }
}
