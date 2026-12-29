/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

void Acelp_DecodeLag(unsigned int index, int *lag, int *frac) __asm__("FUN_08111978");

void Acelp_DecodeLag(unsigned int index, int *lag, int *frac)
{
    if (index <= 183) {
        *lag = index >> 1;
        *frac = index & 1;
        *lag += 30;
    } else {
        *lag = index - 62;
        *frac = 0;
    }
}
