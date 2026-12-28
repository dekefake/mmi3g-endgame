/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "audiopp.h"

int audiopp_sendGCFResp(struct audiopp_module *m, void *resp, const char *ident, const char *value)
{
    int ret = 0;

    if (m == 0) {
        CDispatcher_SendError2Router(m->owner, "audiopp_sendGCFResp() : invalid component handle.");
        ret = 1;
    } else if (resp == 0 || ident == 0 || value == 0) {
        CDispatcher_SendError2Router(m->owner, "audiopp_sendGCFResp() : invalid parameter.");
        ret = 1;
    } else {
        if (GCFStruct_AppendIdentFV(resp, ident, value) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "audiopp_sendGCFResp() : GCFStruct_AppendIdentFV() failed.");
        }
        if (CDispatcher_SendGCFStruct2Router(m->owner, resp) != 0) {
            CDispatcher_SendError2Router(m->owner,
                "audiopp_sendGCFResp() : CDispatcher_SendGCFStruct2Router() failed.");
            ret = 1;
        }
    }
    if (ret != 0) {
        if (resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return ret;
}
