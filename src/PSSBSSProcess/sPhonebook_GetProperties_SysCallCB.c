/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct GcfNode {
    struct GcfNode *next;
    char pad4[16];
    void *value;
};

struct Phonebook_listCall {
    struct Phonebook *m;
    void *resp;
    int *ids;
    int count;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetNextFV4Name(void *root, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *node, int *count) __asm__("GCFStruct_CountListElements");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int Phonebook_Common_SysCallResp(struct Phonebook *m, void *resp, const char *name, const char *value) __asm__("FUN_0805cb18");
int PB_StorageTypeID(void *s, int *out) __asm__("FUN_0805c4e4");
void sPhonebook_GetProperties(void) __asm__("FUN_08054ef0");

int sPhonebook_GetProperties_SysCallCB(struct Phonebook *m, int *call) __asm__("FUN_0805cd64");

int sPhonebook_GetProperties_SysCallCB(struct Phonebook *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    struct GcfNode *list = 0;
    int count = 0;
    const char *result = "PB_RESULT_PARAMETER_ERROR";
    struct Phonebook_listCall *sc;
    struct GcfNode *e;
    int i = 0;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_GetProperties_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPhonebook_GetProperties_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sPhonebook_GetProperties_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetNextFV4Name((void *)call[6], "storage_type", &list) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_GetProperties_SysCallCB(), function call GCFStruct_GetNextFV4Name() failed for parameter storage_type.");
        } else if (GCFStruct_CountListElements(list, &count) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_GetProperties_SysCallCB(), function call GCFStruct_CountListElements() failed.");
        } else if (count == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_GetProperties_SysCallCB(), missed values in parameter storage_type.");
        } else if ((sc = internStarRec_PAL_malloc(sizeof(*sc))) == 0) {
            result = "PB_RESULT_SYSTEM_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_GetProperties_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else if ((sc->ids = internStarRec_PAL_calloc(count, 4)) == 0) {
            internStarRec_PAL_free(sc);
            ret = 1;
            result = "PB_RESULT_SYSTEM_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sPhonebook_GetProperties_SysCallCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            sc->m = m;
            sc->resp = resp;
            sc->count = count;
            e = list->value;
            while (e != 0) {
                if (PB_StorageTypeID(e->value, &sc->ids[i]) != 0) {
                    ret = 1;
                    internStarRec_PAL_free(sc->ids);
                    internStarRec_PAL_free(sc);
                    e = 0;
                    result = "PB_RESULT_SYSTEM_ERROR";
                    CDispatcher_SendError2Router(m->owner,
                        "sPhonebook_GetProperties_SysCallCB(), function call PB_StorageTypeID() failed.");
                } else {
                    e = e->next;
                    i++;
                }
            }
            if (ret == 0 && GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, sPhonebook_GetProperties) != 0) {
                ret = 1;
                internStarRec_PAL_free(sc->ids);
                internStarRec_PAL_free(sc);
                result = "PB_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_GetProperties_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret == 1) {
            if (Phonebook_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sPhonebook_GetProperties_SysCallCB(): function call Phonebook_Common_SysCallResp() failed.");
            }
        }
    }
    return ret;
}
