/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

int Tag_ReadAttribute(const char *name, char *value, const char **pos)
{
    int ret = 0;
    const char *p = *pos;

    *value = 0;
    if (Tag_Match(name, &p) != 0) {
        ret = 1;
    } else if (Tag_SkipSpace(&p) != 0) {
        ret = 1;
    } else if (Tag_Match("=", &p) != 0) {
        ret = 1;
    } else if (Tag_SkipSpace(&p) != 0) {
        ret = 1;
    } else if (Tag_Match("\"", &p) != 0) {
        ret = 1;
    } else if (Tag_CopyUntil("\"", value, &p) != 0) {
        ret = 1;
    } else {
        *pos = p;
    }
    return ret;
}

