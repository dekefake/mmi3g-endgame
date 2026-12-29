/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"

int StarRec_IsConv(const char *text)
{
    char conv[] = "CONV";

    return StarRec_PAL_strstr(text, conv) != 0;
}
