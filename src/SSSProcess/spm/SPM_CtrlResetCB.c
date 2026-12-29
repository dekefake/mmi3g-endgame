/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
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
        if (SPMConvertSetAbortFlag(spm->converter, 1) != 1) {
            SPMMsg_Free(&convertMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_CtrlResetCB(): ***ERROR*** SPMConvertSetAbortFlag() failed");
            ret = 0;
        } else if (SPMConvertSetAbort(spm->converter) != 1) {
            SPMMsg_Free(&convertMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_CtrlResetCB(): ***ERROR*** SPMConvertSetAbort() failed");
            ret = 0;
        } else if (MsgQueue_SendMsg(SPMConvertGetQueue(spm->converter), convertMsg, 0) != 0) {
            SPMMsg_Free(&convertMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_CtrlResetCB(): ***ERROR*** could not send msg to the convert thread");
            ret = 0;
        }
        if (SPMMatchSetAbortFlag(spm->matcher, 1) != 1) {
            SPMMsg_Free(&matchMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_CtrlResetCB(): ***ERROR*** SPMMatchSetAbortFlag() failed");
            ret = 0;
        } else if (SPMMatchSetAbort(spm->matcher) != 1) {
            SPMMsg_Free(&convertMsg);
            CDispatcher_SendError2Router(spm->cdispatcher, "SPM_CtrlResetCB(): ***ERROR*** SPMMatchSetAbort() failed");
            ret = 0;
        } else if (MsgQueue_SendMsg(SPMMatchGetQueue(spm->matcher), matchMsg, 0) != 0) {
            SPMMsg_Free(&matchMsg);
            CDispatcher_SendError2Router(spm->cdispatcher,
                "SPM_CtrlResetCB(): ***ERROR*** could not send msg to the convert thread");
            ret = 0;
        }
        if (ret == 1) {
            if (StarRec_PAL_SemaWait(SPMMatchGetAbortSema(spm->matcher)) != 0) {
                ret = 0;
                CDispatcher_SendError2Router(spm->cdispatcher, "SPM_CtrlResetCB: StarRec_PAL_SemaWait(matcher) failed");
            }
            if (StarRec_PAL_SemaWait(SPMConvertGetAbortSema(spm->converter)) != 0) {
                ret = 0;
                CDispatcher_SendError2Router(spm->cdispatcher,
                    "SPM_CtrlResetCB: StarRec_PAL_SemaWait(converter) failed");
            }
            if (ret == 1 && SPMSCLBuffClear(spm->lists) != 1)
                CDispatcher_SendError2Router(spm->cdispatcher, "ERROR: SPM_CtrlResetCB(): SPMResBuffEmpty() failed.");
        }
    }
    if (spm->tracing == 1 && Tracer_DeleteElemsOfTraceObject(spm->tracer, "SCL_Temp") != 0)
        CDispatcher_SendError2Router(spm->cdispatcher,
            "ERROR: SPM_CtrlResetCB(): Tracer_DeleteElemsOfTraceObject(tempSCL) failed");
    if (SPMConvertSetAbortFlag(spm->converter, 0) != 1)
        CDispatcher_SendError2Router(spm->cdispatcher, "ERROR: SPM_CtrlResetCB(): SPMConvertSetAbortFlag() failed.");
    else if (SPMConvertResetAbort(spm->converter) != 1)
        CDispatcher_SendError2Router(spm->cdispatcher, "ERROR: SPM_CtrlResetCB(): SPMConvertResetAbort() failed.");
    else if (SPMMatchResetAbort(spm->matcher) != 1)
        CDispatcher_SendError2Router(spm->cdispatcher, "ERROR: SPM_CtrlResetCB(): SPMMatchResetAbort() failed.");
    else if (SPMMatchSetAbortFlag(spm->matcher, 0) != 1)
        CDispatcher_SendError2Router(spm->cdispatcher, "ERROR: SPM_CtrlResetCB(): SPMConvertSetAbortFlag() failed.");
    return 0;
}
