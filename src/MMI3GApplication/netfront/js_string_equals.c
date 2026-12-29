/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

int jsStringText(void *string) __asm__("FUN_08bd1b7a");
int jsStringLength(void *string) __asm__("FUN_08bd1b8e");
int nfTextEquals(int text, int length, int other) __asm__("FUN_08a68d34");
int jsStringEquals(void *first, void *second) __asm__("FUN_08bd2958");

int jsStringEquals(void *first, void *second)
{
    int text;
    int length;
    if (first == second)
        return 1;
    text = jsStringText(first);
    length = jsStringLength(first);
    return nfTextEquals(text, length, jsStringText(second));
}
