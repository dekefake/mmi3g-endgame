/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *gcfMsgMgr;
};

struct PhoneCtrl_evnt {
    int type;
    char pad4[0x14 - 4];
    void *name;
};

struct PhoneCtrl_scoEvnt {
    struct PhoneCtrl *c;
    int handle;
    int connected;
    void *profile;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void PCtrl_GcfMsgMgr_Event_ConDisconSCOCB(void) __asm__("FUN_081427a0");

int sPCtrl_EvntSppConnDisconnSCO(struct PhoneCtrl *c, struct PhoneCtrl_evnt *msg) __asm__("FUN_0814a3c4");

int sPCtrl_EvntSppConnDisconnSCO(struct PhoneCtrl *c, struct PhoneCtrl_evnt *msg)
{
    int failed = 0;
    int *handle = 0;
    struct PhoneCtrl_scoEvnt *ev;

    if (c == 0)
        failed = 1;
    else if (msg == 0) {
        failed = 1;
        CDispatcher_SendError2Router(c->owner, "sPCtrl_EvntSppConnDisconnSCO(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(msg, "handle", &handle) != 0)
        CDispatcher_SendError2Router(c->owner,
            "sPCtrl_EvntSppConnDisconnSCO(), GCFStruct_GetInteger() failed for parameter \"handle\".");
    else if ((ev = internStarRec_PAL_malloc(sizeof(*ev))) == 0)
        CDispatcher_SendError2Router(c->owner, "sPCtrl_EvntSppConnDisconnSCO(), StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(ev, 0, sizeof(*ev));
        ev->c = c;
        ev->handle = *handle;
        ev->profile = (void *)2;
        if (StarRec_PAL_strcmp("BSS_SPPCRD_CONNECTED_SCO", msg->name) == 0)
            ev->connected = 1;
        else if (StarRec_PAL_strcmp("BSS_SPPCRD_DISCONNECTED_SCO", msg->name) == 0)
            ev->connected = 0;
        else {
            ev->connected = 0;
            CDispatcher_SendError2Router(c->owner, "sPCtrl_EvntSppConnDisconnSCO(), invalid event.");
        }
        if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, ev, PCtrl_GcfMsgMgr_Event_ConDisconSCOCB) != 0) {
            internStarRec_PAL_free(ev);
            CDispatcher_SendError2Router(c->owner,
                "sPCtrl_EvntSppConnDisconnSCO(), function call GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return failed;
}
