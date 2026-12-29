/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "match.h"

int SPMMatchSetAbortFlag(struct SPMMatcher *matcher, int value)
{
    int ret = 0;

    if (matcher != 0) {
        matcher->abort = value;
        ret = 1;
    }
    return ret;
}

int SPMMatchGetState(struct SPMMatcher *matcher)
{
    int ret = 0;

    if (matcher != 0)
        ret = matcher->state;
    return ret;
}

int SPMMatchSetSortResult(struct SPMMatcher *matcher, int value)
{
    int ret = 0;

    if (matcher != 0) {
        matcher->sortResult = value;
        ret = 1;
    }
    return ret;
}

int SPMMatchSetEncoding(struct SPMMatcher *matcher, int value)
{
    int ret = 0;

    if (matcher != 0) {
        matcher->encoding = value;
        ret = 1;
    }
    return ret;
}

int SPMMatchGetEncoding(struct SPMMatcher *matcher)
{
    int ret = 3;

    if (matcher != 0)
        ret = matcher->encoding;
    return ret;
}
