/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
    char pad4[0x1c - 4];
    void *msgMgr;
};

struct RcModeEvnt {
    struct RcCtrl *rc;
    char mode[64];
    int handle;
    int which;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sRcCtrl_ModeChangedEvent(void) __asm__("FUN_0811bc68");
int sRcCtrl_EvntModeChanged(struct RcCtrl *rc, void *gcf, int which) __asm__("FUN_08104054");

int sRcCtrl_EvntModeChanged(struct RcCtrl *rc, void *gcf, int which)
{
    int failed = 0;
    int *handle = 0;
    const char *mode = 0;
    struct RcModeEvnt *ev;

    if (rc == 0) {
        failed = 1;
    } else if (gcf == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntModeChanged(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_EvntModeChanged(), GCFStruct_GetInteger() failed for parameter handle.");
    } else if (GCFStruct_GetString(gcf, "mode", &mode) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_EvntModeChanged(), GCFStruct_GetString() failed for parameter mode.");
    } else if ((ev = internStarRec_PAL_malloc(sizeof(*ev))) == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntModeChanged(), StarRec_PAL_malloc() failed.");
    } else {
        ev->rc = rc;
        ev->handle = *handle;
        ev->which = which;
        StarRec_PAL_memset(ev->mode, 0, sizeof(ev->mode));
        StarRec_PAL_strncpy(ev->mode, mode, sizeof(ev->mode) - 1);
        if (GCFMsgMgr_InsertEvent(rc->msgMgr, ev, sRcCtrl_ModeChangedEvent) != 0) {
            internStarRec_PAL_free(ev);
            failed = 1;
            CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntModeChanged(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return failed;
}
