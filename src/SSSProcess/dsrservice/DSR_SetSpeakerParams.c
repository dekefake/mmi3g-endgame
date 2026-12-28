/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_GetString(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_PAL_strlen(const char *s);
int StarRec_PAL_remove(const char *path);
void *StarRec_PAL_fopen(const char *path, const char *mode);
int StarRec_PAL_fread(void *data, int size, int count, void *file);
int StarRec_PAL_fseek(void *file, int offset, int whence);
int StarRec_PAL_ftell(void *file);
int StarRec_PAL_fclose(void *file);
int SS_GetFilePath(void *cdispatcher, const char *dirname, const char *filename, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int DsrF_SetAdaptiveParams(int handle, void *params, u16 *size) __asm__("FUN_080ab6d4");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
int DSR_SetSpeakerParams(struct SSDsr *handle, struct DsrMessage *msg) __asm__("FUN_080ec1cc");

static inline int SSDsr_SetSpeakerParams(struct SSDsr *dsr, const char *name)
{
    int err = 0;
    int length = 0;
    char *path = 0;
    u16 size = 0;
    int start;
    void *params;

    if (name == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter speakerparams invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router, "DsrF_SetSpeakerParams: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (StarRec_PAL_strcmp(name, "") == 0) {
        err = DsrF_SetAdaptiveParams(dsr->handle, 0, &size);
        if (err != 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_SetSpeakerParams: SSDsr_SetErrorMsg() failed");
            SS_FreePath(path);
            return 3;
        }
    } else if (StarRec_PAL_strlen(name) != 0) {
        if (SS_GetFilePath(dsr->router, "speakerparams_dirname", name, &path) != 1) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Unable to get full filepath for ", name) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_SetSpeakerParams: SSDsr_SetErrorMsg() failed");
            SS_FreePath(path);
            return 3;
        }
        dsr->paramFile = StarRec_PAL_fopen(path, "crb");
        if (dsr->paramFile == 0) {
            StarRec_PAL_remove(path);
            if (SSDsr_SetErrorMsg(dsr, "Error: Can't open file ", path) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_SetSpeakerParams: SSDsr_SetErrorMsg() failed");
            SS_FreePath(path);
            return 3;
        }
        SS_FreePath(path);
        start = StarRec_PAL_ftell(dsr->paramFile);
        StarRec_PAL_fseek(dsr->paramFile, start, 2);
        length = StarRec_PAL_ftell(dsr->paramFile);
        if (length <= 0) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Empty file ", path) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_SetSpeakerParams: SSDsr_SetErrorMsg() failed");
            StarRec_PAL_fclose(dsr->paramFile);
            return 3;
        }
        StarRec_PAL_fseek(dsr->paramFile, start, 0);
        params = internStarRec_PAL_malloc(length);
        if (params == 0) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Can't allocate memory", 0) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_SetSpeakerParams: SSDsr_SetErrorMsg() failed");
            StarRec_PAL_fclose(dsr->paramFile);
            return 3;
        }
        if (StarRec_PAL_fread(params, 1, length, dsr->paramFile) == 0) {
            if (SSDsr_SetErrorMsg(dsr, "Error: Can't read from file ", path) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_SetSpeakerParams: SSDsr_SetErrorMsg() failed");
            StarRec_PAL_fclose(dsr->paramFile);
            internStarRec_PAL_free(params);
            return 3;
        }
        if (dsr->paramFile != 0) {
            StarRec_PAL_fclose(dsr->paramFile);
            dsr->paramFile = 0;
        }
        err = DsrF_SetAdaptiveParams(dsr->handle, params, &size);
        internStarRec_PAL_free(params);
        if (err != 0) {
            if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                CDispatcher_SendError2Router(dsr->router, "DSR_SetSpeakerParams: SSDsr_SetErrorMsg() failed");
            return 3;
        }
        dsr->paramSize = length;
    } else {
        if (SSDsr_SetErrorMsg(dsr, "Error: Invalid file name ", name) != 1)
            CDispatcher_SendError2Router(dsr->router, "DsrF_SetSpeakerParams: SSDsr_SetErrorMsg() failed");
        return 3;
    }
    if (dsr->f36 == 0)
        dsr->f36 = 1;
    return 0;
}

int DSR_SetSpeakerParams(struct SSDsr *handle, struct DsrMessage *msg)
{
    const char *name = 0;
    void *response = 0;
    struct SSDsr *dsr = handle;
    int err;

    if (handle == 0)
        return 1;
    if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_SetSpeakerParams: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(dsr->router, "DSR_SetSpeakerParams: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_SetSpeakerParams: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_SetSpeakerParams: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "speakerparams", &name) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_SetSpeakerParams: Unable to get parameter speakerparams");
        return 1;
    }
    if (SSDsr_SetSpeakerParams(dsr, name) != 0)
        err = GCFStruct_AppendIdentFV(response, "speakpar_error", "DSR_ERROR");
    else
        err = GCFStruct_AppendIdentFV(response, "speakpar_error", "DSR_OK");
    if (err != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router,
            "DSR_SetSpeakerParams: Can't create response message error parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_SetSpeakerParams: Can't send response message");
        return 1;
    }
    return 0;
}
