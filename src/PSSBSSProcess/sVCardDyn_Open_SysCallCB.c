/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct VCardDyn_openCall {
    struct VCardDyn *m;
    void *resp;
    char address[18];
    char service[66];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int VCardDyn_Common_SysCallResp(struct VCardDyn *m, void *resp, const char *name, const char *value) __asm__("FUN_080a0cc8");
void VCardDyn_GcfMsgMgr_Call_OpenCB(void) __asm__("FUN_0809b78c");

int sVCardDyn_Open_SysCallCB(struct VCardDyn *m, int *call) __asm__("FUN_080a0d64");

int sVCardDyn_Open_SysCallCB(struct VCardDyn *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *address = 0;
    const char *service = 0;
    const char *result = "VCARD_RESULT_PARAMETER_ERROR";
    struct VCardDyn_openCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_Open_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_Open_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_Open_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetString(call, "address", &address) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sVCardDyn_Open_SysCallCB(), GCFStruct_GetString(address) failed.");
        } else if (GCFStruct_GetString(call, "service", &service) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_Open_SysCallCB(), function call GCFStruct_GetString(service) failed.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            result = "VCARD_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_Open_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->m = m;
            sc->resp = resp;
            StarRec_PAL_strncpy(sc->address, address, 17);
            StarRec_PAL_strncpy(sc->service, service, 63);
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, VCardDyn_GcfMsgMgr_Call_OpenCB) != 0) {
                internStarRec_PAL_free(sc);
                result = "VCARD_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_Open_SysCallCB(), function call GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (VCardDyn_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sVCardDyn_Open_SysCallCB(), function call VCardDyn_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
