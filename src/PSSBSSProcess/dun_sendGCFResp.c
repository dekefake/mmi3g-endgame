/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-reorder-blocks -fno-strict-aliasing -fno-gcse */
#include "dun.h"

int dun_timer __asm__("d_083b8650");

int dun_sendGCFResp(void **owner, void *resp, const char *ident, const char *value)
{
    int ret = 0;

    if (owner == 0) {
        ret = 1;
    } else if (resp == 0 || ident == 0 || value == 0) {
        CDispatcher_SendError2Router(*owner, "dun_sendGCFResp(): invalid parameter.");
        ret = 1;
    } else if (GCFStruct_AppendIdentFV(resp, ident, value) != 0) {
        CDispatcher_SendError2Router(*owner, "dun_sendGCFResp(): GCFStruct_AppendIdentFV() failed.");
        ret = 1;
    } else if (CDispatcher_SendGCFStruct2Router(*owner, resp) != 0) {
        CDispatcher_SendError2Router(*owner, "dun_sendGCFResp(): CDispatcher_SendGCFStruct2Router() failed.");
        ret = 1;
    }
    return ret;
}
