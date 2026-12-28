/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

int Tag_GetAttribute(const char *text, int size, int *id)
{
    int ret = 0;

    if (text == 0 || id == 0) {
        ret = 1;
    } else if (size == 0) {
        ret = 1;
    } else if (StarRec_PAL_strncmp(text, "time", size) == 0) {
        *id = 1;
    } else if (StarRec_PAL_strncmp(text, "strength", size) == 0) {
        *id = 2;
    } else if (StarRec_PAL_strncmp(text, "alphabet", size) == 0) {
        *id = 3;
    } else if (StarRec_PAL_strncmp(text, "ph", size) == 0) {
        *id = 5;
    } else if (StarRec_PAL_strncmp(text, "sampa", size) == 0) {
        *id = 4;
    } else {
        *id = 0;
    }
    return ret;
}

