/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DmlMgr {
    void *owner;
    char pad04[0x14 - 0x04];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct DmlMgr_serviceCall {
    struct DmlMgr *m;
    void *resp;
    char address[18];
    char service[16];
    char syscall[64];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int DmlMgr_Common_SysCallResp(struct DmlMgr *m, void *resp, const char *name, const char *value) __asm__("FUN_0804bb1c");
void DmlMgr_GcfMsgMgr_Call_RegisterDmlServiceCB(void) __asm__("FUN_0804a364");

int sDmlMgr_RegisterDmlService_SysCallCB(struct DmlMgr *m, int *call) __asm__("FUN_0804bbb8");

int sDmlMgr_RegisterDmlService_SysCallCB(struct DmlMgr *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *address = 0;
    const char *service = 0;
    const char *syscall = 0;
    struct DmlMgr_serviceCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDmlMgr_RegisterDmlService_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDmlMgr_RegisterDmlService_SysCallCB(), invalid message type.");
    } else if (GCFStruct_GetString(call, "address", &address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDmlMgr_RegisterDmlService_SysCallCB(), GCFStruct_GetString() failed for paramter \"address\".");
    } else if (StarRec_PAL_strlen(address) > 17) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDmlMgr_RegisterDmlService_SysCallCB(), address string too long.");
    } else if (GCFStruct_GetString(call, "service", &service) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDmlMgr_RegisterDmlService_SysCallCB(), GCFStruct_GetString() failed for paramter \"service\".");
    } else if (StarRec_PAL_strlen(service) > 15) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDmlMgr_RegisterDmlService_SysCallCB(), service name too long.");
    } else if (GCFStruct_GetString(call, "syscall", &syscall) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDmlMgr_RegisterDmlService_SysCallCB(), GCFStruct_GetString() failed for paramter \"syscall\".");
    } else if (StarRec_PAL_strlen(syscall) > 63) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDmlMgr_RegisterDmlService_SysCallCB(), name of system call too long.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDmlMgr_RegisterDmlService_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        sc = internStarRec_PAL_malloc(sizeof(*sc));
        if (sc == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDmlMgr_RegisterDmlService_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            sc->m = m;
            StarRec_PAL_strcpy(sc->address, address);
            StarRec_PAL_strcpy(sc->service, service);
            StarRec_PAL_strcpy(sc->syscall, syscall);
            sc->resp = resp;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, DmlMgr_GcfMsgMgr_Call_RegisterDmlServiceCB) != 0) {
                internStarRec_PAL_free(sc);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sDmlMgr_RegisterDmlService_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret != 0) {
            if (DmlMgr_Common_SysCallResp(m, resp, "result", "DML_MGR_ERROR") != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sDmlMgr_RegisterDmlService_SysCallCB(): function call DmlMgr_Common_SysCallResp() failed.");
            }
        }
    }
    return ret;
}
