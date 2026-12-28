/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaCtrl {
    void *owner;
    char pad4[0x1c - 4];
    void *gcfMsgMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sMCtrl_StartupEvent(void) __asm__("FUN_0822a864");

int sMCtrl_Startup_Evnt(struct MediaCtrl *m, void *ev) __asm__("FUN_081fcbb0");

int sMCtrl_Startup_Evnt(struct MediaCtrl *m, void *ev)
{
    int ret = 0;
    struct MediaCtrl **p;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMCtrl_Startup_Evnt(), invalid parameter \"pEvntGCFStruct\".");
    } else {
        p = internStarRec_PAL_malloc(sizeof(*p));
        if (p == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMCtrl_Startup_Evnt(), StarRec_PAL_malloc() failed.");
        } else {
            *p = m;
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, p, sMCtrl_StartupEvent) != 0) {
                internStarRec_PAL_free(p);
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sMCtrl_Startup_Evnt(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
