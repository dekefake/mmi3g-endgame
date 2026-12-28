/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int AT_HexEncode(char *dst, const char *src) __asm__("FUN_081194bc");

int AT_HexEncode(char *dst, const char *src)
{
    int i = 0;

    while (src[i / 2] != 0) {
        StarRec_PAL_sprintf(dst + i, "%02X", (unsigned char)src[i / 2]);
        i += 2;
    }
    dst[i] = 0;
    return i;
}
