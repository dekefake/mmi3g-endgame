/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_GetIdentifier(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_GetString(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_PAL_remove(const char *path);
void *StarRec_PAL_fopen(const char *path, const char *mode);
int StarRec_PAL_fclose(void *file);
int SS_GetFilePath(void *cdispatcher, const char *dirname, const char *filename, char **path) __asm__("FUN_0806d624");
int SS_GetCatFilePath(void *cdispatcher, const char *dirname, const char *cat_dirname, const char *cat,
                      const char *filename, char **path) __asm__("FUN_0806d3c0");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int SSDSR_DeleteFileAvailableCb(struct SSDsr *dsr, struct DsrMessage *msg) __asm__("FUN_080f0570");

static inline int SSDSR_DeleteFileAvailable(struct SSDsr *dsr, int check, const char *directory, const char *category,
                                            const char *filename)
{
    int ok = 1;
    int err = 0;
    char *path = 0;
    void *file;

    if (dsr->router == 0) {
        ok = 0;
    } else if (directory == 0 || category == 0 || filename == 0) {
        CDispatcher_SendError2Router(dsr->router, "SSDSR_DeleteFileAvailable: Invalid parameter ");
        ok = 0;
    } else {
        if (StarRec_PAL_strcmp("DSR_BRD_DIR", directory) == 0)
            err = SS_GetFilePath(dsr->router, "brd_dirname", filename, &path);
        else if (StarRec_PAL_strcmp("DSR_GRAMMAR_DIR", directory) == 0)
            err = SS_GetFilePath(dsr->router, "grammar_dirname", filename, &path);
        else if (StarRec_PAL_strcmp("DSR_SPEAKERPARAMS_DIR", directory) == 0)
            err = SS_GetFilePath(dsr->router, "speakerparams_dirname", filename, &path);
        else if (StarRec_PAL_strcmp("DSR_TRAININGPARAMS_DIR", directory) == 0)
            err = SS_GetFilePath(dsr->router, "trainingparams_dirname", filename, &path);
        else if (StarRec_PAL_strcmp("DSR_RECOGFILE_DIR", directory) == 0)
            err = SS_GetFilePath(dsr->router, "recogfile_dirname", filename, &path);
        else if (StarRec_PAL_strcmp("DSR_PROMPT_DIR", directory) == 0)
            err = SS_GetFilePath(dsr->router, "prompt_dirname", filename, &path);
        else if (StarRec_PAL_strcmp("DSR_VEPROMPT_DIR", directory) == 0)
            err = SS_GetFilePath(dsr->router, "veprompt_dirname", filename, &path);
        else if (StarRec_PAL_strcmp("DSR_VE_DIR", directory) == 0)
            err = SS_GetCatFilePath(dsr->router, "ve_dirname", "ve_cat_dirnames", category, filename, &path);
        else if (StarRec_PAL_strcmp("DSR_TE_DIR", directory) == 0)
            err = SS_GetCatFilePath(dsr->router, "te_dirname", "te_cat_dirnames", category, filename, &path);
        else if (StarRec_PAL_strcmp("DSR_UDP_DIR", directory) == 0)
            err = SS_GetFilePath(dsr->router, "udp_dirname", filename, &path);
        if (err == 0) {
            CDispatcher_SendError2Router(dsr->router, "SSDSR_DeleteFileAvailable: directory not found ");
            ok = 0;
        } else if (check == 0) {
            if (StarRec_PAL_remove(path) != 0)
                ok = 0;
        } else {
            file = StarRec_PAL_fopen(path, "rc");
            if (file == 0)
                ok = 0;
            else if (StarRec_PAL_fclose(file) == -1)
                ok = 0;
        }
    }
    SS_FreePath(path);
    return ok;
}

int SSDSR_DeleteFileAvailableCb(struct SSDsr *dsr, struct DsrMessage *msg)
{
    int ret = 0;
    int check = 0;
    int err;
    const char *directory = 0;
    const char *category = 0;
    const char *filename = 0;
    void *response = 0;

    if (dsr == 0) {
        ret = 1;
    } else if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "SSDSR_DeleteFileAvailableCb: Passed parameter msg invalid");
        ret = 1;
    } else if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1) {
        CDispatcher_SendError2Router(dsr->router, "SSDSR_DeleteFileAvailableCb: SSDsr_SetErrorMsg() failed");
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(dsr->router, "SSDSR_DeleteFileAvailableCb: Invalid message type");
        ret = 1;
    } else if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
        CDispatcher_SendError2Router(dsr->router, "SSDSR_DeleteFileAvailableCb: Can't create response header");
        ret = 1;
    } else if (GCFStruct_GetIdentifier(msg, "directory", &directory) != 0) {
        CDispatcher_SendError2Router(dsr->router, "SSDSR_DeleteFileAvailableCb: Unable to get parameter directory");
        ret = 1;
    } else if (GCFStruct_GetString(msg, "category", &category) != 0) {
        CDispatcher_SendError2Router(dsr->router, "SSDSR_DeleteFileAvailableCb: Unable to get parameter category");
        ret = 1;
    } else if (GCFStruct_GetString(msg, "filename", &filename) != 0) {
        CDispatcher_SendError2Router(dsr->router, "SSDSR_DeleteFileAvailableCb: Unable to get parameter filename");
        ret = 1;
    } else {
        if (StarRec_PAL_strcmp("DSR_DeleteFile", msg->name->text) != 0)
            check = 1;
        else
            ret = 0;
        if (SSDSR_DeleteFileAvailable(dsr, check, directory, category, filename) != 1)
            err = GCFStruct_AppendIdentFV(response, "file_error", "DSR_ERROR");
        else
            err = GCFStruct_AppendIdentFV(response, "file_error", "DSR_OK");
        if (err != 0) {
            CDispatcher_SendError2Router(dsr->router,
                "SSDSR_DeleteFileAvailableCb: Can't create response message error parameter");
            ret = 1;
        }
        if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
            CDispatcher_SendError2Router(dsr->router, "SSDSR_DeleteFileAvailableCb: Can't send response message");
            ret = 1;
        } else {
            response = 0;
        }
    }
    if (response != 0)
        GCFStruct_FreeGCFStruct(response);
    return ret;
}
