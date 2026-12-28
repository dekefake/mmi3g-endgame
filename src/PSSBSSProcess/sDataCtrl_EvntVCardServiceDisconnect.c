/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataCtrl {
    void *owner;
    char pad04[0x4c - 0x04];
    void *gcfMsgMgr;
};

struct DataCtrl_vcSvcDiscEvnt {
    struct DataCtrl *c;
    char address[20];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
void DCtrl_GcfMsgMgr_Event_VCardServiceDisconnectCB(void *pEvt, int cmd) __asm__("FUN_080b5b68");

int sDataCtrl_EvntVCardServiceDisconnect(struct DataCtrl *c, void *ev) __asm__("FUN_08061988");

int sDataCtrl_EvntVCardServiceDisconnect(struct DataCtrl *c, void *ev)
{
    int ret = 0;
    const char *address = 0;
    struct DataCtrl_vcSvcDiscEvnt *e;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDataCtrl_EvntVCardServiceDisconnect(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetString(ev, "address", &address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDataCtrl_EvntVCardServiceDisconnect(address), GCFStruct_GetString() failed.");
    } else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sDataCtrl_EvntVCardServiceDisconnect(): StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(e, 0, sizeof(*e));
        StarRec_PAL_strncpy(e->address, address, 17);
        e->c = c;
        if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, e, DCtrl_GcfMsgMgr_Event_VCardServiceDisconnectCB) != 0) {
            internStarRec_PAL_free(e);
            ret = 1;
            CDispatcher_SendError2Router(c->owner,
                "sDataCtrl_EvntVCardServiceDisconnect(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
