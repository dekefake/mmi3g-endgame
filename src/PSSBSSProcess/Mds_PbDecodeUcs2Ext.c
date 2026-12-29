/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int CSet_Ucs2HexToUtf8(const char *src, int len, char *dst, int size) __asm__("gsm_To_utf8");
int CSet_Ucs2ToUtf8(unsigned short ucs, char *dst) __asm__("CSet_UTF8_Encode");

int Mds_PbDecodeUcs2Ext(const char *in, int len, char *out, unsigned int max, unsigned short base) __asm__("FUN_081794c8");

int Mds_PbDecodeUcs2Ext(const char *in, int len, char *out, unsigned int max, unsigned short base)
{
    int i = 0;
    int ret = 0;
    unsigned int n = 0;
    int mask = 0x7f;
    char buf[2];
    int k;

    StarRec_PAL_memset(out, 0, max);
    for (; (i < len) & (ret == 0); i++) {
        if (n >= max)
            ret = 4;
        else {
            struct { char c; } s;
            s.c = in[i];
            if (s.c < 0) {
                ret = CSet_Ucs2ToUtf8(base + ((unsigned char)s.c & mask), out + n);
                n = StarRec_PAL_strlen(out);
            } else {
                buf[0] = s.c;
                k = 1;
                if (s.c == 27) {
                    i++;
                    buf[1] = in[i];
                    k = 2;
                }
                ret = CSet_Ucs2HexToUtf8(buf, k, out + n, max - n);
                n = StarRec_PAL_strlen(out);
            }
        }
    }
    return ret;
}
