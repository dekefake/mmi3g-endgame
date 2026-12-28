/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad4[12];
    void *gcfMsgMgr;
};

struct GcfEvnt {
    char pad0[24];
    void *fields;
};

struct DD_suppServiceData {
    struct DeviceData *m;
    int value;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, void **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
void DD_GcfMsgMgr_Event_SuppServiceCB(void *pCtx, int cmd) __asm__("FUN_0807d03c");

int sDeviceData_PhoneSuppService_EvntCB(struct DeviceData *c, struct GcfEvnt *ev) __asm__("FUN_0808d630");

int sDeviceData_PhoneSuppService_EvntCB(struct DeviceData *c, struct GcfEvnt *ev)
{
    struct DD_suppServiceData *e = 0;
    int ret = 0;
    void *state = 0;
    void *action = 0;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDeviceData_PhoneSuppService_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else {
        if (GCFStruct_GetNextFV4Name(ev->fields, "state", &state) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(c->owner,
                "sDeviceData_PhoneSuppService_EvntCB(), function call GCFStruct_GetNextFV4Name(state) failed.");
        } else if (GCFStruct_GetNextFV4Name(ev->fields, "action", &action) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(c->owner,
                "sDeviceData_PhoneSuppService_EvntCB(), function call GCFStruct_GetNextFV4Name(action) failed.");
        } else if ((e = internStarRec_PAL_malloc(sizeof(*e))) == 0) {
            ret = 1;
            CDispatcher_SendError2Router(c->owner,
                "sDeviceData_PhoneSuppService_EvntCB(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(e, 0, sizeof(*e));
            e->m = c;
            e->value = 1;
        }
        if (ret == 0) {
            if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, e, DD_GcfMsgMgr_Event_SuppServiceCB) != 0) {
                internStarRec_PAL_free(e);
                ret = 1;
                CDispatcher_SendError2Router(c->owner,
                    "sDeviceData_PhoneSuppService_EvntCB(), function call GCFMsgMgr_InsertEvent() failed.");
            }
        } else
            internStarRec_PAL_free(e);
    }
    return ret;
}
