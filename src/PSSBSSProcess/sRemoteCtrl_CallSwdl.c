/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct GRemoteCtrl {
    char pad0[0x7c];
    int busy;
};

struct GcfSrv {
    void *owner;
    char pad4[0xb0 - 4];
    int closed;
    char padb4[0xc0 - 0xb4];
    struct GRemoteCtrl *grc;
    char padc4[0x5c0 - 0xc4];
    int swdlType;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(struct GcfMsg *msg, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int RemoteCtrl_SendGCFResp(struct GcfSrv *c, void *gcf, const char *ident, const char *value) __asm__("FUN_080fd4f0");
int GRemoteCtrl_SendMsg(struct GRemoteCtrl *grc, int id, void *data, int len) __asm__("FUN_08107198");
int sRemoteCtrl_CallSwdl(void *handle, struct GcfMsg *msg) __asm__("FUN_080fe328");

int sRemoteCtrl_CallSwdl(void *handle, struct GcfMsg *msg)
{
    int failed = 0;
    struct GcfSrv *c;
    void *resp = 0;
    const char *result = "REMOTECTRL_RESULT_OK";
    int type;

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallSwdl: Invalid parameter.\n");
            failed = 1;
        } else if ((type = msg->type) != 1) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallSwdl: Invalid message type.\n");
            failed = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallSwdl: GCFStruct_CreateRespHeader() failed.\n");
                failed = 1;
            } else if (c->closed != 0) {
                result = "REMOTECTRL_RESULT_NOT_OPEN";
                CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_CallSwdl: Remotectrl not opened.\n");
                failed = 1;
            } else if (c->grc->busy == 0) {
                c->swdlType = type;
                GRemoteCtrl_SendMsg(c->grc, 5, 0, 2);
                c->grc->busy = type;
            } else {
                result = "REMOTECTRL_RESULT_SYSTEM_ERROR";
            }
            if (failed == 0) {
                if (RemoteCtrl_SendGCFResp(c, resp, "result", result) != 0) {
                    GCFStruct_FreeGCFStruct(resp);
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_CallSwdl: RemoteCtrl_SendGCFResp () failed.\n");
                    failed = 1;
                }
            } else if (resp != 0) {
                GCFStruct_FreeGCFStruct(resp);
            }
        }
    }
    return failed;
}
