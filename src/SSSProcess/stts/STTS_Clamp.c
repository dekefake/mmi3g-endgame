/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

void STTS_Clamp(int *value, int min, int max) __asm__("FUN_080dd134");

void STTS_Clamp(int *value, int min, int max)
{
    if (*value < min)
        *value = min;
    if (*value > max)
        *value = max;
}
