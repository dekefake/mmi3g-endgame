/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int StarRec_PAL_SemaInit(void **sema, int count);
int StarRec_PAL_SemaDeInit(void **sema);
int StarRec_PAL_SemaWait(void *sema);
int SSDsr_SetTimer(struct SSDsr *dsr, void *call, void *arg) __asm__("FUN_080e6698");
int SSDsr_Finish(struct SSDsr *dsr) __asm__("FUN_080e9970");
int SSDsr_IsRecogResultActive(struct SSDsr *dsr, int *active) __asm__("FUN_080e8898");
int SSDsr_Reset(struct SSDsr *dsr) __asm__("FUN_080e9bc0");

int SSDsr_Reset(struct SSDsr *handle)
{
    struct SSDsr *dsr;
    int active = 1;
    int err;

    if (handle == 0)
        return 1;
    dsr = handle;
    if (dsr->handle >= 0) {
        if (dsr->timerStarted > 0)
            SSDsr_SetTimer(dsr, 0, 0);
        if (SSDsr_Finish(dsr) != 0 && dsr->router != 0)
            CDispatcher_SendError2Router(dsr->router, "ERROR: Reset SpeechService failed.");
    }
    if (dsr->resetLock != 0) {
        if (StarRec_PAL_MutexWait(dsr->resetLock) != 0) {
            if (dsr->router != 0)
                CDispatcher_SendError2Router(dsr->router,
                    "ERROR: Reset SpeechService: StarRec_PAL_MutexWait() RSET_Lock_Mutex failed");
        } else {
            err = SSDsr_IsRecogResultActive(dsr, &active);
            if (err != 0) {
                if (dsr->router != 0)
                    CDispatcher_SendError2Router(dsr->router,
                        "ERROR: Reset SpeechService: SSDsr_IsRecogResultActive() failed");
                if (StarRec_PAL_MutexSignal(dsr->resetLock) != 0 && dsr->router != 0)
                    CDispatcher_SendError2Router(dsr->router,
                        "ERROR: Reset SpeechService: StarRec_PAL_MutexSignal() RSET_Lock_Mutex failed");
            } else if (active == 1) {
                if (StarRec_PAL_SemaInit(&dsr->resetSema, 0) != 0) {
                    dsr->resetSema = 0;
                    if (StarRec_PAL_MutexSignal(dsr->resetLock) != 0 && dsr->router != 0)
                        CDispatcher_SendError2Router(dsr->router,
                            "ERROR: Reset SpeechService: StarRec_PAL_MutexSignal() RSET_Lock_Mutex failed");
                    if (dsr->router != 0)
                        CDispatcher_SendError2Router(dsr->router,
                            "ERROR: Reset SpeechService: StarRec_PAL_SemaInit() failed");
                    return 0;
                }
                if (StarRec_PAL_MutexSignal(dsr->resetLock) != 0 && dsr->router != 0)
                    CDispatcher_SendError2Router(dsr->router,
                        "ERROR: Reset SpeechService: StarRec_PAL_MutexSignal() RSET_Lock_Mutex failed");
                if (StarRec_PAL_SemaWait(dsr->resetSema) != 0 && dsr->router != 0)
                    CDispatcher_SendError2Router(dsr->router,
                        "ERROR: Reset SpeechService: StarRec_PAL_SemaWait() failed");
                if (StarRec_PAL_MutexWait(dsr->resetLock) != 0 && dsr->router != 0)
                    CDispatcher_SendError2Router(dsr->router,
                        "ERROR: Reset SpeechService: StarRec_PAL_MutexWait() RSET_Lock_Mutex failed");
                if (StarRec_PAL_SemaDeInit(&dsr->resetSema) != 0 && dsr->router != 0)
                    CDispatcher_SendError2Router(dsr->router,
                        "ERROR: Reset SpeechService: StarRec_PAL_SemaDeInit() failed");
                if (StarRec_PAL_MutexSignal(dsr->resetLock) != 0 && dsr->router != 0)
                    CDispatcher_SendError2Router(dsr->router,
                        "ERROR: Reset SpeechService: StarRec_PAL_MutexSignal() RSET_Lock_Mutex failed");
            } else {
                if (StarRec_PAL_MutexSignal(dsr->resetLock) != 0 && dsr->router != 0)
                    CDispatcher_SendError2Router(dsr->router,
                        "ERROR: Reset SpeechService: StarRec_PAL_MutexSignal() RSET_Lock_Mutex failed");
            }
        }
    }
    return 0;
}
