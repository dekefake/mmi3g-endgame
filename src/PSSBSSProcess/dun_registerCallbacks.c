/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dun.h"

int dun_registerCallbacks(struct dun_module *self, struct dun_callback *cb)
{
    int fail = 0;

    if (self == 0)
        return 1;
    while (cb->msg != 0 && !fail) {
        if (CDispatcher_AddCallMsgListener(self->owner, *self->dispatcher, cb->msg, cb->a, cb->b, cb->c, self) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(self->owner, "registerCallbacks(): CDispatcher_AddCallMsgListener() failed.");
        }
        cb++;
    }
    return fail;
}
