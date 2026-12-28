/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Phonebook {
    void *owner;
    char pad4[0x0c - 4];
    void *gcfMsgMgr;
};

struct Phonebook_simDiscEvnt {
    struct Phonebook *c;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sPhonebook_StartupEvent(void) __asm__("FUN_08052fc0");

int sPhonebook_Startup_EvntCB(struct Phonebook *c, void *ev) __asm__("FUN_0805e520");

int sPhonebook_Startup_EvntCB(struct Phonebook *c, void *ev)
{
    int ret = 0;
    struct Phonebook_simDiscEvnt *sd;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sPhonebook_Startup_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if ((sd = internStarRec_PAL_malloc(sizeof(*sd))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sPhonebook_Startup_EvntCB(), StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(sd, 0, sizeof(*sd));
        sd->c = c;
        if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, sd, sPhonebook_StartupEvent) != 0) {
            StarRec_PAL_MemFree(sd);
            ret = 1;
            CDispatcher_SendError2Router(c->owner, "sPhonebook_Startup_EvntCB(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
