/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

int GdmRes_StrLen(struct GdmResValue *value) __asm__("FUN_080a6f50");

int GdmRes_StrLen(struct GdmResValue *value)
{
    const unichar *s;
    int len = 0;

    if (value != 0 && (s = value->u.str) != 0)
        while (*s++ != 0)
            len++;
    return len;
}
