/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

int GCFStruct_GetIdentifier(struct GCFStruct *gcf, const char *name, const char **value);
int SSDsrEnroll_SetVERulePatternInListRespMsgCb(void *data, struct GCFStruct *msg) __asm__("FUN_0806b654");

int SSDsrEnroll_SetVERulePatternInListRespMsgCb(void *data, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    const char *error = 0;

    if (data == 0)
        return 1;
    enroll = data;
    if (msg == 0) {
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb() Passed parameter msg invalid");
        if (StarRec_PAL_MutexWait(enroll->f76) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb() WaitMutex() SetPatternRunningMutex "
                "failed");
        enroll->f92[0] = 0;
        if (StarRec_PAL_MutexSignal(enroll->f76) != 0)
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb() SignalMutex() SetPatternRunningMutex "
                "failed");
        return 1;
    }
    if (StarRec_PAL_MutexWait(enroll->f76) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb() WaitMutex() SetPatternRunningMutex failed");
    if (enroll->f92[0] == 1) {
        if (enroll->f56 == 0) {
            enroll->f92[0] = 0;
            if (StarRec_PAL_MutexSignal(enroll->f76) != 0)
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb() SignalMutex() "
                    "SetPatternRunningMutex failed");
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb() ,Internal error, "
                "ssEnroll->SetPatternRespGCFStruct is NULL");
            return 1;
        }
        if (GCFStruct_GetIdentifier(msg, "error", &error) != 0) {
            enroll->f92[0] = 0;
            GCFStruct_FreeGCFStruct(enroll->f56);
            enroll->f56 = 0;
            if (StarRec_PAL_MutexSignal(enroll->f76) != 0)
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb() SignalMutex() "
                    "SetPatternRunningMutex failed");
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb(), unable to get response parameter");
            return 1;
        }
        if (StarRec_PAL_strcmp(error, "VERulePatternList_Error_None") != 0) {
            if (GCFStruct_AppendIdentFV(enroll->f56, "setpat_error", "DSR_ERROR") != 0) {
                enroll->f92[0] = 0;
                GCFStruct_FreeGCFStruct(enroll->f56);
                enroll->f56 = 0;
                if (StarRec_PAL_MutexSignal(enroll->f76) != 0)
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb() SignalMutex() "
                        "SetPatternRunningMutex failed");
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb(), Can't create response message "
                    "error parameter");
                return 1;
            }
        } else {
            if (GCFStruct_AppendIdentFV(enroll->f56, "setpat_error", "DSR_OK") != 0) {
                enroll->f92[0] = 0;
                GCFStruct_FreeGCFStruct(enroll->f56);
                enroll->f56 = 0;
                if (StarRec_PAL_MutexSignal(enroll->f76) != 0)
                    CDispatcher_SendError2Router(enroll->cdispatcher,
                        "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb() SignalMutex() "
                        "SetPatternRunningMutex failed");
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb(), Can't create response message "
                    "error parameter");
                return 1;
            }
        }
        if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, enroll->f56) != 0) {
            enroll->f92[0] = 0;
            GCFStruct_FreeGCFStruct(enroll->f56);
            enroll->f56 = 0;
            if (StarRec_PAL_MutexSignal(enroll->f76) != 0)
                CDispatcher_SendError2Router(enroll->cdispatcher,
                    "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb() SignalMutex() "
                    "SetPatternRunningMutex failed");
            CDispatcher_SendError2Router(enroll->cdispatcher,
                "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb(), Can't send response message");
            return 1;
        }
        enroll->f56 = 0;
    }
    enroll->f92[0] = 0;
    if (StarRec_PAL_MutexSignal(enroll->f76) != 0)
        CDispatcher_SendError2Router(enroll->cdispatcher,
            "DSR_SetPatterns: SSDsrEnroll_SetVERulePatternInListRespMsgCb() SignalMutex() SetPatternRunningMutex "
            "failed");
    return 0;
}
