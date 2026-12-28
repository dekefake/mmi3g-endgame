/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "callback.h"

int SPM_CtrlResetCB(void *data) __asm__("FUN_0807180c");

int SPM_CtrlResetCB(void *data)
{
    struct SPMMsg *convertMsg = 0;
    struct SPMMsg *matchMsg = 0;
    int ret = 1;
    struct SPM *spm = data;

    if (spm == 0)
        return 1;
    if ((convertMsg = SPMMsg_Create(6)) == 0 || (matchMsg = SPMMsg_Create(6)) == 0) {
        ret = 0;
        CDispatcher_SendError2Router(spm->cdispatcher, "SPM_CtrlResetCB(): ***ERROR*** create msg for thread failed");
    }
    if (ret == 1) {
        if (SPMConvert_SetAbortFlag(spm->converter, 1) != 1) {
            SPMMsg_Free(&convertMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_CtrlResetCB(): ***ERROR*** SPMConvertSetAbortFlag() failed");
            ret = 0;
        } else if (SPMConvert_SetAbort(spm->converter) != 1) {
            SPMMsg_Free(&convertMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_CtrlResetCB(): ***ERROR*** SPMConvertSetAbort() failed");
            ret = 0;
        } else if (MsgQueue_SendMsg(SPMConvert_GetQueue(spm->converter), convertMsg, 0) != 0) {
            SPMMsg_Free(&convertMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_CtrlResetCB(): ***ERROR*** could not send msg to the convert thread");
            ret = 0;
        }
        if (SPMMatch_SetAbortFlag(spm->matcher, 1) != 1) {
            SPMMsg_Free(&matchMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_CtrlResetCB(): ***ERROR*** SPMMatchSetAbortFlag() failed");
            ret = 0;
        } else if (SPMMatch_SetAbort(spm->matcher) != 1) {
            SPMMsg_Free(&convertMsg);
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_CtrlResetCB(): ***ERROR*** SPMMatchSetAbort() failed");
            ret = 0;
        } else if (MsgQueue_SendMsg(SPMMatch_GetQueue(spm->matcher), matchMsg, 0) != 0) {
            SPMMsg_Free(&matchMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_CtrlResetCB(): ***ERROR*** could not send msg to the convert thread");
            ret = 0;
        }
        if (ret == 1) {
            if (StarRec_PAL_SemaWait(SPMMatch_GetAbortSema(spm->matcher)) != 0) {
                ret = 0;
                CDispatcher_SendError2Router(spm->cdispatcher, "SPM_CtrlResetCB: StarRec_PAL_SemaWait(matcher) failed");
            }
            if (StarRec_PAL_SemaWait(SPMConvert_GetAbortSema(spm->converter)) != 0) {
                ret = 0;
                CDispatcher_SendError2Router(spm->cdispatcher,
                    "SPM_CtrlResetCB: StarRec_PAL_SemaWait(converter) failed");
            }
            if (ret == 1 && SCLList_Clear(spm->lists) != 1)
                CDispatcher_SendError2Router(spm->cdispatcher, "ERROR: SPM_CtrlResetCB(): SPMResBuffEmpty() failed.");
        }
    }
    if (spm->tracing == 1 && Tracer_DeleteElemsOfTraceObject(spm->tracer, "SCL_Temp") != 0)
        CDispatcher_SendError2Router(spm->cdispatcher,
            "ERROR: SPM_CtrlResetCB(): Tracer_DeleteElemsOfTraceObject(tempSCL) failed");
    if (SPMConvert_SetAbortFlag(spm->converter, 0) != 1)
        CDispatcher_SendError2Router(spm->cdispatcher, "ERROR: SPM_CtrlResetCB(): SPMConvertSetAbortFlag() failed.");
    else if (SPMConvert_ResetAbort(spm->converter) != 1)
        CDispatcher_SendError2Router(spm->cdispatcher, "ERROR: SPM_CtrlResetCB(): SPMConvertResetAbort() failed.");
    else if (SPMMatch_ResetAbort(spm->matcher) != 1)
        CDispatcher_SendError2Router(spm->cdispatcher, "ERROR: SPM_CtrlResetCB(): SPMMatchResetAbort() failed.");
    else if (SPMMatch_SetAbortFlag(spm->matcher, 0) != 1)
        CDispatcher_SendError2Router(spm->cdispatcher, "ERROR: SPM_CtrlResetCB(): SPMConvertSetAbortFlag() failed.");
    return 0;
}
