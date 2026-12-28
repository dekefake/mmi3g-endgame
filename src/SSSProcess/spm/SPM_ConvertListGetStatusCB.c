/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "spm.h"

int SPM_ConvertListGetStatusCB(void *data, struct GCFStruct *msg) __asm__("FUN_080722e4");

int SPM_ConvertListGetStatusCB(void *data, struct GCFStruct *msg)
{
    struct SPM *spm = data;

    if (spm == 0 || msg == 0)
        return 1;
    if (spm->converter == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListGetStatusCB: no Converter instance exists.");
        return 1;
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListGetStatusCB: Invalid GCF message type");
        return 0;
    }
    switch (SPMConvert_GetState(spm->converter)) {
    case 0:
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListGetStatusCB: converter not configured");
        if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
            return 1;
        break;
    case 1:
        if (BuildAndSendSimpleResp(spm->cdispatcher, 1, msg) != 1)
            return 1;
        break;
    case 2:
        if (BuildAndSendSimpleResp(spm->cdispatcher, 2, msg) != 1)
            return 1;
        break;
    case 4:
        if (SPMConvert_GetError(spm->converter) == 5) {
            if (BuildAndSendSimpleResp(spm->cdispatcher, 5, msg) != 1)
                return 1;
        } else {
            if (BuildAndSendSimpleResp(spm->cdispatcher, 6, msg) != 1)
                return 1;
        }
        break;
    case 3:
        if (BuildAndSendSimpleResp(spm->cdispatcher, 3, msg) != 1)
            return 1;
        break;
    }
    return 0;
}
