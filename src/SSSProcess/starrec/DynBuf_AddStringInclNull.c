/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "lexfind.h"

int DynBuf_AddStringInclNull(char **data, int *size, int *used, const char *text, int step)
{
    int pos = *used - 1;
    int len = StarRec_PAL_strlen(text) + 1;
    int ret;
    int err = DynBuf_Extend((void **)data, size, used, len, step, "AddStringInclNull");

    ret = err;
    if (err == 0) {
        StarRec_PAL_strcpy(*data + pos, text);
        (*data)[*used - 1] = 0;
    }
    return ret;
}

