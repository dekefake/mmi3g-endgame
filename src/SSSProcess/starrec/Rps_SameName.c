/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "starrec.h"

int Rps_SameName(const char *a, const char *b)
{
    if (!Rps_IsName(a))
        a = "";
    if (!Rps_IsName(b))
        b = " ";
    return StarRec_PAL_strcmp(a, b) == 0;
}
