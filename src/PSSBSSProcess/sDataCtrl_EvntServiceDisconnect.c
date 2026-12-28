/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataCtrl {
    void *owner;
    char pad04[0x4c - 0x04];
    void *gcfMsgMgr;
};

struct DataCtrl_svcDiscEvnt {
    struct DataCtrl *c;
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
void DCtrl_GcfMsgMgr_Event_ServiceDisconnectCB(void *pEvt, int cmd) __asm__("FUN_080b5a2c");

int sDataCtrl_EvntServiceDisconnect(struct DataCtrl *c, void *ev) __asm__("FUN_080617c4");

int sDataCtrl_EvntServiceDisconnect(struct DataCtrl *c, void *ev)
{
    int ret = 0;
    int *handle = 0;
    struct DataCtrl_svcDiscEvnt *e;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDataCtrl_EvntServiceDisconnect(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDataCtrl_EvntServiceDisconnect(), GCFStruct_GetInteger() failed for parameter \"handle\".");
    } else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sDataCtrl_EvntServiceDisconnect(): StarRec_PAL_malloc() failed.");
    } else {
        e->c = c;
        e->handle = *handle;
        if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, e, DCtrl_GcfMsgMgr_Event_ServiceDisconnectCB) != 0) {
            internStarRec_PAL_free(e);
            ret = 1;
            CDispatcher_SendError2Router(c->owner,
                "sDataCtrl_EvntServiceDisconnect(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
