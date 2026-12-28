/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

int Tag_ReadElement(const char *name, const char *attribute, char *value, char *body, const char **pos)
{
    int ret = 0;
    char end[100];
    const char *p = *pos;

    StarRec_PAL_sprintf(end, "</%s", name);
    *value = 0;
    if (Tag_Match(name, &p) != 0) {
        ret = 1;
    } else if (Tag_SkipSpace(&p) != 0) {
        ret = 1;
    } else if (Tag_ReadIdAttribute(attribute, value, &p) != 0) {
        ret = 1;
    } else if (Tag_SkipSpace(&p) != 0) {
        ret = 1;
    } else if (Tag_Match(">", &p) != 0) {
        ret = 1;
    } else if (Tag_CopyUntil(end, body, &p) != 0) {
        ret = 1;
    } else if (Tag_SkipSpace(&p) != 0) {
        ret = 1;
    } else if (Tag_Match(">", &p) != 0) {
        ret = 1;
    } else {
        *pos = p;
    }
    return ret;
}

