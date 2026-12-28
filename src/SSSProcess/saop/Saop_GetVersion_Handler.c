/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saop.h"

static inline int SaopSvcComp_SendVersionResp(struct SaopSvcComp *comp, struct GCFStruct *msg)
{
    int ret = 0;
    struct GCFStruct *resp = 0;

    if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "SaopSvcComp_SendVersionResp(): GCFStruct_CreateRespHeader() failed.\n");
        ret = 1;
    } else if (SaopSvcComp_AppendVersionInfo(comp, resp, "def_version_list", "ID_SAOP", "3.0.0") != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "SaopSvcComp_SendVersionResp(): SaopSvcComp_AppendVersionInfo(def_version_list) failed.\n");
        GCFStruct_FreeGCFStruct(resp);
        ret = 1;
    } else if (SaopSvcComp_AppendVersionInfo(comp, resp, "need_version_list", 0, 0) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "SaopSvcComp_SendVersionResp(): SaopSvcComp_AppendVersionInfo(need_version_list) failed.\n");
        GCFStruct_FreeGCFStruct(resp);
        ret = 1;
    } else if (GCFStruct_AppendIdentFV(resp, "getversion_error", "SSS_OK") != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "SaopSvcComp_SendVersionResp(): GCFStruct_AppendIdentFV() failed.\n");
        GCFStruct_FreeGCFStruct(resp);
        ret = 1;
    } else if (CDispatcher_SendGCFStruct2Router(comp->cdispatcher, resp) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "SaopSvcComp_SendVersionResp(): CDispatcher_SendGCFStruct2Router() failed.\n");
        GCFStruct_FreeGCFStruct(resp);
        ret = 1;
    }
    return ret;
}

int Saop_GetVersion_Handler(void *data, struct GCFStruct *msg)
{
    int ret = 0;
    struct SaopSvcComp *comp;

    if (data == 0)
        ret = 1;
    else {
    comp = data;
    if (msg == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "Saop_GetVersion_Handler(): invalid message.\n");
        ret = 1;
    } else {
        ret = SaopSvcComp_SendVersionResp(comp, msg);
        if (ret != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "Saop_GetVersion_Handler(): SaopSvcComp_SendIdentFVResp() failed.\n");
            ret = 1;
        }
    }
    }
    return ret;
}
