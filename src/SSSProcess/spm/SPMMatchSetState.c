/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "match.h"

int SPMMatchSetState(struct SPMMatcher *matcher, int value)
{
    int ret = 0;

    if (matcher != 0) {
        matcher->state = value;
        ret = 1;
    }
    return ret;
}

int SPMMatchGetError(struct SPMMatcher *matcher)
{
    int ret = 6;

    if (matcher != 0)
        ret = matcher->error;
    return ret;
}

void *SPMMatchGetDoneSema(struct SPMMatcher *matcher)
{
    void *ret = 0;

    if (matcher != 0)
        ret = matcher->doneSema;
    return ret;
}

void *SPMMatchGetAbortSema(struct SPMMatcher *matcher)
{
    void *ret = 0;

    if (matcher != 0)
        ret = matcher->abortSema;
    return ret;
}

int SPMMatchSetConfMatrix(struct SPMMatcher *matcher, void *value)
{
    int ret = 1;

    if (matcher == 0)
        ret = 0;
    else
        matcher->confMatrix = value;
    return ret;
}
