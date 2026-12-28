/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

int Tag_ReadBreak(char *strength, char *time, const char **pos) __asm__("FUN_080e0efc");

int Tag_ReadBreak(char *strength, char *time, const char **pos)
{
    int ret = 0;
    unsigned int count = 0;
    int done = 0;
    const char *p = *pos;
    int size = 0;
    int id = 0;
    int haveTime = 0;

    if (strength == 0 || time == 0 || Tag_Match("break", &p) != 0) {
        ret = 1;
    } else {
        *strength = 0;
        *time = 0;
        do {
            if (Tag_SkipSpace(&p) != 0)
                ret = 1;
            if (Tag_FindNameEnd(p, &size) != 0 || Tag_GetAttribute(p, size, &id) != 0) {
                ret = 1;
            } else {
                switch (id) {
                case 2:
                    if (count > 1 || Tag_ReadAttribute("strength", strength, &p) != 0)
                        ret = 1;
                    else if (Tag_IsEmptyClose(p) == 0) {
                        if (haveTime == 1)
                            done = 1;
                        else
                            ret = 1;
                    } else {
                        count++;
                    }
                    break;
                case 1:
                    if (count > 1 || Tag_ReadAttribute("time", time, &p) != 0) {
                        ret = 1;
                    } else if (Tag_IsEmptyClose(p) == 0) {
                        done = 1;
                    } else {
                        count++;
                        haveTime = 1;
                    }
                    break;
                default:
                    ret = 1;
                    break;
                }
            }
        } while ((done ^ 1) & (ret ^ 1));
        if (done & (ret ^ 1)) {
            if (Tag_SkipSpace(&p) != 0 || Tag_Match("/>", &p) != 0)
                ret = 1;
            else
                *pos = p;
        }
    }
    return ret;
}
