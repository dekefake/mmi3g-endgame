/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad04[0x10 - 0x04];
    void *eventMgr;
    char pad14[0x10c - 0x14];
    int availability;
};

struct SMS_events {
    const char *name[3];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int SMS_Common_SysCallResp(struct SMS *m, void *resp, const char *name, const char *value) __asm__("FUN_08097df0");
int SMS_Availability_Event(struct SMS *m, int value) __asm__("FUN_080960e4");

int sSMS_SetEventDestination_SysCallCB(struct SMS *m, int *call) __asm__("FUN_080999e0");

const struct SMS_events sms_events __asm__("d_082b1918") = { { "SMS_AVAILABILITY", "SMS_RECEIVED", "SMS_MEMSTATE" } };

int sSMS_SetEventDestination_SysCallCB(struct SMS *m, int *call)
{
    int ret = 0;
    const char *result = "SMS_RESULT_SYSTEM_ERROR";
    void *resp = 0;
    const char *dest = 0;
    struct SMS_events ev = sms_events;
    char buf[128];
    unsigned int i;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_SetEventDestination_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_SetEventDestination_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sSMS_SetEventDestination_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetString(call, "destination", &dest) != 0) {
            ret = 1;
            result = "SMS_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sSMS_SetEventDestination_SysCallCB(), function call GCFStruct_GetString() failed.");
        } else if (StarRec_PAL_strlen(dest) == 0) {
            ret = 1;
            result = "SMS_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sSMS_SetEventDestination_SysCallCB(), invalid string length of parameter destination.");
        } else {
            for (i = 0; i < 3; i++) {
                if (EventMgr_DeRegisterEvent(m->eventMgr, ev.name[i], dest) != 0) {
                    ret = 1;
                    StarRec_PAL_sprintf(buf,
                        "sSMS_SetEventDestination_SysCallCB(), function call EventMgr_DeRegisterEvent() for event \"%s\" failed.",
                        ev.name[i]);
                    CDispatcher_SendError2Router(m->owner, buf);
                    break;
                }
                if (EventMgr_RegisterEvent(m->eventMgr, ev.name[i], dest) != 0) {
                    ret = 1;
                    StarRec_PAL_sprintf(buf,
                        "sSMS_SetEventDestination_SysCallCB(), function call EventMgr_RegisterEvent() for event \"%s\" failed.",
                        ev.name[i]);
                    CDispatcher_SendError2Router(m->owner, buf);
                    break;
                }
            }
        }
        if (ret == 0)
            result = "SMS_RESULT_OK";
        if (SMS_Common_SysCallResp(m, resp, "result", result) == 1) {
            ret = 1;
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(m->owner,
                "sSMS_SetEventDestination_SysCallCB(), function call SMS_Common_SysCallResp() failed.");
        }
        if (ret == 0)
            SMS_Availability_Event(m, m->availability);
        ret = 0;
    }
    return ret;
}
