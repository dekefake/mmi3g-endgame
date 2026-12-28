/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

struct sPhone {
    void *owner;
    char pad04[0x0c - 0x04];
    void *phone;
    char pad10[0xe0 - 0x10];
    int notOpen;
    char pade4[0xc54 - 0xe4];
    void *respMgr;
    char padc58[0xc6c - 0xc58];
    void *powerResp;
    void *callMgr;
    char padc74[0xc88 - 0xc74];
    int phoneType;
    int phoneSubType;
    char padc90[0xeec - 0xc90];
    const char *dstAddr;
    char padef0[0xf44 - 0xef0];
    const char *callPrefix;
    char padf48[0xff4 - 0xf48];
    int powerState;
    char padff8[0x1014 - 0xff8];
    void *savedResp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
char *sPhone_CreateCallName(const char *a, const char *b) __asm__("FUN_081303b8");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_SwitchONCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08130720");

int sPhone_SwitchONCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    char *name = 0;
    const char *result = "PHONE_RESULT_OK";
    void *resp;
    struct GCFStruct *gcf;
    struct sPhone *p;

    gcf = 0;
    resp = 0;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SwitchONCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SwitchONCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SwitchONCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SwitchONCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->phoneType == 1 && p->callPrefix != 0) {
                if (GCFStruct_Init(&gcf) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SwitchONCallback(): GCFStruct_Init() failed.");
                    err = 1;
                } else if ((name = sPhone_CreateCallName(p->callPrefix, "_SetPhonePower")) == 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SwitchONCallback(): sPhone_CreateCallName() failed.");
                    err = 1;
                } else if (GCFStruct_AddGCFAddr(&gcf->dst, name) != 0
                           || GCFStruct_AddGCFAddr(&gcf->src, p->dstAddr) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SwitchONCallback(): GCFStruct_AddGCFAddr() failed.");
                    err = 1;
                } else if (SysCallMgr_GetNextCallId(p->callMgr, &gcf->seq) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SwitchONCallback(): SysCallMgr_GetNextCallId() failed.");
                    err = 1;
                } else {
                    gcf->type = 1;
                    if (GCFStruct_AppendIdentFV(gcf, "power_state", "ON") != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SwitchONCallback(): GCFStruct_AppendIdentFV(codec) failed.");
                        err = 1;
                    } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SwitchONCallback(): CDispatcher_SendGCFStruct2Router() failed.");
                        err = 1;
                    } else {
                        p->powerResp = resp;
                        internStarRec_PAL_free(name);
                        name = 0;
                    }
                }
            } else
                result = "PHONE_RESULT_NOT_ALLOWED";
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
                if (gcf != 0)
                    GCFStruct_FreeGCFStruct(gcf);
                if (name != 0)
                    internStarRec_PAL_free(name);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SwitchONCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
