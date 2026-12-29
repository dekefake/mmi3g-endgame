/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dun.h"

void dun_SendError(void *owner, const char *msg)
{
    CDispatcher_SendError2Router(owner, msg);
}
