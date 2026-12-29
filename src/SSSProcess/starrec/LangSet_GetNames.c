/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

char *LangSet_GetNames(struct LangSet *set, int width)
{
    char *names = internStarRec_PAL_malloc(set->num * width * 2);
    int i;

    for (i = 0; i < set->num; i++)
        StarRec_PAL_strcpy(names + i * width, set->names[i].name);
    for (i = 0; i < set->num; i++)
        StarRec_PAL_strcpy(names + (set->num + i) * width, set->names[i].variant);
    return names;
}
