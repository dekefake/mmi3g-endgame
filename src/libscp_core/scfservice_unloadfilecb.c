#include "scp.h"

typedef struct UlCall {
    int messageType;
} UlCall;

typedef struct UlSvc {
    void *disp;
    int a4;
    void *files;
} UlSvc;

extern const char scfOk[] __attribute__((visibility("hidden")));
extern const char scfInvalidValue[] __attribute__((visibility("hidden")));
extern const char scfInvalidFile[] __attribute__((visibility("hidden")));
extern const char scfError[] __attribute__((visibility("hidden")));
extern const char fileNameKey[] __attribute__((visibility("hidden")));
extern const char scfUnloadFileSearch[] __attribute__((visibility("hidden")));

int CDispatcher_SendError2Router(void *d, const char *text);
int GCFStruct_GetString(void *gcf, const char *key, char **out);
int StarRec_LL_search(void *ll, void **out, const char *key, int (*cmp)(const char **, const char *));
int StarRec_LL_remove(void *ll, void *item);
int sStrCmp_Ref(const char **a, const char *b) __attribute__((visibility("hidden")));
int sSCFService_Free(void *item);
int sSCFService_SendGCFResp(UlSvc *s, UlCall *call, const char *key, const char *value, int a);
int sSCFService_UnloadFileCallback(UlSvc *s, UlCall *call);

int sSCFService_UnloadFileCallback(UlSvc *s, UlCall *call)
{
    int ret = 0;
    char *file = NULL;
    const char *result = scfOk;
    void *item = NULL;
    int rc;
    register UlSvc *c __asm__ ("r8");

    if (s == NULL) {
        ret = 1;
    } else if (c = s, call == NULL) {
        CDispatcher_SendError2Router(s->disp, "sSCFService_UnloadFileCallback(): invalid message.");
        ret = 1;
    } else if (call->messageType != 1) {
        CDispatcher_SendError2Router(s->disp, "sSCFService_UnloadFileCallback(): invalid message type.");
        ret = 1;
    } else {
        if (GCFStruct_GetString(call, fileNameKey, &file) != 0) {
            result = scfInvalidValue;
        } else {
            rc = StarRec_LL_search(c->files, &item, file, sStrCmp_Ref);
            if (rc != 0) {
                if (rc == 3) {
                    result = scfInvalidFile;
                } else {
                    CDispatcher_SendError2Router(c->disp, scfUnloadFileSearch);
                    ret = 1;
                }
            } else {
                if (StarRec_LL_remove(c->files, item) != 0) {
                    CDispatcher_SendError2Router(c->disp,
                                             "sSCFService_UnloadFileCallback(): StarRec_LL_remove() failed.");
                    ret = 1;
                } else {
                    sSCFService_Free(item);
                    item = NULL;
                }
            }
            if (ret != 0) {
                result = scfError;
            }
        }
        if (sSCFService_SendGCFResp(c, call, "unload_file_error", result, 0) != 0) {
            CDispatcher_SendError2Router(c->disp,
                                         "sSCFService_UnloadFileCallback(): sSCFService_SendGCFResp() failed.");
            ret = 1;
        }
    }
    return ret;
}
