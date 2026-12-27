#include "scp.h"

typedef struct SetCall {
    int messageType;
} SetCall;

typedef struct ScfFile {
    int a0;
    char separator;
} ScfFile;

typedef struct SetSvc {
    void *disp;
    int a4;
    void *files;
} SetSvc;

extern const char scfOk[] __attribute__((visibility("hidden")));
extern const char scfError[] __attribute__((visibility("hidden")));
extern const char scfInvalidValue[] __attribute__((visibility("hidden")));
extern const char scfInvalidFile[] __attribute__((visibility("hidden")));
extern const char fileNameKey[] __attribute__((visibility("hidden")));
extern const char emptyText[] __attribute__((visibility("hidden")));
extern const char sendRespFailed[] __attribute__((visibility("hidden")));
extern const char deInitFailed[] __attribute__((visibility("hidden")));

int CDispatcher_SendError2Router(void *d, const char *text);
int GCFStruct_InitFV(void **fv, const char *name);
int GCFStruct_setFVValueString(void *fv, const char *value);
int GCFStruct_FreeFV(void *fv);
int GCFStruct_GetString(SetCall *call, const char *name, char **value);
int StarRec_LL_init(void **list);
int StarRec_LL_deInit(void **list);
int StarRec_LL_addFirst(void *list, void *item);
int StarRec_LL_search(void *list, ScfFile **found, const char *key, int (*cmp)());
int sStrCmp_Ref() __attribute__((visibility("hidden")));
int sSCFService_SendGCFResp(SetSvc *s, SetCall *call, const char *key, const char *value, void *list);
int sSCFService_GetSeparatorCallback(SetSvc *s, SetCall *call);

int sSCFService_GetSeparatorCallback(SetSvc *s, SetCall *call)
{
    const char *status = scfOk;
    int ret = 0;
    void *fv = NULL;
    void *list = NULL;
    char *name = NULL;
    ScfFile *file = NULL;
    char sep[2];
    SetSvc *d;
    int r;

    if (s == NULL) {
        ret = 1;
    } else if (d = s, call == NULL) {
        CDispatcher_SendError2Router(s->disp, "sSCFService_GetSeparatorCallback(): invalid message.");
        ret = 1;
    } else if (call->messageType != 1) {
        CDispatcher_SendError2Router(s->disp, "sSCFService_GetSeparatorCallback(): invalid message type.");
        ret = 1;
    } else if (GCFStruct_InitFV(&fv, "separator") != 0) {
        CDispatcher_SendError2Router(d->disp, "sSCFService_GetSeparatorCallback(): GCFStruct_InitFV() failed.");
        ret = 1;
    } else if (GCFStruct_setFVValueString(fv, emptyText) != 0) {
        CDispatcher_SendError2Router(d->disp, "sSCFService_GetSeparatorCallback(): GCFStruct_InitFV() failed.");
        GCFStruct_FreeFV(fv);
        ret = 1;
    } else {
        if (StarRec_LL_init(&list) != 0) {
            CDispatcher_SendError2Router(d->disp, "sSCFService_GetSeparatorCallback(): StarRec_LL_init() failed.");
            ret = 1;
        } else if (StarRec_LL_addFirst(list, fv) != 0) {
            CDispatcher_SendError2Router(d->disp, "sSCFService_GetSeparatorCallback(): StarRec_LL_addFirst() failed.");
            ret = 1;
        } else if (GCFStruct_GetString(call, fileNameKey, &name) != 0) {
            status = scfInvalidValue;
        } else {
            r = StarRec_LL_search(d->files, &file, name, sStrCmp_Ref);
            if (r != 0) {
                if (r == 3) {
                    status = scfInvalidFile;
                } else {
                    CDispatcher_SendError2Router(d->disp,
                                                 "sSCFService_GetSeparatorCallback(): StarRec_LL_search() failed.");
                    ret = 1;
                }
            } else {
                sep[0] = file->separator;
                sep[1] = 0;
                if (GCFStruct_setFVValueString(fv, sep) != 0) {
                    CDispatcher_SendError2Router(
                        d->disp, "sSCFService_GetSeparatorCallback(): GCFStruct_setFVValueInteger() failed.");
                    ret = 1;
                }
            }
        }
        if (ret != 0) {
            status = scfError;
        }
        if (sSCFService_SendGCFResp(d, call, "get_separator_error", status, list) != 0) {
            CDispatcher_SendError2Router(d->disp,
                                         sendRespFailed);
            ret = 1;
            GCFStruct_FreeFV(fv);
        }
        if (list != NULL) {
            if (StarRec_LL_deInit(&list) != 0) {
                CDispatcher_SendError2Router(d->disp,
                                             deInitFailed);
                ret = 1;
            }
        }
    }
    return ret;
}
