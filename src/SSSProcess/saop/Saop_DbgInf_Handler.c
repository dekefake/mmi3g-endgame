/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saop.h"

int Saop_DbgInf_Handler(void *data, struct SaopMessage *msg)
{
    int ret = 1;
    struct SaopSvcComp *comp;

    if (data != 0) {
        comp = data;
        if (msg == 0) {
            CDispatcher_SendError2Router(comp->cdispatcher, "Saop_DbgInf_Handler(): invalid message.\n");
            return 1;
        }
        if (SaopDbgInfo_SetValues(comp->dbg, msg->values) != 0)
            ret = SaopSvcComp_SendIdentFVResp(comp, (struct GCFStruct *)msg, "saop_error", "SAOP_ERROR");
        else
            ret = SaopSvcComp_SendIdentFVResp(comp, (struct GCFStruct *)msg, "saop_error", "SAOP_OK");
        if (ret != 0) {
            CDispatcher_SendError2Router(comp->cdispatcher,
                "Saop_DbgInf_Handler(): SaopSvcComp_SendIdentFVResp() failed.\n");
            ret = 1;
        }
    }
    return ret;
}
