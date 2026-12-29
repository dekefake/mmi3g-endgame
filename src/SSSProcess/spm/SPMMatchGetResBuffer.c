/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "match.h"

int SPMMatchGetResBuffer(struct SPMMatcher *matcher, void **buffer)
{
    int ret = 1;

    if (matcher == 0 || buffer == 0)
        ret = 0;
    else
        *buffer = matcher->result;
    return ret;
}

int SPMMatchSetCompareFunct(struct SPMMatcher *matcher, void *compare)
{
    int ret = 1;

    if (matcher == 0 || compare == 0)
        ret = 0;
    else
        matcher->compare = compare;
    return ret;
}
