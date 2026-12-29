/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enumtab.h"

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");

int DeviceData_enumFromStr(const char *s, int *out, const struct enumtab *t) __asm__("FUN_08089a68");

int DeviceData_enumFromStr(const char *s, int *out, const struct enumtab *t)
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
            if (StarRec_PAL_strcmp(s, t[i].name) == 0) {
                ret = 0;
                *out = t[i].val;
            } else
                i++;
        }
    }
    return ret;
}
