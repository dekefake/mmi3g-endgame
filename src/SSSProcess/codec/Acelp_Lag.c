/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
void Acelp_DecodeRelativeLag(int prev, unsigned int index, int *lag, int *frac) __asm__("FUN_081119aa");

void Acelp_DecodeRelativeLag(int prev, unsigned int index, int *lag, int *frac)
{
    int low = prev - 15;
    int high = prev + 16;

    if (low < 30)
        low = 30;
    if (high > 193) {
        high = 193;
        low = high - 31;
    }
    *lag = index >> 1;
    *frac = index & 1;
    *lag += low;
}

void Acelp_Copy(const int *src, int *dst, int count) __asm__("FUN_081119e4");

void Acelp_Copy(const int *src, int *dst, int count)
{
    int i;

    for (i = 0; i < count; i++)
        *dst++ = *src++;
}
