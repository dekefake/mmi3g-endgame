/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sSimService {
    void *owner;
};

int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendListFV(void *list, void *sub) __asm__("GCFStruct_AppendListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_FreeFV(void *list) __asm__("GCFStruct_FreeFV");
int sSimService_SendGCFResp(struct sSimService *s, void *resp, const char *name, const char *value) __asm__("FUN_08154c9c");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int sSimService_GetVersCallback(struct sSimService *handle, struct GcfMsg *msg) __asm__("FUN_08156104");

int sSimService_GetVersCallback(struct sSimService *handle, struct GcfMsg *msg)
{
    struct sSimService *s;
    int ok = 0;
    void *resp = 0;
    void *list = 0;
    void *versions = 0;

    if (handle == 0)
        ok = 1;
    else if (s = handle, msg == 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_GetVersCallback(): invalid message.");
        ok = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(s->owner, "sSimService_GetVersCallback(): invalid message type.");
        ok = 1;
    } else {
        if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_GetVersCallback(): GCFStruct_CreateRespHeader() failed.");
            ok = 1;
        } else if (GCFStruct_InitListFV(&list, "def_version_list") != 0
                   || GCFStruct_InitListFV(&versions, 0) != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_GetVersCallback(): GCFStruct_InitListFV() failed.");
            ok = 1;
        } else if (GCFStruct_AppendStringListFV(versions, "ID_SMS") != 0
                   || GCFStruct_AppendStringListFV(versions, "1.0.15") != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_GetVersCallback(): GCFStruct_AppendStringListFV() failed.");
            ok = 1;
        }
        if (GCFStruct_AppendListFV(list, versions) != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_GetVersCallback(): GCFStruct_AppendListFV() failed.");
            ok = 1;
        } else if (GCFStruct_AppendFV(resp, list) != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_GetVersCallback(): GCFStruct_AppendFV() failed.");
            ok = 1;
        } else {
            list = 0;
            versions = 0;
            if (GCFStruct_InitListFV(&list, "need_version_list") != 0
                || GCFStruct_InitListFV(&versions, 0) != 0) {
                ok = 1;
                CDispatcher_SendError2Router(s->owner, "sSimService_GetVersCallback(): GCFStruct_InitListFV() failed.");
            }
            if (GCFStruct_AppendListFV(list, versions) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_GetVersCallback(): GCFStruct_AppendListFV() failed.");
                ok = 1;
            } else if (GCFStruct_AppendFV(resp, list) != 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_GetVersCallback(): GCFStruct_AppendFV() failed.");
                ok = 1;
            } else if (sSimService_SendGCFResp(s, resp, "getversion_error", "SIMSERVICE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_GetVersCallback(): sPhone_SendGCFResp() failed.");
                ok = 1;
            }
        }
        if (ok != 0) {
            if (versions != 0)
                GCFStruct_FreeFV(versions);
            if (list != 0)
                GCFStruct_FreeFV(list);
            if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return ok;
}
