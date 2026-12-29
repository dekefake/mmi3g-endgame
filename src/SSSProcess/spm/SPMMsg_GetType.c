/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "msg.h"

int SPMMsg_GetType(struct SPMMsg *msg)
{
    int ret = 1;

    if (msg != 0)
        ret = msg->type;
    return ret;
}
