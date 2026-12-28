/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    char pad04[0x10 - 0x04];
    void *eventMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int VCardDyn_Common_SysCallResp(struct VCardDyn *m, void *resp, const char *name, const char *value)
    __asm__("FUN_080a0cc8");

int sVCardDyn_SetEventDest_SysCallCB(struct VCardDyn *m, int *call) __asm__("FUN_080a16f8");

int sVCardDyn_SetEventDest_SysCallCB(struct VCardDyn *m, int *call)
{
    int ret = 0;
    const char *result = "VCARD_RESULT_SYSTEM_ERROR";
    void *resp = 0;
    const char *dest = 0;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_SetEventDest_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_SetEventDest_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCardDyn_SetEventDest_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        if (GCFStruct_GetString(call, "destination", &dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_SetEventDest_SysCallCB(), function call GCFStruct_GetString(destination) failed");
        } else if (StarRec_PAL_strlen(dest) == 0) {
            ret = 1;
            result = "VCARD_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_SetEventDest_SysCallCB(), invalid string length of parameter destination.");
        } else if (EventMgr_DeRegisterEvent(m->eventMgr, "VCARD_RECEIVED", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_SetEventDest_SysCallCB(), function call EventMgr_DeRegisterEvent() for event VCARD_RECEIVED failed.");
        } else if (EventMgr_RegisterEvent(m->eventMgr, "VCARD_RECEIVED", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_SetEventDest_SysCallCB(), function call EventMgr_RegisterEvent() for event VCARD_RECEIVED failed.");
        } else if (EventMgr_DeRegisterEvent(m->eventMgr, "VCARD_IMPORT_COMPLETED", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_SetEventDest_SysCallCB(), function call EventMgr_DeRegisterEvent() for event VCARD_IMPORT_COMPLETED failed.");
        } else if (EventMgr_RegisterEvent(m->eventMgr, "VCARD_IMPORT_COMPLETED", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_SetEventDest_SysCallCB(), function call EventMgr_RegisterEvent() for event VCARD_IMPORT_COMPLETED failed.");
        } else if (EventMgr_DeRegisterEvent(m->eventMgr, "VCARD_SENT", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_SetEventDest_SysCallCB(), function call EventMgr_DeRegisterEvent() for event VCARD_SENT failed.");
        } else if (EventMgr_RegisterEvent(m->eventMgr, "VCARD_SENT", dest) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_SetEventDest_SysCallCB(), function call EventMgr_RegisterEvent() for event VCARD_SENT failed.");
        } else
            result = "VCARD_RESULT_OK";
        if (VCardDyn_Common_SysCallResp(m, resp, "result", result) != 0) {
            ret = 1;
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(m->owner,
                "sVCardDyn_SetEventDest_SysCallCB(), function call VCardDyn_Common_SysCallResp() failed");
        }
    }
    return ret;
}
