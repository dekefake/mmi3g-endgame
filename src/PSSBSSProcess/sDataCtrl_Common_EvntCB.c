/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataCtrl {
    void *owner;
};

struct DataCtrl_evnt {
    int type;
    char pad4[16];
    const char *name;
};

struct DataCtrl_evntHandler {
    const char *name;
    int (*fn)(struct DataCtrl *m, struct DataCtrl_evnt *ev);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

int sDataCtrl_Common_EvntCB(struct DataCtrl *m, struct DataCtrl_evnt *ev) __asm__("FUN_08060fb4");

void sDataCtrl_EvntServiceConnect() __asm__("FUN_08061648");
void sDataCtrl_EvntServiceDisconnect() __asm__("FUN_080617c4");
void sDataCtrl_EvntVCardServiceDisconnect() __asm__("FUN_08061988");
void sDataCtrl_PhoneConnected_Evnt() __asm__("FUN_08061380");
void sDataCtrl_PhoneDisconnected_Evnt() __asm__("FUN_080614dc");
void sDataCtrl_Startup_Evnt() __asm__("FUN_080615b8");

const struct DataCtrl_evntHandler DataCtrl_evntHandlers[] __asm__("d_08262bb8") = {
    { "BSS_GAP_SERVICE_CONNECT", sDataCtrl_EvntServiceConnect },
    { "BSS_GAP_SERVICE_DISCONNECT", sDataCtrl_EvntServiceDisconnect },
    { "VCARD_SERVICE_DISCONNECT", sDataCtrl_EvntVCardServiceDisconnect },
    { "PHONECTRL_PHONE_CONNECTED", sDataCtrl_PhoneConnected_Evnt },
    { "PHONECTRL_PHONE_DISCONNECTED", sDataCtrl_PhoneDisconnected_Evnt },
    { "STARTUP", sDataCtrl_Startup_Evnt },
    { 0 },
};

int sDataCtrl_Common_EvntCB(struct DataCtrl *m, struct DataCtrl_evnt *ev)
{
    int ret = 0;
    int handled = 0;
    struct DataCtrl_evntHandler *h;
    char buf[128];

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataCtrl_Common_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (ev->type != 4) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDataCtrl_Common_EvntCB(), invalid message type.");
    } else {
        h = DataCtrl_evntHandlers;
        while (h->name != 0) {
            if (StarRec_PAL_strcmp(h->name, ev->name) == 0) {
                handled = 1;
                if (h->fn == 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "sDataCtrl_Common_EvntCB(), invalid function pointer.");
                } else
                    ret = h->fn(m, ev);
            } else
                h++;
            if (handled)
                break;
        }
        if (!handled) {
            StarRec_PAL_sprintf(buf, "sDataCtrl_Common_EvntCB() unhandled event=%s.", ev->name);
            ret = 1;
            CDispatcher_SendError2Router(m->owner, buf);
        }
    }
    return ret;
}

