/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
    char pad4[0x1c - 4];
    void *msgMgr;
};

struct RcMsg {
    int type;
    char pad4[0x14 - 4];
    const char *name;
};

struct RcScoEvnt {
    struct RcCtrl *rc;
    int handle;
    int connected;
    void *profile;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sRcCtrl_ScoEvent(void) __asm__("FUN_0811c7fc");
int sRcCtrl_EvntBthsConnDisconnSCO(struct RcCtrl *rc, struct RcMsg *msg) __asm__("FUN_08103f58");

int sRcCtrl_EvntBthsConnDisconnSCO(struct RcCtrl *rc, struct RcMsg *msg)
{
    int failed = 0;
    int *handle = 0;
    struct RcScoEvnt *ev;

    if (rc == 0) {
        failed = 1;
    } else if (msg == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_EvntBthsConnDisconnSCO(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(msg, "handle", &handle) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_EvntBthsConnDisconnSCO(), GCFStruct_GetInteger() failed for parameter \"handle\".");
    } else if ((ev = internStarRec_PAL_malloc(sizeof(*ev))) == 0) {
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntBthsConnDisconnSCO(), StarRec_PAL_malloc() failed.");
    } else {
        ev->rc = rc;
        ev->profile = (void *)4;
        ev->handle = *handle;
        if (StarRec_PAL_strcmp("BSS_BTHS_CONNECTED_SCO", msg->name) == 0) {
            ev->connected = 1;
        } else if (StarRec_PAL_strcmp("BSS_BTHS_DISCONNECTED_SCO", msg->name) == 0) {
            ev->connected = 0;
        } else {
            ev->connected = 0;
            failed = 1;
            CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntBthsConnDisconnSCO(), invalid event.");
        }
        if (GCFMsgMgr_InsertEvent(rc->msgMgr, ev, sRcCtrl_ScoEvent) != 0) {
            internStarRec_PAL_free(ev);
            failed = 1;
            CDispatcher_SendError2Router(rc->owner,
                "sRcCtrl_EvntBthsConnDisconnSCO(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return failed;
}
