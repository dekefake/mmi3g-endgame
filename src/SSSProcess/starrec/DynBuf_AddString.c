/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "lexfind.h"

int DynBuf_AddString(char **data, int *size, int *used, const char *text, int step)
{
    int err;
    int pos = *used - 1;
    int len = StarRec_PAL_strlen(text);

    err = DynBuf_Extend((void **)data, size, used, len, step, "AddString");
    if (err == 0)
        StarRec_PAL_strcpy(*data + pos, text);
    return err;
}
