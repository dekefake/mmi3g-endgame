/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int SSDsrEnroll_SendRespMsgOfGetPromptWait(struct SSDsrEnroll *enroll, struct GCFStruct *resp, const char *result)
    __asm__("FUN_0806a3c4");

int SSDsrEnroll_SendRespMsgOfGetPromptWait(struct SSDsrEnroll *enroll, struct GCFStruct *resp, const char *result)
{
    int ret = 0;

    if (enroll == 0) {
        ret = 1;
    } else if (enroll->cdispatcher == 0) {
        ret = 1;
    } else if (resp == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPromptWait: SSDsrEnroll_SendRespMsgOfGetPromptWait(), invalid parameter pRespGCFStruct");
        ret = 1;
    } else if (result == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPromptWait: SSDsrEnroll_SendRespMsgOfGetPromptWait(), invalid parameter pResultString");
        ret = 1;
    } else if (GCFStruct_AppendIdentFV(resp, "getprwait_error", result) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPromptWait: SSDsrEnroll_SendRespMsgOfGetPromptWait(), GCFStruct_AppendIdentFV() failed");
        ret = 1;
    } else if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_GetPromptWait: SSDsrEnroll_SendRespMsgOfGetPromptWait(), CDispatcher_SendGCFStruct2Router() failed");
        ret = 1;
    } else {
        resp = 0;
    }
    if (resp != 0)
        GCFStruct_FreeGCFStruct(resp);
    return ret;
}
