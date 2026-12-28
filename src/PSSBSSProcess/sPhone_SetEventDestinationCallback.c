/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

struct GcfMsg {
    int type;
};

struct sPhone {
    void *owner;
    char pad04[0xe8 - 0x04];
    char *eventDest;
    char padec[0xf90 - 0xec];
    void *eventMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_SetEventDestinationCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08125b68");

const char *phone_events[] __asm__("d_083b1600") = {
    "PHONE_EV_UNKNOWN", "PHONE_EV_MODEL", "PHONE_EV_LOCKSTATE", "PHONE_EV_CALLID", "PHONE_EV_CALLLIST",
    "PHONE_EV_NETWORKOPERATOR", "PHONE_EV_SIGNALQUALITY", "PHONE_EV_BATTERYCHARGE", "PHONE_EV_REGISTERSTATE",
    "PHONE_EV_TEMPSTATE", "PHONE_EV_SMS_RECEIVED", "PHONE_EV_SMS_MEMSTATE", "PHONE_EV_POWERSTATE",
    "PHONE_EV_SIMSTATE", "PHONE_EV_LOCAL_SIMSTATE", "PHONE_EV_INBAND_RINGING", "PHONE_EV_ECHO_CANCELLATION",
    "PHONE_EV_CRADLESTATE", "PHONE_EV_AUDIO", "PHONE_EV_HANDSFREE", "PHONE_EV_CLIR", "PHONE_EV_COLP",
    "PHONE_EV_COLR", "PHONE_EV_CLIP", "PHONE_EV_CALLWAITING", "PHONE_EV_CALLFORWARD", "PHONE_EV_SUPPSERVICE",
    "PHONE_EV_DRIVER_INFO", "PHONE_EV_FACILITY_LOCK", "PHONE_EV_USSD", "PHONE_EV_IMEI",
    "PHONE_EV_SUPPORTED_FEATURES", "PHONE_EV_DEBUG_EER", "PHONE_EV_RELEASECAUSE_EXT", "PHONE_EV_MOBILESTANDARD",
    "PHONE_EV_SMS_DELIVER", "PHONE_EV_PBCHANGED", "PHONE_EV_PRIVACYMODE", "PHONE_EV_RESET", 0
};

int sPhone_SetEventDestinationCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    const char *result = "PHONE_RESULT_OK";
    const char *dest = 0;
    void *resp = 0;
    const char *const *ev;
    struct sPhone *p;
    int rc;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SetEventDestinationCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SetEventDestinationCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SetEventDestinationCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetString(msg, "destination", &dest) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SetEventDestinationCallback(): GCFStruct_GetString(destination) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else {
                if (p->eventDest != 0) {
                    for (ev = phone_events; *ev != 0 && err == 0; ev++) {
                        rc = EventMgr_DeRegisterEvent(p->eventMgr, *ev, p->eventDest);
                        if (rc != 0 && rc != 3 && rc != 4) {
                            err = 1;
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SetEventDestinationCallback(): EventMgr_DeRegisterEvent() failed.");
                        }
                    }
                }
                if (*dest != 0) {
                    for (ev = phone_events; *ev != 0 && err == 0; ev++) {
                        if (EventMgr_RegisterEvent(p->eventMgr, *ev, dest) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SetEventDestinationCallback(): EventMgr_RegisterEvent() failed.");
                        }
                    }
                }
                internStarRec_PAL_free(p->eventDest);
                p->eventDest = 0;
                if (*dest != 0) {
                    p->eventDest = internStarRec_PAL_calloc(StarRec_PAL_strlen(dest) + 1, 1);
                    if (p->eventDest == 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SetEventDestinationCallback(): StarRec_PAL_calloc() failed.");
                        err = 1;
                    } else if (StarRec_PAL_strcpy(p->eventDest, dest) == 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SetEventDestinationCallback(): StarRec_PAL_strcpy() failed.");
                        err = 1;
                    }
                }
            }
            if (err == 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SetEventDestinationCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    internStarRec_PAL_free(p->eventDest);
                    p->eventDest = 0;
                    err = 1;
                }
            } else {
                if (p->eventDest != 0) {
                    internStarRec_PAL_free(p->eventDest);
                    p->eventDest = 0;
                }
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            }
        }
    }
    return err;
}
