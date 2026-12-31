/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");

int ObjectAccessCore_OICmplx_NormalizeNumber(const char *src, char *dst, unsigned int max) __asm__("FUN_08079264");

int ObjectAccessCore_OICmplx_NormalizeNumber(const char *src, char *dst, unsigned int max)
{
    const char *s = src;
    char *d = dst;
    unsigned int j = 0;
    int seen = 0;
    int ret = 1;
    unsigned int i;
    unsigned int len;
    int c;

#ifdef OLD_DATA_ACCESS
    if (src == 0 || dst == 0)
#else
    if (src == 0 || dst == 0 || max == 0)
#endif
        ret = 4;
    else {
        len = StarRec_PAL_strlen(s);
        for (i = 0; i < len; i++) {
            c = s[i];
            if (c == '+' && seen == 0) {
                seen = 1;
#ifdef OLD_DATA_ACCESS
                if (j < max) {
                    d[j] = '+';
                    j++;
                } else {
                    ret = 6;
                    break;
                }
#else
                if (j >= max - 1)
                    break;
                d[j] = '+';
                j++;
#endif
            } else if (c == '+' && seen == 1)
                break;
            else if (c == 'p')
                break;
            else if (c == 'w')
                break;
            else if (c == 'P')
                break;
            else if (c == 'W')
                break;
            else if ((unsigned char)(c - '0') <= 9 || c == '*' || c == '#') {
                seen = 1;
#ifdef OLD_DATA_ACCESS
                if (j < max) {
                    d[j] = s[i];
                    j++;
                } else {
                    ret = 6;
                    break;
                }
#else
                if (j >= max - 1)
                    break;
                d[j] = s[i];
                j++;
#endif
            }
        }
#ifdef OLD_DATA_ACCESS
        if (j < max)
            d[j] = 0;
        else
            ret = 6;
#else
        d[j] = 0;
#endif
    }
    return ret;
}
