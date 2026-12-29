/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saipmodule.h"

int SAIPSrcData_SetCCChannel(struct SAIPSrcData *src, void *channel)
{
    int ret = 1;

    if (src == 0 || channel == 0)
        ret = 4;
    else
        src->ccChannel = channel;
    return ret;
}

int SAIPSrcData_GetCCChannel(struct SAIPSrcData *src, void **channel)
{
    int ret = 1;

    if (src == 0 || channel == 0)
        ret = 4;
    else
        *channel = src->ccChannel;
    return ret;
}

int SAIPSrcData_SetChannelNo(struct SAIPSrcData *src, int channelNo)
{
    int ret = 1;

    if (src == 0 || channelNo == 0)
        ret = 4;
    else
        src->channelNo = channelNo;
    return ret;
}

int SAIPSrcData_GetChannelNo(struct SAIPSrcData *src, int *channelNo)
{
    int ret = 1;

    if (src == 0 || channelNo == 0)
        ret = 4;
    else
        *channelNo = src->channelNo;
    return ret;
}
