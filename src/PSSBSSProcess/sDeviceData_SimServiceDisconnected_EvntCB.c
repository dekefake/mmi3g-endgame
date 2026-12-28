/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad04[0x0c - 0x04];
    void *gcfMsgMgr;
    char pad10[0x1c - 0x10];
    void *shm;
};

struct DeviceData_simSvcEvnt {
    struct DeviceData *c;
    int state;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
int SharedMemAccess_Set(void *shm, int *value) __asm__("FUN_0805c884");
void DD_GcfMsgMgr_Event_SimServiceEventCB(void) __asm__("FUN_0807df6c");

int sDeviceData_SimServiceDisconnected_EvntCB(struct DeviceData *c, void *ev) __asm__("FUN_0808d928");

int sDeviceData_SimServiceDisconnected_EvntCB(struct DeviceData *c, void *ev)
{
    int ret = 0;
    int value = 1;
    struct DeviceData_simSvcEvnt *e;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDeviceData_SimServiceDisconnected_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (SharedMemAccess_Set(c->shm, &value) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDeviceData_SimServiceDisconnected_EvntCB(), function call SharedMemAccess_Set() failed.");
    } else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDeviceData_SimServiceError_EvntCB(), function call StarRec_PAL_malloc() failed.");
    } else {
        StarRec_PAL_memset(e, 0, sizeof(*e));
        e->c = c;
        e->state = 1;
        if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, e, DD_GcfMsgMgr_Event_SimServiceEventCB) != 0) {
            internStarRec_PAL_free(e);
            ret = 1;
            CDispatcher_SendError2Router(c->owner,
                "sDeviceData_SimServiceError_EvntCB(), GCFMsgMgr_InsertSysCall() failed.");
        }
    }
    return ret;
}
