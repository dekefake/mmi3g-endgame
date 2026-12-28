/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "amxsvccomp.h"

int sAmxSvcComp_CbSetMonitoring(void *data, void *message)
{
    struct AmxSvcComp *comp = data;
    struct GCFStruct *msg = message;
    int ret = 0;
    struct GCFListFV *channels = 0;
    const int *cycle = 0;

    if (comp == 0)
        ret = 1;
    else if (msg == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher, "sAmxSvcComp_CbSetMonitoring(): invalid parameter 'pMessage'.");
        ret = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(comp->cdispatcher, "ERROR sAmxSvcComp_CbSetMonitoring: invalid GCF message type");
        ret = 1;
    } else if (comp->module->trace == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "ERROR sAmxSvcComp_CbSetMonitoring: monitoring function pointer not available.");
        ret = 1;
    } else if (GCFStruct_GetFVInteger(msg->values, "msg_lost_mon_cycle", &cycle) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_CbSetMonitoring: GCFStruct_GetFVInteger() failed.");
        ret = 1;
    } else if (GCFStruct_GetNextFV4Name(msg->values, "channel_name_list", &channels) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_CbSetMonitoring: GCFStruct_GetNextFV4Name() failed.");
        ret = 1;
    } else if (AudioMatrix_SetTrace(comp->matrix, channels, *cycle, comp->module->trace) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_CbSetMonitoring: AudioMatrix_SetMonitoring() failed.");
        ret = 1;
    }
    if (comp != 0) {
        if (ret == 0) {
            if (sAmxSvcComp_SendResponse(comp, msg, 0) != 0) {
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "sAmxSvcComp_CbSetMonitoring: sAmxSvcComp_SendResponse() failed.");
                ret = 1;
            }
        } else {
            if (sAmxSvcComp_SendResponse(comp, msg, 1) != 0)
                CDispatcher_SendError2Router(comp->cdispatcher,
                    "sAmxSvcComp_CbSetMonitoring: sAmxSvcComp_SendResponse() failed.");
            ret = 1;
        }
    }
    return ret;
}
