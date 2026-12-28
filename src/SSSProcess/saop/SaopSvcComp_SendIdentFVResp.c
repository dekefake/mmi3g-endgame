/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saop.h"

int SaopSvcComp_SendIdentFVResp(struct SaopSvcComp *comp, struct GCFStruct *msg, const char *name, const char *value)
{
    int ret = 0;
    struct GCFStruct *resp = 0;

    if (comp == 0)
        ret = 1;
    else if (msg == 0 || name == 0 || value == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "SaopSvcComp_SendIdentFVResp(): invalid Parameter.\n");
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "SaopSvcComp_SendIdentFVResp(): GCFStruct_CreateRespHeader() failed.\n");
        ret = 1;
    } else if (GCFStruct_AppendIdentFV(resp, name, value) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "SaopSvcComp_SendIdentFVResp(): GCFStruct_AppendIdentFV() failed.\n");
        GCFStruct_FreeGCFStruct(resp);
        ret = 1;
    } else if (CDispatcher_SendGCFStruct2Router(comp->cdispatcher, resp) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "SaopSvcComp_SendIdentFVResp(): CDispatcher_SendGCFStruct2Router() failed.\n");
        GCFStruct_FreeGCFStruct(resp);
        ret = 1;
    }
    return ret;
}
