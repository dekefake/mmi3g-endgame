/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "starrec.h"

int StarRecCode_Find(const char *names, const char *name)
{
    int i;
    int found = -1;
    const char *item;

    for (i = 0;; i++) {
        item = StarRecCode_GetName(names, i);
        if (StarRec_PAL_strcmp(name, item) == 0) {
            found = i;
            break;
        }
        if (StarRec_PAL_strcmp("<unknown>", item) == 0)
            break;
    }
    return found;
}
