/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

int textIsAscii(const unsigned *text, int length) __asm__("FUN_08c1a3a0");

int textIsAscii(const unsigned *text, int length)
{
    int i;
    for (i = 0; i < length; i++) {
        if (text[i] > 127)
            return 0;
    }
    return 1;
}
