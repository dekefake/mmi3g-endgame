#include "scp.h"

typedef struct DelCall {
    int messageType;
} DelCall;

typedef struct DelSvc {
    void *disp;
} DelSvc;

extern const char scfOk[] __attribute__((visibility("hidden")));
extern const char scfInvalidValue[] __attribute__((visibility("hidden")));
extern const char scfError[] __attribute__((visibility("hidden")));
extern const char fileNameKey[] __attribute__((visibility("hidden")));
extern const char tefDirNameKey[] __attribute__((visibility("hidden")));

int CDispatcher_SendError2Router(void *d, const char *text);
int GCFStruct_GetString(void *gcf, const char *key, char **out);
int sSCFService_DeleteFile(DelSvc *s, const char *file, const char *dir);
int sSCFService_SendGCFResp(DelSvc *s, DelCall *call, const char *key, const char *value, int a);
int sSCFService_DeleteTEFFileCallback(DelSvc *s, DelCall *call);

int sSCFService_DeleteTEFFileCallback(DelSvc *s, DelCall *call)
{
    int ret = 0;
    char *file = NULL;
    const char *result = scfOk;

    if (s == NULL) {
        ret = 1;
    } else if (call == NULL) {
        CDispatcher_SendError2Router(
            s->disp, "sSCFService_DeleteTEFFileCallback(): invalid parameter 'pCallGCFStruct'.");
        ret = 1;
    } else if (call->messageType != 1) {
        CDispatcher_SendError2Router(s->disp, "sSCFService_DeleteTEFFileCallback(): invalid message type.");
        ret = 1;
    } else {
        if (GCFStruct_GetString(call, fileNameKey, &file) != 0) {
            CDispatcher_SendError2Router(
                s->disp, "sSCFService_DeleteTEFFileCallback(): GCFStruct_GetIdentifier('file_name') failed.");
            result = scfInvalidValue;
        } else if (sSCFService_DeleteFile(s, file, tefDirNameKey) != 0) {
            CDispatcher_SendError2Router(
                s->disp, "sSCFService_DeleteTEFFileCallback(): sSCFService_DeleteFile() failed.");
            result = scfError;
        }
        if (sSCFService_SendGCFResp(s, call, "delete_tef_file_error", result, 0) != 0) {
            CDispatcher_SendError2Router(
                s->disp, "sSCFService_DeleteTEFFileCallback(): sSCFService_SendGCFResp() failed.");
            ret = 1;
        }
    }
    return ret;
}
