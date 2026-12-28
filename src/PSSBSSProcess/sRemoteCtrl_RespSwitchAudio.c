/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcResult {
    int code;
    const char *name;
};

struct GcfSrv {
    void *owner;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *msg, const char *name, const char **value) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GRemoteCtrl_PostMsg(struct GcfSrv *c, int id, const void *data, int len) __asm__("FUN_0810e414");
int sRemoteCtrl_RespSwitchAudio(void *handle, void *msg) __asm__("FUN_080fed34");

const struct RcResult rcResults[] = {
    { 0xffff, "RC_CTRL_OK" },
    { 0x1f5, "RC_CTRL_ABORTED" },
    { 0x15, "RC_CTRL_PARAMETER_ERROR" },
    { 0, "RC_CTRL_ERROR" },
    { 0, "RC_CTRL_TIMEOUT" },
    { 0, 0 },
};

int sRemoteCtrl_RespSwitchAudio(void *handle, void *msg)
{
    int failed = 0;
    struct GcfSrv *c;
    const char *result = 0;
    const struct RcResult *r;

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespSwitchAudio(): invalid message.");
            failed = 1;
        } else if (GCFStruct_GetIdentifier(msg, "result", &result) != 0) {
            CDispatcher_SendError2Router(c->owner,
                "sRemoteCtrl_RespSwitchAudio(): GCFStruct_GetIdentifier(error) failed.");
            failed = 1;
        } else {
            for (r = rcResults; r->name != 0; r++)
                if (StarRec_PAL_strcmp(r->name, result) == 0)
                    break;
            if (GRemoteCtrl_PostMsg(c, 3, r, 0) == 0) {
                if (c != 0)
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_RespSwitchAudio(): GREMOTE_MSG_RespSetAudio failed.");
                failed = 1;
            }
        }
    }
    return failed;
}
