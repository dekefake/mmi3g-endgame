/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

struct PdbInit {
    int f0;
    int f4;
    int handle;
};

int StarRec_PAL_strlen(const char *s);
int SS_GetFilePath(void *cdispatcher, const char *dirname, const char *filename, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int StarRec_Pdb_Init(void **pdb, struct PdbInit *init) __asm__("FUN_080a49a4");
int DsrF_Initialize(void) __asm__("FUN_080ac104");
int DsrF_GetStarRecStatus(int handle, short *state) __asm__("FUN_080aee18");
int DsrF_AbortEnroll(int handle) __asm__("FUN_080af980");
int DsrF_GetParam(int handle, int no, ...) __asm__("FUN_080aacb0");
int DsrF_SetParams(int handle, const char *params) __asm__("FUN_080a99f8");
int DsrF_LoadParams(int handle) __asm__("FUN_080aaf0c");
int DsrF_LoadApplicationData(int handle, int *info) __asm__("FUN_080ab304");
int DsrF_SetAdaptiveParams(int handle, void *params, u16 *size) __asm__("FUN_080ab6d4");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
int SSDsr_Finish(struct SSDsr *dsr) __asm__("FUN_080e9970");
int SSDSR_GetGrammarMMAPPath(struct SSDsr *dsr, void *mgr, const char *name, char **path)
    __asm__("FUN_080e6b40");
int SSDsr_Initialize(const char *brd, const char *ard, struct SSDsr *dsr) __asm__("FUN_080e9d74");

int SSDsr_Initialize(const char *brd, const char *ard, struct SSDsr *dsr)
{
    char *brdPath = 0;
    char *ardPath = 0;
    int err = 0;
    int info = 0;
    int rate = 0;
    u16 size = 0;
    struct DynString *params = 0;
    int ardMapped = 0;
    int brdMapped = 0;
    struct PdbInit init;
    struct { short state; } s;

    if (dsr == 0)
        return 3;
    if (dsr->router == 0) {
        SSDsr_SetErrorMsg(dsr, "Error: Passed CallDispatcherHandle invalid.", 0);
        return 3;
    }
    if (dsr->audioLock == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed DSR_Locking_Mutex invalid", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (brd == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed brd-file name invalid", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (ard == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed ard-file name invalid", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (dsr->handle >= 0) {
        if (StarRec_PAL_MutexWait(dsr->audioLock) != 0)
            CDispatcher_SendError2Router(dsr->router, "ERROR: DSR_Initialize(), StarRec_PAL_MutexWait() failed.");
        if (SSDsr_AbortRecog(dsr) != 0) {
            if (StarRec_PAL_MutexSignal(dsr->audioLock) != 0)
                CDispatcher_SendError2Router(dsr->router, "ERROR: DSR_Initialize(), StarRec_PAL_MutexSignal() failed.");
            return 3;
        }
        if (StarRec_PAL_MutexSignal(dsr->audioLock) != 0)
            CDispatcher_SendError2Router(dsr->router, "ERROR: DSR_Initialize(), StarRec_PAL_MutexSignal() failed.");
        if (DsrF_GetStarRecStatus(dsr->handle, &s.state) != 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
            return 3;
        }
        if (s.state == 14) {
            if (DsrF_AbortEnroll(dsr->handle) != 0) {
                if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                    CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
                return 3;
            }
        }
        if (SSDsr_Finish(dsr) != 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
            return 3;
        }
        dsr->f36 = 0;
    }
    if (StarRec_PAL_strlen(brd) == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: No filename for brd-file", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (StarRec_PAL_strlen(ard) == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: No filename for ard-file", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    dsr->handle = DsrF_Initialize();
    if (dsr->handle < 0) {
        if (SSDsr_SetErrorMsg(dsr, "ERROR: DSR_Initialize(), DsrF_Initialize() failed.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (dsr->f128[4] != 0) {
        if (SSDSR_GetGrammarMMAPPath(dsr, (void *)dsr->f128[4], brd, &brdPath) != 0)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: Can not get BRD MMAP path.");
    }
    if (brdPath == 0) {
        if (SS_GetFilePath(dsr->router, "brd_dirname", brd, &brdPath) != 1) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Unable to get full brd filepath", 0) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
            SS_FreePath(brdPath);
            return 3;
        }
    } else {
        brdMapped = 1;
    }
    if (dsr->f128[3] != 0) {
        if (SSDSR_GetGrammarMMAPPath(dsr, (void *)dsr->f128[3], ard, &ardPath) != 0)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: Can not get grammar MMAP path.");
    }
    if (ardPath == 0) {
        if (SS_GetFilePath(dsr->router, "grammar_dirname", ard, &ardPath) != 1) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Unable to get full ard filepath", 0) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
            SS_FreePath(brdPath);
            SS_FreePath(ardPath);
            return 3;
        }
    } else {
        ardMapped = 1;
    }
    init.handle = dsr->handle;
    init.f0 = 0;
    init.f4 = 0;
    if (StarRec_Pdb_Init(&dsr->pdb, &init) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: StarRec_Pdb_Init() failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        SS_FreePath(brdPath);
        SS_FreePath(ardPath);
        return 3;
    }
    if (dynstring_init(&params) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: dynstring_init() failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        SS_FreePath(brdPath);
        SS_FreePath(ardPath);
        return 3;
    }
    if (dynstring_append(params, "DsrP_BasicCfgFn=") != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: dynstring_append() failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        SS_FreePath(brdPath);
        SS_FreePath(ardPath);
        dynstring_deInit(&params);
        return 3;
    }
    if (dynstring_append(params, brdPath) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: dynstring_append() failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        SS_FreePath(brdPath);
        SS_FreePath(ardPath);
        dynstring_deInit(&params);
        return 3;
    }
    if (dynstring_append(params, ",DsrP_AppCfgFn=") != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: dynstring_append() failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        SS_FreePath(brdPath);
        SS_FreePath(ardPath);
        dynstring_deInit(&params);
        return 3;
    }
    if (dynstring_append(params, ardPath) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: dynstring_append() failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        SS_FreePath(brdPath);
        SS_FreePath(ardPath);
        dynstring_deInit(&params);
        return 3;
    }
    if (dynstring_append(params,
        ",DsrP_Subset=0,DsrP_InitialTimeout=2000,DsrP_ConfirmSpeech=on,DsrP_NoiseReduction=off") != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: dynstring_append() failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        SS_FreePath(brdPath);
        SS_FreePath(ardPath);
        dynstring_deInit(&params);
        return 3;
    }
    SS_FreePath(brdPath);
    SS_FreePath(ardPath);
    if (DsrF_SetParams(dsr->handle, params->text) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        dynstring_deInit(&params);
        return 3;
    }
    if (dynstring_deInit(&params) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: dynstring_deinit() failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (brdMapped == 1) {
        if (DsrF_SetParams(dsr->handle, "DsrP_ReadCfgAtOnce=on") != 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
            return 3;
        }
    }
    if (DsrF_LoadParams(dsr->handle) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (DsrF_GetParam(dsr->handle, 0x201, &rate) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (rate != dsr->f8) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Basic Data sample rate invalid", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (ardMapped != brdMapped) {
        if (DsrF_SetParams(dsr->handle, ardMapped ? "DsrP_ReadCfgAtOnce=on" : "DsrP_ReadCfgAtOnce=off") != 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
            return 3;
        }
    }
    if (DsrF_LoadApplicationData(dsr->handle, &info) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (ardMapped == 1) {
        if (DsrF_SetParams(dsr->handle, "DsrP_ReadCfgAtOnce=off") != 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
            return 3;
        }
    }
    err = DsrF_SetAdaptiveParams(dsr->handle, 0, &size);
    if (err != 0) {
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    dsr->paramSize = size;
    dsr->f36 = 1;
    return 0;
}
