/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
    char pad4[0x1c - 4];
    void *msgMgr;
};

struct RcDisconnectEvnt {
    struct RcCtrl *rc;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sRcCtrl_ServiceDisconnectEvent(void) __asm__("FUN_0811bb2c");
int sRcCtrl_EvntServiceDisconnect(struct RcCtrl *rc, void *gcf) __asm__("FUN_081035d8");

int sRcCtrl_EvntServiceDisconnect(struct RcCtrl *rc, void *gcf)
{
    int failed = 0;
    int *handle = 0;
    struct RcDisconnectEvnt *ev;

    if (rc == 0) {
        failed = 1;
    } else if (gcf == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_EvntServiceDisconnect(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_EvntServiceDisconnect(), GCFStruct_GetInteger() failed for parameter \"handle\".");
    } else if ((ev = internStarRec_PAL_malloc(sizeof(*ev))) == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntServiceDisconnect(): StarRec_PAL_malloc() failed.");
    } else {
        ev->rc = rc;
        ev->handle = *handle;
        if (GCFMsgMgr_InsertEvent(rc->msgMgr, ev, sRcCtrl_ServiceDisconnectEvent) != 0) {
            internStarRec_PAL_free(ev);
            failed = 1;
            CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntServiceDisconnect(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return failed;
}
