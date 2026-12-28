/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[0x0c - 0x04];
    void *gcfMsgMgr;
    char pad10[40 - 0x10];
    union {
        unsigned int all;
        struct {
            unsigned int opened : 1;
            unsigned int f1 : 1;
            unsigned int done : 1;
            unsigned int f3 : 1;
            unsigned int failed : 1;
            unsigned int f5 : 1;
            unsigned int full : 1;
            unsigned int stopped : 1;
            unsigned int f8 : 24;
        } b;
    } flags;
    char service[0x60 - 44];
    int fcState;
    char pad64[0x108 - 0x64];
    unsigned int fcContinue;
    unsigned int fcStop;
};

struct VCard_devDataEvt {
    struct VCard *vc;
    char pad04[72 - 4];
    void *values;
    void *names;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_GetQueueSize(void *mgr, unsigned int *n) __asm__("GCFMsgMgr_GetFillLevel");
int VCardDyn_DAFlowControl_Call(struct VCard *m, long on) __asm__("FUN_0809fd38");
int VCardDyn_InsertExtendedData(struct VCard *vc, struct VCard_devDataEvt *evt) __asm__("FUN_080a4800");
int VCard_ServiceDisconnect_Event(struct VCard *vc, void *service) __asm__("FUN_0809f150");

void VCardDyn_GcfMsgMgr_Event_DADeviceDataCB(void *arg, int status) __asm__("FUN_0809d2e0");

static void sVCardDyn_FlowControl(struct VCard *vc)
{
    unsigned int n = 0;
    int ret;

    if (GCFMsgMgr_GetQueueSize(vc->gcfMsgMgr, &n) != 0)
        return;
    if (vc->fcState == 1) {
        if (n <= vc->fcContinue) {
            if ((ret = VCardDyn_DAFlowControl_Call(vc, 1)) != 0)
                CDispatcher_SendError2Router(vc->owner,
                    "sVCardDyn_FlowControl(), function call VCard_DAFlowControl_Call() failed.");
            else
                vc->fcState = ret;
        }
    } else if (n >= vc->fcStop) {
        if (VCardDyn_DAFlowControl_Call(vc, 0) != 0)
            CDispatcher_SendError2Router(vc->owner,
                "sVCardDyn_FlowControl(), function call VCard_DAFlowControl_Call() failed.");
        else
            vc->fcState = 1;
    }
}

void VCardDyn_GcfMsgMgr_Event_DADeviceDataCB(void *arg, int status)
{
    struct VCard_devDataEvt *evt = arg;
    int ret;

    if (evt == 0)
        return;
    if (evt->vc != 0) {
        if (status == 1) {
            if (evt->vc->flags.b.opened == 0)
                CDispatcher_SendError2Router(evt->vc->owner,
                    "VCardDyn_GcfMsgMgr_Event_DADeviceDataCB(), vCardDyn service component is not opened, ignore event.");
            else {
                sVCardDyn_FlowControl(evt->vc);
                if ((evt->vc->flags.all & 4) == 0) {
                    ret = VCardDyn_InsertExtendedData(evt->vc, evt);
                    if (ret != 1) {
                        if (ret == 7) {
                            evt->vc->flags.b.done = 1;
                            evt->vc->flags.b.full = 1;
                            evt->vc->flags.b.stopped = 1;
                        } else {
                            evt->vc->flags.b.done = 1;
                            evt->vc->flags.b.failed = 1;
                        }
                    }
                    if ((evt->vc->flags.all & 4) != 0)
                        VCard_ServiceDisconnect_Event(evt->vc, evt->vc->service);
                } else
                    CDispatcher_SendInfo2Router(evt->vc->owner,
                        "VCardDyn_GcfMsgMgr_Event_DADeviceDataCB(), ignore event DATA_ACCESS_EV_DEVICEDATA.");
            }
        } else if (status == 2)
            CDispatcher_SendInfo2Router(evt->vc->owner,
                "VCardDyn_GcfMsgMgr_Event_DADeviceDataCB(), event DATA_ACCESS_EV_DEVICEDATA aborted.");
        else
            CDispatcher_SendInfo2Router(evt->vc->owner,
                "VCardDyn_GcfMsgMgr_Event_DADeviceDataCB(), event DATA_ACCESS_EV_DEVICEDATA discarded.");
    }
    if (evt->names != 0)
        GCFStrArray_DeInit(&evt->names);
    if (evt->values != 0)
        GCFStrArray_DeInit(&evt->values);
    internStarRec_PAL_free(evt);
}
