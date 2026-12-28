/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccess {
    void *owner;
    void *cfg;
    char pad8[0x178 - 8];
    const char *cfgFile;
};

struct NetAccess_Call {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int ConfigMgr_SetValueStringElem(void *cfg, const char *section, const char *key, const char *value) __asm__("ConfigMgr_SetValueString");
int ConfigMgr_StoreFile(void *cfg, const char *file, const char *sections, int flags) __asm__("ConfigMgr_StoreFile");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_SetDefPwrCallbk(void *h, struct NetAccess_Call *call) __asm__("FUN_0814d730");

int sNetAccess_SetDefPwrCallbk(void *h, struct NetAccess_Call *call)
{
    struct NetAccess *n;
    int err = 0;
    const char *result = "NET_ACCESS_RESULT_OK";
    void *resp;
    const char *value = 0;

    resp = 0;
    if (h == 0)
        err = 1;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_SetDefPwrCallbk(): invalid message.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_SetDefPwrCallbk(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                err = 1;
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_SetDefPwrCallbk(): GCFStruct_CreateRespHeader() failed.");
            } else if (GCFStruct_GetIdentifier(call, "power_state", &value) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_SetDefPwrCallbk(): GCFStruct_GetIdentifier(handle) failed.");
                result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
            } else if (StarRec_PAL_strcmp(value, "ON") != 0 && StarRec_PAL_strcmp(value, "OFF") != 0) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_SetDefPwrCallbk(): power_state has invalid value.");
                result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
            } else if (n->cfg != 0) {
                if (ConfigMgr_SetValueStringElem(n->cfg, 0, "DefaultPower", value) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SetDefPwrCallbk(): ConfigMgr_GetValueIntegerElemDef() failed.");
                    result = "NET_ACCESS_RESULT_SYSTEM_ERROR";
                } else if (ConfigMgr_StoreFile(n->cfg, n->cfgFile, "*", 0) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SetDefPwrCallbk(): ConfigMgr_StoreFile() failed.");
                    result = "NET_ACCESS_RESULT_SYSTEM_ERROR";
                }
            } else
                result = "NET_ACCESS_RESULT_NOT_ALLOWED";
            if (err == 0) {
                if (sNetAccess_SendGCFResp(n, resp, "result", result) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SetDefPwrCallbk(): sPhone_SendGCFResp() failed.");
                }
            }
            if (err != 0 && resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
