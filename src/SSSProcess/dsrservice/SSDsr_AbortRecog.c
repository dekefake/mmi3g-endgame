/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int StarRec_PAL_fclose(void *file);
int StarRec_PAL_remove(const char *name);
int RecogFile_Close(void **file) __asm__("FUN_080f2484");
int DsrF_SetParam(int handle, int no, ...) __asm__("FUN_080aa180");
int DsrF_GetStarRecStatus(int handle, u16 *state) __asm__("FUN_080aee18");
int DsrF_AbortRecog(int handle) __asm__("FUN_080ad894");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");

int SSDsr_AbortRecog(struct SSDsr *dsr)
{
    struct { u16 state; } s;

    if (dsr == 0)
        return 3;
    if (dsr->handle < 0)
    {
        if (SSDsr_SetErrorMsg(dsr, "Error: Recognizer isn't initialized", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (StarRec_PAL_MutexWait(dsr->lock) != 0)
    {
        if (SSDsr_SetErrorMsg(dsr, "Error: StarRec_PAL_MutexWait() failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (dsr->started == 1) {
        dsr->started = 0;
        if (dsr->resultState == 1) {
            dsr->resultState = 3;
            if (StarRec_PAL_SemaSignal(dsr->sema) != 0) {
                if (StarRec_PAL_MutexSignal(dsr->lock) != 0)
                {
                    if (SSDsr_SetErrorMsg(dsr, "Error: SignalMutex() failed", 0) != 1)
                        CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: SSDsr_SetErrorMsg() failed");
                    return 3;
                }
                {
                    if (SSDsr_SetErrorMsg(dsr, "Error: Signal GetParsingResultSema failed", 0) != 1)
                        CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: SSDsr_SetErrorMsg() failed");
                    return 3;
                }
            }
        }
        if (dsr->handle >= 0) {
            if (DsrF_GetStarRecStatus(dsr->handle, &s.state) != 0) {
                if (StarRec_PAL_MutexSignal(dsr->lock) != 0)
                {
                    if (SSDsr_SetErrorMsg(dsr, "Error: StarRec_PAL_MutexSignal() failed", 0) != 1)
                        CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: SSDsr_SetErrorMsg() failed");
                    return 3;
                }
                {
                    if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                        CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: SSDsr_SetErrorMsg() failed");
                    return 3;
                }
            }
            if (s.state == 5 || s.state == 10 || s.state == 12) {
                if (DsrF_AbortRecog(dsr->handle) != 0) {
                    if (StarRec_PAL_MutexSignal(dsr->lock) != 0)
                    {
                        if (SSDsr_SetErrorMsg(dsr, "Error: StarRec_PAL_MutexSignal() failed", 0) != 1)
                            CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: SSDsr_SetErrorMsg() failed");
                        return 3;
                    }
                    {
                        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                            CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: SSDsr_SetErrorMsg() failed");
                        return 3;
                    }
                }
                if (SSDsr_SendEvent2Router(dsr, "SSDSR_RECOG_CLOSED") != 1)
                    CDispatcher_SendError2Router(dsr->router,
                        "ERROR: SSDsr_SendEvent2Router() transmit the recog closed event failed.");
                if (DsrF_GetStarRecStatus(dsr->handle, &s.state) != 0) {
                    CDispatcher_SendError2Router(dsr->router,
                        "ERROR: SSDsr_AbortRecog(), DsrF_GetStarRecStatus() failed");
                } else if (s.state == 3 || s.state == 4 || s.state == 14 || s.state == 11 || s.state == 13) {
                    if (DsrF_SetParam(dsr->handle, 0x113, "") != 0)
                        CDispatcher_SendError2Router(dsr->router,
                            "ERROR: SSDsr_AbortRecog(), DsrF_SetStarRecParam() failed");
                    else if (dsr->f128[0] != 0)
                        StarRec_PAL_remove((char *)dsr->f128[0]);
                }
            }
            if (dsr->audioState == 1) {
                StarRec_PAL_MutexWait(dsr->fileLock);
                if (dsr->file == 0) {
                    if (dsr->audio->control(dsr->audio, 2, 0) != 0)
                        CDispatcher_SendError2Router(dsr->router,
                            "ERROR: SSDsr_AbortRecog(), fpSendInputCtrlMsg() failed");
                    else
                        dsr->audioState = 0;
                }
                StarRec_PAL_MutexSignal(dsr->fileLock);
            }
            if (DsrF_RegisterCallbackEx(dsr->handle, 0, 0, 0) != 0)
                CDispatcher_SendError2Router(dsr->router,
                    "ERROR: SSDsr_AbortRecog(), DsrF_RegisterCallbackEx() failed");
            if (DsrF_RegisterCallbackEx(dsr->handle, 7, 0, 0) != 0)
                CDispatcher_SendError2Router(dsr->router,
                    "ERROR: SSDsr_AbortRecog(), DsrF_RegisterCallbackEx() failed");
            if (dsr->vqv != 0)
                RecogFile_Close(&dsr->vqv);
            if (dsr->f200[0] == 1) {
                if (DsrF_SetParam(dsr->handle, 30000, 0) != 0)
                    CDispatcher_SendError2Router(dsr->router,
                        "ERROR: SSDsr_AbortRecog(), DsrF_SetStarRecParam() reset VQV recording failed.");
                else
                    dsr->f200[0] = 0;
            }
            if (dsr->f200[1] == 1) {
                if (DsrF_SetParam(dsr->handle, 30001, 0) != 0)
                    CDispatcher_SendError2Router(dsr->router,
                        "ERROR: SSDsr_AbortRecog(), DsrF_SetStarRecParam() reset VQV processing failed.");
                else
                    dsr->f200[1] = 0;
            }
        }
    } else if (dsr->started == 2) {
        if (dsr->resultState == 1) {
            dsr->started = 0;
            dsr->resultState = 3;
            if (StarRec_PAL_SemaSignal(dsr->sema) != 0) {
                if (StarRec_PAL_MutexSignal(dsr->lock) != 0)
                {
                    if (SSDsr_SetErrorMsg(dsr, "Error: StarRec_PAL_MutexSignal() failed", 0) != 1)
                        CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: SSDsr_SetErrorMsg() failed");
                    return 3;
                }
                {
                    if (SSDsr_SetErrorMsg(dsr, "Error: Signal GetParsingResultSema failed", 0) != 1)
                        CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: SSDsr_SetErrorMsg() failed");
                    return 3;
                }
            }
        }
    }
    if (dsr->resultState == 2)
        dsr->resultState = 3;
    if (StarRec_PAL_MutexSignal(dsr->lock) != 0)
    {
        if (SSDsr_SetErrorMsg(dsr, "Error: StarRec_PAL_MutexSignal() failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_AbortRecog: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    StarRec_PAL_MutexWait(dsr->fileLock);
    if (dsr->file != 0) {
        StarRec_PAL_fclose(dsr->file);
        dsr->file = 0;
    }
    if (dsr->recording != 0)
        RecogFile_Close(&dsr->recording);
    StarRec_PAL_MutexSignal(dsr->fileLock);
    return 0;
}
