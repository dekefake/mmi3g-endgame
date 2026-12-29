/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

char *StarRec_PAL_strstr(const char *s, const char *t) __asm__("StarRec_PAL_strstr");

int DmlMgr_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_0804b950");

int DmlMgr_enumFromStr(const char *s, int *out, const struct enumtab *t)
{
    int ret = 1;

    if (s == 0)
        ret = 1;
    else if (out == 0)
        ret = 1;
    else if (t == 0)
        ret = 1;
    else {
        int i = 0;

        while (t[i].name != 0 && ret == 1) {
            if (StarRec_PAL_strstr(s, t[i].name) != 0) {
                ret = 0;
                *out = t[i].val;
            } else
                i++;
        }
    }
    return ret;
}
