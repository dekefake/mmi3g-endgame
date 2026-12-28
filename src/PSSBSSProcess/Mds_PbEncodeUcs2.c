/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CSet_UTF8_To_UCS2hex(const char *in, char *out, int n);

int Mds_PbEncodeUcs2(const char *in, char *out, int n) __asm__("FUN_08179758");

int Mds_PbEncodeUcs2(const char *in, char *out, int n)
{
    int r;

    if (in == 0 || out == 0)
        r = 2;
    else if (StarRec_PAL_strlen(in) == 0)
        r = 0;
    else {
        StarRec_PAL_strcpy(out, "80");
        r = CSet_UTF8_To_UCS2hex(in, out + 2, n - 6);
        StarRec_PAL_strcat(out, "FFFF");
    }
    return r;
}
