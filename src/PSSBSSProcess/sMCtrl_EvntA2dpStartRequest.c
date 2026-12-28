/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaCtrl {
    void *owner;
    char pad4[0x1c - 4];
    void *gcfMsgMgr;
};

struct MediaCtrl_svcDisconnect {
    struct MediaCtrl *m;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sMCtrl_A2dpStartRequestEvent(void) __asm__("FUN_0822a5e8");

int sMCtrl_EvntA2dpStartRequest(struct MediaCtrl *m, void *ev) __asm__("FUN_081fc440");

int sMCtrl_EvntA2dpStartRequest(struct MediaCtrl *m, void *ev)
{
    int ret = 0;
    int *handle = 0;
    struct MediaCtrl_svcDisconnect *sd;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMCtrl_EvntA2dpStartRequest(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0)
        CDispatcher_SendError2Router(m->owner, "sMCtrl_EvntA2dpStartRequest(), GCFStruct_GetInteger(handle) failed.");
    else {
        sd = internStarRec_PAL_malloc(sizeof(*sd));
        if (sd == 0)
            CDispatcher_SendError2Router(m->owner,
                "sMCtrl_EvntA2dpStartRequest(), function call StarRec_PAL_malloc() failed.");
        else {
            StarRec_PAL_memset(sd, 0, sizeof(*sd));
            sd->m = m;
            sd->handle = *handle;
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, sd, sMCtrl_A2dpStartRequestEvent) != 0) {
                internStarRec_PAL_free(sd);
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_EvntA2dpStartRequest(), function call GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
