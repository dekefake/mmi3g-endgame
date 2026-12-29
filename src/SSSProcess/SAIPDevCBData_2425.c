/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/starrec.h"

void *internStarRec_PAL_realloc(void *p, int size);
char *StarRec_PAL_strncpy(char *dst, const char *src, int n);

int Rps_CopyText(char **value, const char *text, int len) __asm__("FUN_08104598");

int Rps_CopyText(char **value, const char *text, int len)
{
    char *buf = internStarRec_PAL_realloc(*value, len + 1);

    if (buf == 0)
        return -5;
    *value = StarRec_PAL_strncpy(buf, text, len);
    (*value)[len] = 0;
    return 0;
}

void **Rps_GetValue(struct Rps *rps, int id) __asm__("FUN_081045e4");

void **Rps_GetValue(struct Rps *rps, int id)
{
    struct RpsItem *item = Rps_Find(rps, 0, id);

    if (item == 0)
        return 0;
    return item->value;
}
