/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DmlMgr {
    void *owner;
    char pad4[0x14 - 4];
    void *gcfMsgMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sDmlMgr_StartupEvent(void) __asm__("FUN_08049ed0");

int sDmlMgr_Startup_Evnt(struct DmlMgr *m, void *ev) __asm__("FUN_0804c5d0");

int sDmlMgr_Startup_Evnt(struct DmlMgr *m, void *ev)
{
    int ret = 0;
    struct DmlMgr **p;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDmlMgr_Startup_Evnt(), invalid parameter \"pEvntGCFStruct\".");
    } else {
        p = internStarRec_PAL_malloc(sizeof(*p));
        if (p == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sDmlMgr_Startup_Evnt(), StarRec_PAL_malloc() failed.");
        } else {
            *p = m;
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, p, sDmlMgr_StartupEvent) != 0) {
                StarRec_PAL_MemFree(p);
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sDmlMgr_Startup_Evnt(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
