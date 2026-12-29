/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "callback.h"

void SPMCheck_FreePath(void *cdispatcher, char **path) __asm__("FUN_08078e28");
int SPM_ConvertListAvailableCB(void *data, struct GCFStruct *msg) __asm__("FUN_08073964");

int SPM_ConvertListAvailableCB(void *data, struct GCFStruct *msg)
{
    struct SPM *spm = data;
    const char *name = 0;
    char *path = 0;
    int ret = 0;
    int status = 1;

    if (spm == 0 || msg == 0)
        return 1;
    if (msg->type != GCF_CALL) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListAvailableCB: Invalid GCF message type");
        status = 6;
        ret = 1;
    } else if (GCFStruct_GetString(msg, "convert_list", &name) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher,
            "SPM_ConvertListAvailableCB: GCFStruct_GetString(convert_list) failed");
        status = 6;
        ret = 1;
    } else if (StarRec_PAL_strcmp("", name) == 0) {
        status = 6;
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListCB: invalid list name");
    } else if (SPMSCLBuffContains(spm->lists, name) != 1 && SPMCheckSCL(spm->cdispatcher, name, &path) != 1) {
        if (path == 0)
            status = 6;
        else
            status = 4;
    }
    if (path != 0)
        SPMCheck_FreePath(spm->cdispatcher, &path);
    if (BuildAndSendSimpleResp(spm->cdispatcher, status, msg) != 1) {
        ret = 1;
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListAvailableCB: BuildAndSendSimpleResp() failed.");
    }
    return ret;
}
