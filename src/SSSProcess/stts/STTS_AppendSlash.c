/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

int STTS_AppendSlash(struct DynString *path)
{
    int ret = 0;
    int len = StarRec_PAL_strlen(path->text);

    if (len > 0 && StarRec_PAL_strcmp(path->text + len - 1, "/") != 0 && dynstring_append(path, "/") != 0)
        ret = 1;
    return ret;
}

