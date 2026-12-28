/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_GetString(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int CDispatcher_SendInfo2Router(void *router, const char *msg);
int StarRec_PAL_strlen(const char *s);
int SSDsr_Initialize(const char *brd, const char *ard, struct SSDsr *dsr) __asm__("FUN_080e9d74");
int SSDsr_GetStarRecParam(struct SSDsr *dsr, const char *name, char **value) __asm__("FUN_080eb3fc");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
int DSR_Initialize(struct SSDsr *handle, struct DsrMessage *msg) __asm__("FUN_080eb79c");

static inline int SSDsr_SendVersionInfo2Router(struct SSDsr *dsr)
{
    struct DynString *text = 0;
    char *info = 0;

    if (SSDsr_GetStarRecParam(dsr, "DsrI_Info", &info) != 0) {
        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_GetStarRecParam: SSDsr_SetErrorMsg() failed");
        return 0;
    }
    if (StarRec_PAL_strlen(info) <= 0)
        CDispatcher_SendError2Router(dsr->router,
            "SSDsr_SendVersionInfo2Router: Invalid recognizer version info length");
    if (dynstring_init(&text) != 0)
        return 0;
    if (dynstring_append(text, "DSR_Initialize Version=\"%s\"", info) != 0)
        return 0;
    if (CDispatcher_SendInfo2Router(dsr->router, text->text) != 0)
        CDispatcher_SendError2Router(dsr->router, "SSDsr_SendVersionInfo2Router: CDispatcher_SendInfo2Router() failed");
    if (info != 0)
        internStarRec_PAL_free(info);
    if (text != 0)
        dynstring_deInit(&text);
    return 1;
}

int DSR_Initialize(struct SSDsr *handle, struct DsrMessage *msg)
{
    const char *brd = 0;
    const char *ard = 0;
    void *response = 0;
    struct SSDsr *dsr = handle;
    int err;

    if (handle == 0)
        return 1;
    if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: Passed parameter msg invalid");
        return 1;
    }
    if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1)
        CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SetErrorMsg() failed");
    if (msg->type != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: Invalid message type");
        return 1;
    }
    if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: Can't create response header");
        return 1;
    }
    if (GCFStruct_GetString(msg, "brd_file", &brd) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: Unable to get parameter brd_file");
        return 1;
    }
    if (GCFStruct_GetString(msg, "ard_file", &ard) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: Unable to get parameter ard_file");
        return 1;
    }
    if (SSDsr_Initialize(brd, ard, dsr) != 0) {
        err = GCFStruct_AppendIdentFV(response, "recinit_error", "DSR_ERROR");
    } else {
        if (SSDsr_SendVersionInfo2Router(dsr) != 1)
            CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: SSDsr_SendVersionInfo2Router() failed");
        err = GCFStruct_AppendIdentFV(response, "recinit_error", "DSR_OK");
    }
    if (err != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: Can't create response message error parameter");
        return 1;
    }
    if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
        GCFStruct_FreeGCFStruct(response);
        CDispatcher_SendError2Router(dsr->router, "DSR_Initialize: Can't send response message");
        return 1;
    }
    return 0;
}
