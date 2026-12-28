/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "spm.h"

int SPM_MatchSCLDelete(void *matcher, const char *name) __asm__("FUN_08081048");
int SPM_ConvertListDeleteCB(struct SPM *spm, struct GCFStruct *msg) __asm__("FUN_08073a6c");

int SPM_ConvertListDeleteCB(struct SPM *spm, struct GCFStruct *msg)
{
    const char *name = 0;
    int ret = 0;
    int status;

    if (spm == 0 || msg == 0)
        return 1;
    if (msg->type != 1) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListDeleteCB: Invalid GCF message type");
        return 0;
    }
    if (GCFStruct_GetString(msg, "convert_list", &name) != 0) {
        CDispatcher_SendError2Router(spm->cdispatcher,
            "SPM_ConvertListDeleteCB: GCFStruct_GetString(convert_list) failed");
        status = 6;
    } else if (StarRec_PAL_strcmp("", name) == 0) {
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListCB: invalid list name");
        status = 4;
    } else {
        status = SPM_MatchSCLDelete(spm->matcher, name);
        if (status != 1) {
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListDeleteCB: SPM_MatchSCLDelete() failed");
        }
    }
    if (BuildAndSendSimpleResp(spm->cdispatcher, status, msg) != 1) {
        ret = 1;
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_ConvertListDeleteCB: BuildAndSendSimpleResp() failed");
    }
    return ret;
}
