/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int WideText_Length(const unsigned int *text) __asm__("FUN_080d2cdc");

int WideText_Length(const unsigned int *text)
{
    int len = 0;

    while (*text++ != 0)
        len++;
    return len;
}
