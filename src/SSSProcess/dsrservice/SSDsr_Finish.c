/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int StarRec_PAL_fclose(void *file);
int DsrF_GetStarRecStatus(int handle, unsigned short *state) __asm__("FUN_080aee18");
int DsrF_AbortEnroll(int handle) __asm__("FUN_080af980");
int DsrF_Abort(int handle) __asm__("FUN_080afa84");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
int StarRec_Pdb_DeInit(void **pdb) __asm__("FUN_080a4a08");
int SSDsr_Finish(struct SSDsr *dsr) __asm__("FUN_080e9970");

int SSDsr_Finish(struct SSDsr *dsr)
{
    unsigned short state[2];
    struct DsrGrammar *grammars;
    int i;
    int clear = 0;

    if (dsr == 0)
        return 3;
    if (StarRec_PAL_MutexWait(dsr->audioLock) != 0)
        CDispatcher_SendError2Router(dsr->router, "ERROR: SSDsr_Finish() StarRec_PAL_MutexWait() DSR locking failed");
    dsr->f36 = clear;
    if (StarRec_PAL_MutexWait(dsr->fileLock) != 0)
        CDispatcher_SendError2Router(dsr->router,
            "ERROR: SSDsr_Finish() StarRec_PAL_MutexWait() FromFile_Mutex failed");
    if (dsr->file != 0) {
        StarRec_PAL_fclose(dsr->file);
        dsr->file = (void *)clear;
    }
    if (StarRec_PAL_MutexSignal(dsr->fileLock) != 0)
        CDispatcher_SendError2Router(dsr->router,
            "ERROR: SSDsr_Finish() StarRec_PAL_MutexSignal() FromFile_Mutex failed");
    if (dsr->handle >= 0) {
        if (DsrF_GetStarRecStatus(dsr->handle, state) != 0) {
            CDispatcher_SendError2Router(dsr->router, "ERROR: SSDsr_Finish() DsrF_GetStarRecStatus()");
        } else if (state[0] == 5 || state[0] == 12 || state[0] == 10) {
            if (SSDsr_AbortRecog(dsr) != 0) {
                if (StarRec_PAL_MutexSignal(dsr->audioLock) != 0)
                    CDispatcher_SendError2Router(dsr->router,
                        "ERROR: SSDsr_Finish(), StarRec_PAL_MutexSignal() failed.");
                dsr->f36 = 1;
                return 3;
            }
        }
        if (DsrF_GetStarRecStatus(dsr->handle, state) != 0) {
            CDispatcher_SendError2Router(dsr->router, "ERROR: DsrF_GetStarRecStatus()");
        } else if (state[0] == 14 || state[0] == 11 || state[0] == 13 || state[0] == 15) {
            if (DsrF_AbortEnroll(dsr->handle) != 0)
                CDispatcher_SendError2Router(dsr->router, "ERROR: DsrF_AbortEnroll()");
        }
        if (dsr->pdb != 0) {
            if (StarRec_Pdb_DeInit(&dsr->pdb) != 0)
                CDispatcher_SendError2Router(dsr->router, "ERROR: StarRec_Pdb_DeInit() failed.");
        }
        if (DsrF_Abort(dsr->handle) != 0) {
            if (StarRec_PAL_MutexSignal(dsr->audioLock) != 0)
                CDispatcher_SendError2Router(dsr->router, "ERROR: SSDsr_Finish(), StarRec_PAL_MutexSignal() failed.");
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_Finish: SSDsr_SetErrorMsg() failed");
            dsr->f36 = 1;
            return 3;
        }
        dsr->handle = -1;
    }
    grammars = dsr->grammars;
    if (grammars != 0) {
        for (i = 0; grammars[i].name != 0; i++) {
            grammars[i].loaded = 0;
            grammars[i].id = -1;
        }
    }
    if (StarRec_PAL_MutexWait(dsr->lock) != 0)
        CDispatcher_SendError2Router(dsr->router, "ERROR: SSDsr_Finish() StarRec_PAL_MutexWait() mutex failed");
    if (dsr->started != 0 && dsr->started != 3)
        dsr->started = 0;
    if (StarRec_PAL_MutexSignal(dsr->lock) != 0)
        CDispatcher_SendError2Router(dsr->router, "ERROR: SSDsr_Finish() StarRec_PAL_MutexSignal() mutex failed");
    if (StarRec_PAL_MutexSignal(dsr->audioLock) != 0)
        CDispatcher_SendError2Router(dsr->router, "ERROR: SSDsr_Finish() StarRec_PAL_MutexSignal() DSR locking failed");
    return 0;
}
