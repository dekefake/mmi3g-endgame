/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
    char pad4[0x08 - 4];
    void *gcfMsgMgr;
};

struct OA_simDiscEvnt {
    struct OA *c;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sOA_StartupEvent(void) __asm__("FUN_0806c440");

int sOA_Startup_Evnt(struct OA *c, void *ev) __asm__("FUN_0806c108");

int sOA_Startup_Evnt(struct OA *c, void *ev)
{
    int ret = 0;
    struct OA_simDiscEvnt *sd;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sOA_Startup_Evnt(), invalid parameter \"pEvntGCFStruct\".");
    } else if ((sd = internStarRec_PAL_malloc(sizeof(*sd))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sOA_Startup_Evnt(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(sd, 0, sizeof(*sd));
        sd->c = c;
        if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, sd, sOA_StartupEvent) != 0) {
            StarRec_PAL_MemFree(sd);
            ret = 1;
            CDispatcher_SendError2Router(c->owner, "sOA_Startup_Evnt(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
