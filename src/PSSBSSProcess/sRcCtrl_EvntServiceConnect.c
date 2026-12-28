/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcCtrl {
    void *owner;
    char pad4[0x1c - 4];
    void *msgMgr;
};

struct RcConnectEvnt {
    struct RcCtrl *rc;
    char address[18];
    char service[64];
    char instance[64];
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int n) __asm__("StarRec_PAL_strncpy");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sRcCtrl_ServiceConnectEvent(void) __asm__("FUN_0811c974");
int sRcCtrl_EvntServiceConnect(struct RcCtrl *rc, void *gcf) __asm__("FUN_08103460");

int sRcCtrl_EvntServiceConnect(struct RcCtrl *rc, void *gcf)
{
    int failed = 0;
    const char *instance = 0;
    const char *address = 0;
    const char *service = 0;
    int *handle = 0;
    struct RcConnectEvnt *ev;

    if (rc == 0) {
        failed = 1;
    } else if (gcf == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntServiceConnect(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetString(gcf, "instance", &instance) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_EvntServiceConnect(), GCFStruct_GetString() failed for parameter instance.");
    } else if (GCFStruct_GetString(gcf, "address", &address) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_EvntServiceConnect(), GCFStruct_GetString() failed for parameter address.");
    } else if (GCFStruct_GetString(gcf, "service", &service) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_EvntServiceConnect(), GCFStruct_GetString() failed for parameter service.");
    } else if (GCFStruct_GetInteger(gcf, "handle", &handle) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner,
            "sRcCtrl_EvntServiceConnect(), GCFStruct_GetInteger() failed for parameter handle.");
    } else if ((ev = internStarRec_PAL_malloc(sizeof(*ev))) == 0) {
        failed = 1;
        CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntServiceConnect(), StarRec_PAL_malloc() failed.");
    } else {
        ev->rc = rc;
        ev->handle = *handle;
        StarRec_PAL_memset(ev->address, 0, sizeof(ev->address));
        StarRec_PAL_strncpy(ev->address, address, sizeof(ev->address) - 1);
        StarRec_PAL_memset(ev->instance, 0, sizeof(ev->instance));
        StarRec_PAL_strncpy(ev->instance, instance, sizeof(ev->instance) - 1);
        StarRec_PAL_memset(ev->service, 0, sizeof(ev->service));
        StarRec_PAL_strncpy(ev->service, service, sizeof(ev->service) - 1);
        if (GCFMsgMgr_InsertEvent(rc->msgMgr, ev, sRcCtrl_ServiceConnectEvent) != 0) {
            internStarRec_PAL_free(ev);
            failed = 1;
            CDispatcher_SendError2Router(rc->owner, "sRcCtrl_EvntServiceConnect(), GCFMsgMgr_InsertEvent() failed.");
        }
    }
    return failed;
}
