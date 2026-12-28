/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad4[8];
    void *gcfMsgMgr;
};

struct Phonebook_getCall {
    struct Phonebook *m;
    void *resp;
    int storage;
    int start;
    int end;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int PbStorage_fromStr(const char *s, int *out) __asm__("FUN_0805c4e4");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int Phonebook_Common_SysCallResp(struct Phonebook *m, void *resp, const char *name, const char *value) __asm__("FUN_0805cb18");
void PB_GcfMsgMgr_Call_GetPhonebookCB(void) __asm__("FUN_08055794");

int sPhonebook_GetPhonebook_SysCallCB(struct Phonebook *m, int *call) __asm__("FUN_0805cbb4");

int sPhonebook_GetPhonebook_SysCallCB(struct Phonebook *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *storageStr;
    int *start = 0;
    int *end = 0;
    int storage;
    const char *result = "PB_RESULT_PARAMETER_ERROR";
    struct Phonebook_getCall *sc;

    storageStr = 0;
    storage = 0;
    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_GetPhonebook_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPhonebook_GetPhonebook_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_GetPhonebook_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetIdentifier(call, "storage_type", &storageStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_GetPhonebook_SysCallCB(), function GCFStruct_GetIdentifier() failed for parameter storage_type.");
        } else if (GCFStruct_GetInteger(call, "start_index", &start) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_GetPhonebook_SysCallCB(), function GCFStruct_GetInteger() failed for parameter start_index.");
        } else if (GCFStruct_GetInteger(call, "end_index", &end) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_GetPhonebook_SysCallCB(), function GCFStruct_GetInteger() failed for parameter end_index.");
        } else if (PbStorage_fromStr(storageStr, &storage) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_GetPhonebook_SysCallCB(), function PB_StorageTypeID() failed.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            result = "PB_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_GetPhonebook_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            sc->m = m;
            sc->resp = resp;
            sc->storage = storage;
            sc->start = *start;
            sc->end = *end;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, PB_GcfMsgMgr_Call_GetPhonebookCB) != 0) {
                internStarRec_PAL_free(sc);
                result = "PB_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_GetPhonebook_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1 && Phonebook_Common_SysCallResp(m, resp, "result", result) != 0) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_GetPhonebook_SysCallCB(): function call Phonebook_Common_SysCallResp() failed.");
        }
    }
    return ret;
}
