/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
    char pad4[8];
    void *gcfMsgMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sMediaRm_StartupEvent(void) __asm__("FUN_08230180");

int sMediaRm_EvntStartup(struct MediaRm *m, void *ev) __asm__("FUN_08200450");

int sMediaRm_EvntStartup(struct MediaRm *m, void *ev)
{
    int ret = 0;
    struct MediaRm **p;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntStartup(), invalid parameter \"pEvntGCFStruct\".");
    } else {
        p = internStarRec_PAL_malloc(sizeof(*p));
        if (p == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntStartup(), StarRec_PAL_malloc() failed.");
        } else {
            *p = m;
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, p, sMediaRm_StartupEvent) != 0) {
                internStarRec_PAL_free(p);
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntStartup(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
