/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_GetString(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_PAL_strlen(const char *s);
int SS_GetFilePath(void *cdispatcher, const char *dirname, const char *filename, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int DsrF_SetParam(int handle, int no, ...) __asm__("FUN_080aa180");
int DsrF_GetParam(int handle, int no, ...) __asm__("FUN_080aacb0");
int DsrF_SetParams(int handle, const char *params) __asm__("FUN_080a99f8");
int DsrF_LoadParams(int handle) __asm__("FUN_080aaf0c");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
int SSDSR_GetGrammarMMAPPath(struct SSDsr *dsr, void *mgr, const char *name, char **path)
    __asm__("FUN_080e6b40");
int SSDsr_GetStarRecParam(struct SSDsr *dsr, const char *name, char **value) __asm__("FUN_080eb3fc");
int DSR_LoadBasicData(struct SSDsr *handle, struct DsrMessage *msg) __asm__("FUN_080eb9d8");

static inline int SSDsr_LoadBasicData(struct SSDsr *dsr, const char *name)
{
    char *path = 0;
    struct DynString *params = 0;
    int err = 0;
    int rate = 0;
    int mapped = 0;

    if (name == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter brd_file invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "SSDsr_LoadBasicData: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (StarRec_PAL_strlen(name) == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: No filename for brd-file.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "SSDsr_LoadBasicData: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (dsr->f128[4] != 0) {
        if (SSDSR_GetGrammarMMAPPath(dsr, (void *)dsr->f128[4], name, &path) != 0)
            CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: Can not get BRD MMAP path.");
    }
    if (path == 0) {
        if (SS_GetFilePath(dsr->router, "brd_dirname", name, &path) != 1) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Unable to get full filepath for ", name) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: SSDsr_SetErrorMsg() failed");
            SS_FreePath(path);
            return 3;
        }
    } else {
        mapped = 1;
    }
    if (StarRec_PAL_MutexWait(dsr->audioLock) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: StarRec_PAL_MutexWait() failed", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    err = DsrF_SetParam(dsr->handle, 0x101, path);
    if (err != 0) {
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: SSDsr_SetErrorMsg() failed");
        StarRec_PAL_MutexSignal(dsr->audioLock);
        SS_FreePath(path);
        return 3;
    }
    SS_FreePath(path);
    dsr->f36 = 0;
    err = dynstring_init(&params);
    if (err != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: dynstring_init() failed.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: SSDsr_SetErrorMsg() failed");
        dynstring_deInit(&params);
        StarRec_PAL_MutexSignal(dsr->audioLock);
        return 3;
    }
    err = dynstring_append(params, "DsrP_NoiseReduction=off");
    if (err != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: dynstring_append() failed.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: SSDsr_SetErrorMsg() failed");
        dynstring_deInit(&params);
        StarRec_PAL_MutexSignal(dsr->audioLock);
        return 3;
    }
    err = DsrF_SetParams(dsr->handle, params->text);
    if (err != 0) {
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: SSDsr_SetErrorMsg() failed");
        StarRec_PAL_MutexSignal(dsr->audioLock);
        return 3;
    }
    if (dynstring_deInit(&params) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: dynstring_deInit() failed.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: SSDsr_SetErrorMsg() failed");
        dynstring_deInit(&params);
        StarRec_PAL_MutexSignal(dsr->audioLock);
        return 3;
    }
    if (mapped == 1) {
        char *value = 0;

        err = SSDsr_GetStarRecParam(dsr, "DsrP_ReadCfgAtOnce", &value);
        if (err != 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: SSDsr_SetErrorMsg() failed");
        } else {
            if (StarRec_PAL_strcmp(value, "on") == 0) {
                mapped = 0;
            } else if (DsrF_SetParams(dsr->handle, "DsrP_ReadCfgAtOnce=on") != 0) {
                if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                    CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: SSDsr_SetErrorMsg() failed");
                return 3;
            }
            if (value != 0) {
                internStarRec_PAL_free(value);
                value = 0;
            }
        }
    }
    err = DsrF_LoadParams(dsr->handle);
    if (err != 0) {
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: SSDsr_SetErrorMsg() failed");
        StarRec_PAL_MutexSignal(dsr->audioLock);
        return 3;
    }
    if (mapped == 1) {
        if (DsrF_SetParams(dsr->handle, "DsrP_ReadCfgAtOnce=off") != 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router, "SSDsr_LoadBasicData: SSDsr_SetErrorMsg() failed");
            return 3;
        }
    }
    if (DsrF_GetParam(dsr->handle, 0x201, &rate) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: SSDsr_SetErrorMsg() failed");
        StarRec_PAL_MutexSignal(dsr->audioLock);
        return 3;
    }
    if (rate != dsr->f8) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Basic data sample rate invalid", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: SSDsr_SetErrorMsg() failed");
        StarRec_PAL_MutexSignal(dsr->audioLock);
        return 3;
    }
    StarRec_PAL_MutexSignal(dsr->audioLock);
    return 0;
}

int DSR_LoadBasicData(struct SSDsr *handle, struct DsrMessage *msg)
{
    const char *name = 0;
    void *response = 0;
    struct SSDsr *dsr = handle;
    int err;

    if (handle == 0)
        return 1;
    if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "brd_file", &name) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: Unable to get parameter brd_file");
        return 1;
    }
    if (SSDsr_LoadBasicData(dsr, name) != 0)
        err = GCFStruct_AppendIdentFV(response, "loadbrd_error", "DSR_ERROR");
    else
        err = GCFStruct_AppendIdentFV(response, "loadbrd_error", "DSR_OK");
    if (err != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: Can't create response message error parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_LoadBasicData: Can't send response message");
        return 1;
    }
    return 0;
}
