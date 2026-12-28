/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

int Tag_ReadPhoneme(char *alphabet, char *ph, char *body, const char **pos) __asm__("FUN_080e0cfc");

int Tag_ReadPhoneme(char *alphabet, char *ph, char *body, const char **pos)
{
    int ret = 0;
    int size = 0;
    const char *p = *pos;
    int id = 0;
    int done = 0;
    int havePh = 0;
    unsigned int count;
    char end[100];

    *ph = 0;
    *alphabet = 0;
    count = 0;
    if (Tag_Match("phoneme", &p) != 0) {
        ret = 1;
    } else {
        do {
            if (Tag_SkipSpace(&p) != 0)
                ret = 1;
            if (Tag_FindNameEnd(p, &size) != 0 || Tag_GetAttribute(p, size, &id) != 0) {
                ret = 1;
            } else {
                switch (id) {
                case 3:
                    if (count > 1 || Tag_ReadAttribute("alphabet", alphabet, &p) != 0) {
                        ret = 1;
                    } else if (Tag_IsClose(p) == 0) {
                        if (havePh == 1)
                            done = 1;
                        else
                            ret = 1;
                    } else {
                        count++;
                    }
                    break;
                case 5:
                    if (count > 1 || Tag_ReadIdAttribute("ph", ph, &p) != 0) {
                        ret = 1;
                    } else if (Tag_IsClose(p) == 0) {
                        done = 1;
                    } else {
                        count++;
                        havePh = 1;
                    }
                    break;
                default:
                    ret = 1;
                    break;
                }
            }
        } while ((done ^ 1) & (ret ^ 1));
        if (done & (ret ^ 1)) {
            StarRec_PAL_sprintf(end, "</%s", "phoneme");
            if (Tag_SkipSpace(&p) != 0 || Tag_Match(">", &p) != 0)
                ret = 1;
            else if (Tag_CopyUntil(end, body, &p) != 0 || Tag_SkipSpace(&p) != 0 || Tag_Match(">", &p) != 0)
                ret = 1;
            else
                *pos = p;
        }
    }
    return ret;
}
