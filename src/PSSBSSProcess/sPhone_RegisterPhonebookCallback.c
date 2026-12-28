/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhone {
    void *owner;
    char pad04[0xf90 - 0x04];
    void *eventMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_RegisterPhonebookCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08125d84");

int sPhone_RegisterPhonebookCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    const char *result = "PHONE_RESULT_OK";
    const char *name = 0;
    void *resp = 0;
    struct sPhone *p;
    int rc;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_RegisterPhonebookCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_RegisterPhonebookCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_RegisterPhonebookCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetString(msg, "name", &name) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_RegisterPhonebookCallback(): GCFStruct_GetString(destination) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (rc = EventMgr_DeRegisterEvent(p->eventMgr, "PHONE_EV_SIMSTATE", name), rc != 0 && rc != 3
                && rc != 4) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_RegisterPhonebookCallback(): EventMgr_DeRegisterEvent() failed.");
                err = 1;
            } else if (rc = EventMgr_DeRegisterEvent(p->eventMgr, "PHONE_EV_PHONEBOOK_ENTRY", name), rc != 0 && rc != 3
                && rc != 4) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_RegisterPhonebookCallback(): EventMgr_DeRegisterEvent() failed.");
                err = 1;
            } else if (EventMgr_RegisterEvent(p->eventMgr, "PHONE_EV_SIMSTATE", name) != 0
                       || EventMgr_RegisterEvent(p->eventMgr, "PHONE_EV_PHONEBOOK_ENTRY", name) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_RegisterPhonebookCallback(): EventMgr_RegisterEvent() failed.");
                err = 1;
            }
            if (err == 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_RegisterPhonebookCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            } else if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
