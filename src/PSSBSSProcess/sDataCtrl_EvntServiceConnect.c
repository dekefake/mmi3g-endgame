/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataCtrl {
    void *owner;
    char pad04[0x4c - 0x04];
    void *gcfMsgMgr;
};

struct DataCtrl_svcConnEvnt {
    struct DataCtrl *c;
    char address[18];
    char service[64];
    char instance[64];
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
void DCtrl_GcfMsgMgr_Event_ServiceConnectCB(void *pEvt, int cmd) __asm__("FUN_080b589c");

int sDataCtrl_EvntServiceConnect(struct DataCtrl *c, void *ev) __asm__("FUN_08061648");

int sDataCtrl_EvntServiceConnect(struct DataCtrl *c, void *ev)
{
    int ret = 0;
    const char *instance = 0;
    const char *address = 0;
    const char *service = 0;
    int *handle = 0;
    struct DataCtrl_svcConnEvnt *e;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sDataCtrl_EvntServiceConnect(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetString(ev, "instance", &instance) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDataCtrl_EvntServiceConnect(), GCFStruct_GetString() failed for parameter instance.");
    } else if (GCFStruct_GetString(ev, "address", &address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDataCtrl_EvntServiceConnect(), GCFStruct_GetString() failed for parameter address.");
    } else if (GCFStruct_GetString(ev, "service", &service) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDataCtrl_EvntServiceConnect(), GCFStruct_GetString() failed for parameter service.");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDataCtrl_EvntServiceConnect(), GCFStruct_GetInteger() failed for parameter handle.");
    } else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sDataCtrl_EvntServiceConnect(), StarRec_PAL_malloc() failed.");
    } else {
        e->c = c;
        e->handle = *handle;
        StarRec_PAL_memset(e->address, 0, sizeof(e->address));
        StarRec_PAL_strncpy(e->address, address, 17);
        StarRec_PAL_memset(e->instance, 0, sizeof(e->instance));
        StarRec_PAL_strncpy(e->instance, instance, 63);
        StarRec_PAL_memset(e->service, 0, sizeof(e->service));
        StarRec_PAL_strncpy(e->service, service, 63);
        if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, e, DCtrl_GcfMsgMgr_Event_ServiceConnectCB) != 0) {
            internStarRec_PAL_free(e);
            ret = 1;
            CDispatcher_SendError2Router(c->owner, "sDataCtrl_EvntServiceConnect(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return ret;
}
