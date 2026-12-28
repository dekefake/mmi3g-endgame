/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
    char pad04[0x0c - 0x04];
    void *eventMgr;
    void *mutex;
    void *core;
    char pad18[0x48 - 0x18];
    int ready;
};

struct GcfCall {
    int type;
    char pad04[0x18 - 0x04];
    void *root;
};

struct GcfResp {
    char pad00[0x10];
    const char **dest;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, struct GcfResp **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetNextFV4Name(void *root, const char *name, void **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_AddGcfFvStringList(void *a, void *list) __asm__("GCFStrArray_AddGcfFvStringList");
int GCFStrArray_GetNumOfItems(void *a, unsigned int *n) __asm__("GCFStrArray_GetNumOfItems");
int GCFStrArray_Get(void *a, unsigned int i, char **s) __asm__("GCFStrArray_Get");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int ObjectAccess_Common_SysCallResp(struct OA *m, void *resp, const char *name, const char *value) __asm__("FUN_0806b18c");
int ObjectAccessCore_GetStatus(void *db) __asm__("FUN_0807a330");
int sOA_Ready_Event(struct OA *m) __asm__("FUN_0806c1a0");

int sOA_RegisterEvents_SysCallCB(struct OA *m, struct GcfCall *call) __asm__("FUN_0806c200");

int sOA_RegisterEvents_SysCallCB(struct OA *m, struct GcfCall *call)
{
    int ret = 0;
    const char *result = "OA_RESULT_SYSTEM_ERROR";
    struct GcfResp *resp = 0;
    void *eventList = 0;
    void *events = 0;
    char *ev = 0;
    unsigned int n = 0;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sOA_RegisterEvents_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call->type != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sOA_RegisterEvents_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sOA_RegisterEvents_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetNextFV4Name(call->root, "event_list", &eventList) != 0) {
            result = "OA_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sOA_RegisterEvents_SysCallCB(), function call GCFStruct_GetNextFV4Name(event_list) failed.");
        } else if (GCFStrArray_Init(&events) != 0)
            CDispatcher_SendError2Router(m->owner,
                "sOA_RegisterEvents_SysCallCB(), function call GCFStrArray_Init() failed.");
        else if (GCFStrArray_AddGcfFvStringList(events, eventList) != 0)
            CDispatcher_SendError2Router(m->owner,
                "sOA_RegisterEvents_SysCallCB(), function call GCFStrArray_AddGcfFvStringList() failed.");
        else if (GCFStrArray_GetNumOfItems(events, &n) != 0)
            CDispatcher_SendError2Router(m->owner,
                "sOA_RegisterEvents_SysCallCB(), function call GCFStrArray_GetNumOfItems() failed.");
        else if (n != 1)
            CDispatcher_SendError2Router(m->owner,
                "sOA_RegisterEvents_SysCallCB(), function call invalid numbers of event parameters.");
        else if (GCFStrArray_Get(events, 0, &ev) != 0)
            CDispatcher_SendError2Router(m->owner,
                "sOA_RegisterEvents_SysCallCB(), function call GCFStrArray_GetNumOfItems() failed.");
        else if (StarRec_PAL_strcmp(ev, "*") == 0 || StarRec_PAL_strcmp(ev, "OBJECT_ACCESS_READY") == 0) {
            if (StarRec_PAL_MutexWait(m->mutex) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sOA_GcfMsgMgr_Event_StartupCB(), function call StarRec_PAL_MutexWait() failed.");
            else {
                if (EventMgr_DeRegisterEvent(m->eventMgr, "OBJECT_ACCESS_READY", *resp->dest) != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "sOA_RegisterEvents_GcfMsgMgrCB(), function call EventMgr_DeRegisterEvent() failed.");
                else if (EventMgr_RegisterEvent(m->eventMgr, "OBJECT_ACCESS_READY", *resp->dest) != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "sOA_RegisterEvents_GcfMsgMgrCB(), function call EventMgr_RegisterEvent() failed.");
                else
                    result = "OA_RESULT_OK";
                if (StarRec_PAL_MutexSignal(m->mutex) != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "sOA_GcfMsgMgr_Event_StartupCB(), function call StarRec_PAL_MutexWait() failed.");
            }
        } else {
            result = "OA_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sOA_RegisterEvents_GcfMsgMgrCB(), invalid value in parameter list.");
        }
        if (ObjectAccess_Common_SysCallResp(m, resp, "result", result) != 0) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(m->owner,
                "sOA_RegisterEvents_SysCallCB(), function call ObjectAccess_Common_SysCallResp() failed.");
        }
        if (m->ready == 0 && ObjectAccessCore_GetStatus(m->core) == 1)
            sOA_Ready_Event(m);
        if (events != 0)
            GCFStrArray_DeInit(&events);
    }
    return ret;
}
