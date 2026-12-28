/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct Phonebook_sysCall {
    struct Phonebook *m;
    void *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int Phonebook_Common_SysCallResp(struct Phonebook *m, void *resp, const char *name, const char *value) __asm__("FUN_0805cb18");
void sPhonebook_GetStorageTypes(void) __asm__("FUN_08055c68");

int sPhonebook_GetStorageTypes_SysCallCB(struct Phonebook *m, int *call) __asm__("FUN_0805d304");

int sPhonebook_GetStorageTypes_SysCallCB(struct Phonebook *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *result = "PB_RESULT_PARAMETER_ERROR";
    struct Phonebook_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_GetStorageTypes_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPhonebook_GetStorageTypes_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_GetStorageTypes_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        sc = internStarRec_PAL_malloc(sizeof(*sc));
        if (sc == 0) {
            result = "PB_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_GetStorageTypes_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            sc->m = m;
            sc->resp = resp;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, sPhonebook_GetStorageTypes) != 0) {
                internStarRec_PAL_free(sc);
                result = "PB_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_GetStorageTypes_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (Phonebook_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_GetStorageTypes_SysCallCB(): function call Phonebook_Common_SysCallResp() failed.");
            }
        }
    }
    return ret;
}
