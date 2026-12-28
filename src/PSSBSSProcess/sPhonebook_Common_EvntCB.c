/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
};

struct Phonebook_evnt {
    int type;
    char pad4[16];
    const char *name;
};

struct Phonebook_evntHandler {
    const char *name;
    int (*fn)(struct Phonebook *m, struct Phonebook_evnt *ev);
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int sPhonebook_Common_EvntCB(struct Phonebook *m, struct Phonebook_evnt *ev) __asm__("FUN_0805d460");

void sPhonebook_PhoneSimState_EvntCB() __asm__("FUN_0805e43c");
void sPhonebook_Startup_EvntCB() __asm__("FUN_0805e520");
void sPhonebook_DAPhonebookEntry_EvntCB() __asm__("FUN_0805e5b8");
void sPhonebook_PhonePhonebookEntry_EvntCB() __asm__("FUN_0805e9a8");
void sPhonebook_BssFbusDisconnected_EvntCB() __asm__("FUN_0805f0f0");
void sPhonebook_BssIrmcDisconnected_EvntCB() __asm__("FUN_0805f1d8");
void sPhonebook_VCardNewPhoneookEntry_EvntCB() __asm__("FUN_0805f2c0");
void sPhonebook_BssPbapDisconnected_EvntCB() __asm__("FUN_0805f80c");
void sPhonebook_PhoneCallList_EvntCB() __asm__("FUN_0805fd4c");

const struct Phonebook_evntHandler Phonebook_evntHandlers[] __asm__("d_08260140") = {
    { "PHONE_EV_SIMSTATE", sPhonebook_PhoneSimState_EvntCB },
    { "STARTUP", sPhonebook_Startup_EvntCB },
    { "DATA_ACCESS_EV_PHONEBOOK_ENTRY", sPhonebook_DAPhonebookEntry_EvntCB },
    { "PHONE_EV_PHONEBOOK_ENTRY", sPhonebook_PhonePhonebookEntry_EvntCB },
    { "BSS_FBUS_DISCONNECTED", sPhonebook_BssFbusDisconnected_EvntCB },
    { "BSS_IRMC_DISCONNECTED", sPhonebook_BssIrmcDisconnected_EvntCB },
    { "VCARD_NEW_PHONEBOOK_ENTRY", sPhonebook_VCardNewPhoneookEntry_EvntCB },
    { "BSS_PBAP_DISCONNECTED", sPhonebook_BssPbapDisconnected_EvntCB },
    { "PHONE_EV_CALLLIST", sPhonebook_PhoneCallList_EvntCB },
    { 0 },
};

int sPhonebook_Common_EvntCB(struct Phonebook *m, struct Phonebook_evnt *ev)
{
    int handled = 0;
    int ret = 0;
    struct Phonebook_evntHandler *h;
    char buf[128];

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPhonebook_Common_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPhonebook_Common_EvntCB(), invalid message type.");
    } else {
        h = Phonebook_evntHandlers;
        while (h->name != 0) {
            if (StarRec_PAL_strcmp(h->name, ev->name) == 0) {
                handled = 1;
                if (h->fn == 0) {
                    CDispatcher_SendError2Router(m->owner, "sPhonebook_Common_EvntCB(), invalid function pointer.");
                } else
                    ret = h->fn(m, ev);
            } else
                h++;
            if (handled)
                break;
        }
        if (!handled) {
            StarRec_PAL_sprintf(buf, "sPhonebook_Common_EvntCB() ignore event=[%s].", ev->name);
            CDispatcher_SendInfo2Router(m->owner, buf);
        }
    }
    return ret;
}

