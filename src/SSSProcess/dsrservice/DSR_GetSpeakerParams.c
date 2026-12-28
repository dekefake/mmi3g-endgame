/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_GetString(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int StarRec_PAL_strlen(const char *s);
void *StarRec_PAL_fopen(const char *path, const char *mode);
int StarRec_PAL_fwrite(const void *data, int size, int count, void *file);
int StarRec_PAL_fclose(void *file);
int SS_GetFilePath(void *cdispatcher, const char *dirname, const char *filename, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int DsrF_GetAdaptiveParams(int handle, void *params) __asm__("FUN_080aba54");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
int DSR_GetSpeakerParams(struct SSDsr *handle, struct DsrMessage *msg) __asm__("FUN_080ec51c");

static inline int SSDsr_GetSpeakerParams(struct SSDsr *dsr, const char *name)
{
    char *path = 0;
    void *params;
    int err;

    if (name == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter speakerparams invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DsrF_GetSpeakerParams: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (StarRec_PAL_strlen(name) != 0 && dsr->paramSize != 0) {
        if (SS_GetFilePath(dsr->router, "speakerparams_dirname", name, &path) != 1) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Unable to get full filepath for ", name) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_GetSpeakerParams: SSDsr_SetErrorMsg() failed");
            SS_FreePath(path);
            return 3;
        }
        params = internStarRec_PAL_malloc(dsr->paramSize);
        if (params == 0) {
            if (SSDsr_SetErrorMsg(dsr, "ERROR: Can't allocate memory", 0) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_GetSpeakerParams: SSDsr_SetErrorMsg() failed");
            SS_FreePath(path);
            return 3;
        }
        err = DsrF_GetAdaptiveParams(dsr->handle, params);
        if (err != 0) {
            internStarRec_PAL_free(params);
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_GetSpeakerParams: SSDsr_SetErrorMsg() failed");
            SS_FreePath(path);
            return 3;
        }
        dsr->paramFile = StarRec_PAL_fopen(path, "cwb");
        if (dsr->paramFile == 0) {
            internStarRec_PAL_free(params);
            if (SSDsr_SetErrorMsg(dsr, "Error: Can't open file ", path) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_GetSpeakerParams: SSDsr_SetErrorMsg() failed");
            SS_FreePath(path);
            return 3;
        }
        if ((u16)StarRec_PAL_fwrite(params, 1, dsr->paramSize, dsr->paramFile) < dsr->paramSize) {
            internStarRec_PAL_free(params);
            StarRec_PAL_fclose(dsr->paramFile);
            if (SSDsr_SetErrorMsg(dsr, "Error: Can't write to file ", path) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_GetSpeakerParams: SSDsr_SetErrorMsg() failed");
            SS_FreePath(path);
            return 3;
        }
        internStarRec_PAL_free(params);
        SS_FreePath(path);
        if (dsr->paramFile != 0) {
            StarRec_PAL_fclose(dsr->paramFile);
            dsr->paramFile = 0;
        }
    } else {
        if (SSDsr_SetErrorMsg(dsr, "Error: No speaker parameters or invalid file name ", name) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_GetSpeakerParams: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    return 0;
}

int DSR_GetSpeakerParams(struct SSDsr *handle, struct DsrMessage *msg)
{
    const char *name = 0;
    void *response = 0;
    struct SSDsr *dsr = handle;
    int err;

    if (handle == 0)
        return 1;
    if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetSpeakerParams: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(dsr->router, "DSR_GetSpeakerParams: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetSpeakerParams: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_GetSpeakerParams: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "speakerparams", &name) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_GetSpeakerParams: Unable to get parameter speakerparams");
        return 1;
    }
    if (SSDsr_GetSpeakerParams(dsr, name) != 0)
        err = GCFStruct_AppendIdentFV(response, "speakpar_error", "DSR_ERROR");
    else
        err = GCFStruct_AppendIdentFV(response, "speakpar_error", "DSR_OK");
    if (err != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router,
            "DSR_GetSpeakerParams: Can't create response message error parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_GetSpeakerParams: Can't send response message");
        return 1;
    }
    return 0;
}
