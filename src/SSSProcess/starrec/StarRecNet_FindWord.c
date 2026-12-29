/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"

int StarRecNet_FindWord(struct StarRecNet *net, const char *name)
{
    int i;
    int found = -1;
    const char *item;

    for (i = 0;; i++) {
        item = StarRecNet_GetWordName(net, i);
        if (StarRec_PAL_strcmp(name, item) == 0) {
            found = i;
            break;
        }
        if (StarRec_PAL_strcmp("<unknown>", item) == 0)
            break;
    }
    return found;
}
