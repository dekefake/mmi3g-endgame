/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *gcfMsgMgr;
};

struct PhoneCtrl_svcConnect {
    struct PhoneCtrl *m;
    char address[18];
    char service[64];
    char instance[64];
    int handle;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void PCtrl_GcfMsgMgr_Event_ServiceConnectCB(void) __asm__("FUN_08142710");

int sPCtrl_EvntServiceConnect(struct PhoneCtrl *m, void *ev) __asm__("FUN_08149d70");

int sPCtrl_EvntServiceConnect(struct PhoneCtrl *m, void *ev)
{
    int ret = 0;
    const char *instance = 0;
    const char *address = 0;
    const char *service = 0;
    int *handle = 0;
    struct PhoneCtrl_svcConnect *sc;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sPCtrl_EvntServiceConnect(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetString(ev, "instance", &instance) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sPCtrl_EvntServiceConnect(), function call GCFStruct_GetString(instance) failed.");
    else if (GCFStruct_GetString(ev, "address", &address) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sPCtrl_EvntServiceConnect(), function call GCFStruct_GetString(address) failed.");
    else if (GCFStruct_GetString(ev, "service", &service) != 0)
        CDispatcher_SendError2Router(m->owner, "sPCtrl_EvntServiceConnect(), GCFStruct_GetString(service) failed.");
    else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sPCtrl_EvntServiceConnect(), function call GCFStruct_GetInteger(handle) failed.");
    else {
        sc = internStarRec_PAL_malloc(sizeof(*sc));
        if (sc == 0)
            CDispatcher_SendError2Router(m->owner,
                "sPCtrl_EvntServiceConnect(), function call StarRec_PAL_malloc() failed.");
        else {
            sc->m = m;
            sc->handle = *handle;
            StarRec_PAL_memset(sc->address, 0, sizeof(sc->address));
            StarRec_PAL_strncpy(sc->address, address, sizeof(sc->address) - 1);
            StarRec_PAL_memset(sc->instance, 0, sizeof(sc->instance));
            StarRec_PAL_strncpy(sc->instance, instance, sizeof(sc->instance) - 1);
            StarRec_PAL_memset(sc->service, 0, sizeof(sc->service));
            StarRec_PAL_strncpy(sc->service, service, sizeof(sc->service) - 1);
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, sc, PCtrl_GcfMsgMgr_Event_ServiceConnectCB) != 0) {
                internStarRec_PAL_free(sc);
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sPCtrl_EvntServiceConnect(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
