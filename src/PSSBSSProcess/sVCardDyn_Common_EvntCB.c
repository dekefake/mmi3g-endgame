/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
};

struct VCardDyn_evnt {
    int type;
    char pad4[16];
    const char *name;
};

struct VCardDyn_evntHandler {
    const char *name;
    int (*fn)(struct VCardDyn *m, struct VCardDyn_evnt *ev);
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int sVCardDyn_Common_EvntCB(struct VCardDyn *m, struct VCardDyn_evnt *ev) __asm__("FUN_080a1068");

void sVCardDyn_BssOppServerPushStart_EvntCB() __asm__("FUN_080a126c");
void sVCardDyn_BssOppServerPushData_EvntCB() __asm__("FUN_080a13f0");
void sVCardDyn_BssOppServerPushComplete_EvntCB() __asm__("FUN_080a1548");
void sVCardDyn_BssOppServerPushAborted_EvntCB() __asm__("FUN_080a161c");
void sVCardDyn_BssOppPullComplete_EvntCB() __asm__("FUN_080a18b0");
void sVCardDyn_DADeviceData_EvntCB() __asm__("FUN_080a1990");
void sVCardDyn_BssOppServerDisconnected_EvntCB() __asm__("FUN_080a1ef8");
void sVCardDyn_DAExportVCard_EvntCB() __asm__("FUN_080a2150");
void sVCardDyn_BssOppClientDisconnected_EvntCB() __asm__("FUN_080a2238");

const struct VCardDyn_evntHandler VCardDyn_evntHandlers[] __asm__("d_082bfc38") = {
    { "BSS_OPPSERVER_PUSH_START", sVCardDyn_BssOppServerPushStart_EvntCB },
    { "BSS_OPPSERVER_PUSH_DATA", sVCardDyn_BssOppServerPushData_EvntCB },
    { "BSS_OPPSERVER_PUSH_COMPLETE", sVCardDyn_BssOppServerPushComplete_EvntCB },
    { "BSS_OPPSERVER_PUSH_ABORTED", sVCardDyn_BssOppServerPushAborted_EvntCB },
    { "BSS_OPP_PULLCOMPLETE", sVCardDyn_BssOppPullComplete_EvntCB },
    { "DATA_ACCESS_EV_DEVICEDATA", sVCardDyn_DADeviceData_EvntCB },
    { "BSS_OPPSERVER_DISCONNECTED", sVCardDyn_BssOppServerDisconnected_EvntCB },
    { "DATA_ACCESS_EV_EXPORTVCARD", sVCardDyn_DAExportVCard_EvntCB },
    { "BSS_OPPCLIENT_DISCONNECTED", sVCardDyn_BssOppClientDisconnected_EvntCB },
    { 0 },
};

int sVCardDyn_Common_EvntCB(struct VCardDyn *m, struct VCardDyn_evnt *ev)
{
    int handled = 0;
    int ret = 0;
    struct VCardDyn_evntHandler *h;
    char buf[128];

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_Common_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCardDyn_Common_EvntCB(), invalid message type.");
    } else {
        h = VCardDyn_evntHandlers;
        while (h->name != 0) {
            if (StarRec_PAL_strcmp(h->name, ev->name) == 0) {
                handled = 1;
                if (h->fn == 0) {
                    CDispatcher_SendError2Router(m->owner, "sVCardDyn_Common_EvntCB(), invalid function pointer.");
                } else
                    ret = h->fn(m, ev);
            } else
                h++;
            if (handled)
                break;
        }
        if (!handled) {
            StarRec_PAL_sprintf(buf, "sVCardDyn_Common_EvntCB() ignore event=[%s].", ev->name);
            CDispatcher_SendInfo2Router(m->owner, buf);
        }
    }
    return ret;
}

