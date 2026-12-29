/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "enroll.h"

const char *GetPatternNrList(struct SSDsrEnroll *enroll, const char *rulename, int *count, int **list)
{
    const char *status;

    if (enroll == 0) {
        status = "DSR_ERROR";
    } else {
        if (rulename == 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Passed rule name invalid", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "GetPatternNrList: SSDsr_SetErrorMsg() failed");
            }
            status = "DSR_ERROR";
        } else if (list == 0) {
            if (SSDsr_SetErrorMsg(enroll->dsr, "Error: Internal passed pattern ID list invalid", 0) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "GetPatternNrList: SSDsr_SetErrorMsg() failed");
            }
            status = "DSR_ERROR";
        } else if (DsrF_GetStarRecParam(SSDsr_GetHandle(enroll->dsr), 524, rulename, count, list) == 0) {
            status = "DSR_OK";
        } else {
            if (SSDsr_SetErrorMsg(enroll->dsr, "DSR ", DsrF_GetErrorText(SSDsr_GetHandle(enroll->dsr))) != 1) {
                CDispatcher_SendError2Router(enroll->cdispatcher, "GetPatternNrList: SSDsr_SetErrorMsg() failed");
            }
            status = "DSR_ERROR";
        }
    }
    return status;
}
