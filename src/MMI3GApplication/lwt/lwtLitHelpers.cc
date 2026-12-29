/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-exceptions -fno-rtti -fomit-frame-pointer */
/* asmtree-syms: strlen=0x0804cc08 */

typedef __SIZE_TYPE__ size_t;

extern "C" {
size_t strlen(const char *s);
void lwtAppendText(void *self, void *dst, int remaining, char *end) __asm__("FUN_08cce368");
}

void lwtReadSuffix(void *self, void *dst, char *buf) __asm__("FUN_08cce540");
void lwtReadSuffix(void *self, void *dst, char *buf)
{
    if (((dst == 0) | (buf == 0)) != 0)
        return;
    if (!self)
        return;
    int len = strlen(buf);
    lwtAppendText(self, dst, 120 - len, buf + len);
}
