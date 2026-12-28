/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "bssfbus.h"

int fbus_sendGCFResp(struct bssfbus *self, void *resp, const char *ident, const char *value)
{
    int ret = 0;

    if (self == 0) {
        ret = 1;
    } else if (resp == 0 || ident == 0 || value == 0) {
        fbus_SendError(self, "fbus_sendGCFResp(): invalid parameter.");
        ret = 1;
    } else {
        if (GCFStruct_AppendIdentFV(resp, ident, value) != 0) {
            fbus_SendError(self, "fbus_sendGCFResp(): GCFStruct_AppendIdentFV() failed.");
            ret = 1;
        }
        if (CDispatcher_SendGCFStruct2Router(self->owner, resp) != 0) {
            fbus_SendError(self, "fbus_sendGCFResp(): CDispatcher_SendGCFStruct2Router() failed.");
            ret = 1;
        }
    }
    return ret;
}
