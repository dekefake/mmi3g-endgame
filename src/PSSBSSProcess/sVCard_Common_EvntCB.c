/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
};

struct VCard_evnt {
    int type;
    char pad4[16];
    const char *name;
};

struct VCard_evntHandler {
    const char *name;
    int (*fn)(struct VCard *m, struct VCard_evnt *ev);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int sVCard_Common_EvntCB(struct VCard *m, struct VCard_evnt *ev) __asm__("FUN_080504b4");

void sVCard_BssOppPullStart_EvntCB() __asm__("FUN_08050658");
void sVCard_BssOppPullComplete_EvntCB() __asm__("FUN_08050cbc");
void sVCard_DAPhonebookEntry_EvntCB() __asm__("FUN_08050da8");
void sVCard_BssOppDisconnected_EvntCB() __asm__("FUN_08050ff8");
void sVCard_BssOppClientDisconnected_EvntCB() __asm__("FUN_0805193c");

const struct VCard_evntHandler VCard_evntHandlers[] __asm__("d_0824aa08") = {
    { "BSS_OPP_PULLSTART", sVCard_BssOppPullStart_EvntCB },
    { "BSS_OPP_PULLCOMPLETE", sVCard_BssOppPullComplete_EvntCB },
    { "DATA_ACCESS_EV_PHONEBOOK_ENTRY", sVCard_DAPhonebookEntry_EvntCB },
    { "BSS_OPP_DISCONNECTED", sVCard_BssOppDisconnected_EvntCB },
    { "BSS_OPPCLIENT_DISCONNECTED", sVCard_BssOppClientDisconnected_EvntCB },
    { 0 },
};

int sVCard_Common_EvntCB(struct VCard *m, struct VCard_evnt *ev)
{
    int ret = 0;
    int handled = 0;
    struct VCard_evntHandler *h;
    char buf[128];

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCard_Common_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCard_Common_EvntCB(), invalid message type.");
    } else {
        h = VCard_evntHandlers;
        while (h->name != 0) {
            if (StarRec_PAL_strcmp(h->name, ev->name) == 0) {
                handled = 1;
                if (h->fn == 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "sVCard_Common_EvntCB(), invalid function pointer.");
                } else
                    ret = h->fn(m, ev);
            } else
                h++;
            if (handled)
                break;
        }
        if (!handled) {
            StarRec_PAL_sprintf(buf, "sVCard_Common_EvntCB() unhandled event=%s.", ev->name);
            ret = 1;
            CDispatcher_SendError2Router(m->owner, buf);
        }
    }
    return ret;
}

