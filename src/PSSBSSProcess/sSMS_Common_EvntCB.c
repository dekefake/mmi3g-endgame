/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
};

struct SMS_evnt {
    int type;
    char pad4[16];
    const char *name;
};

struct SMS_evntHandler {
    const char *name;
    int (*fn)(struct SMS *m, struct SMS_evnt *ev);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int sSMS_Common_EvntCB(struct SMS *m, struct SMS_evnt *ev) __asm__("FUN_08098668");

void sSMS_PhoneSimState_EvntCB() __asm__("FUN_08099b98");
void sSMS_PhoneLockState_EvntCB() __asm__("FUN_08099c7c");
void sSMS_PhoneSMSReceived_EvntCB() __asm__("FUN_08099d60");
void sSMS_PhoneSMSDeliver_EvntCB() __asm__("FUN_0809aa68");
void sSMS_PhoneCallList_EvntCB() __asm__("FUN_0809abc8");
void sSMS_PhoneSMSMemState_EvntCB() __asm__("FUN_0809acf4");

const struct SMS_evntHandler SMS_evntHandlers[] __asm__("d_082b3974") = {
    { "PHONE_EV_SIMSTATE", sSMS_PhoneSimState_EvntCB },
    { "PHONE_EV_LOCKSTATE", sSMS_PhoneLockState_EvntCB },
    { "PHONE_EV_SMS_RECEIVED", sSMS_PhoneSMSReceived_EvntCB },
    { "PHONE_EV_SMS_DELIVER", sSMS_PhoneSMSDeliver_EvntCB },
    { "PHONE_EV_CALLLIST", sSMS_PhoneCallList_EvntCB },
    { "PHONE_EV_SMS_MEMSTATE", sSMS_PhoneSMSMemState_EvntCB },
    { 0 },
};

int sSMS_Common_EvntCB(struct SMS *m, struct SMS_evnt *ev)
{
    int ret = 0;
    int handled = 0;
    struct SMS_evntHandler *h;
    char buf[128];

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_Common_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sSMS_Common_EvntCB(), invalid message type.");
    } else {
        h = SMS_evntHandlers;
        while (h->name != 0) {
            if (StarRec_PAL_strcmp(h->name, ev->name) == 0) {
                handled = 1;
                if (h->fn == 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "sSMS_Common_EvntCB(), invalid function pointer.");
                } else
                    ret = h->fn(m, ev);
            } else
                h++;
            if (handled)
                break;
        }
        if (!handled) {
            StarRec_PAL_sprintf(buf, "sDeviceData_Common_EvntCB() unhandled event=%s.", ev->name);
            ret = 1;
            CDispatcher_SendError2Router(m->owner, buf);
        }
    }
    return ret;
}

