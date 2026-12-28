/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DeviceData {
    void *owner;
    char pad4[0x8c - 4];
    unsigned int flags;
    char pad90[0xec - 0x90];
    int msgQueue;
};

struct DeviceData_msg {
    int type;
    int handle;
    char pad8[0xd4 - 8];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int MsgQueue_TrySendMsg(int q, void *msg, int prio) __asm__("MsgQueue_TrySendMsg");

int sDeviceData_BssFbusDisconnected_EvntCB(struct DeviceData *c, void *ev) __asm__("FUN_0808c068");

int sDeviceData_BssFbusDisconnected_EvntCB(struct DeviceData *c, void *ev)
{
    int ret = 0;
    int *handle = 0;
    struct DeviceData_msg *m;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sDeviceData_BssFbusDisconnected_EvntCB(), invalid parameter \"pEvntGCFStruct\".");
    } else if (c->flags & 1 ? 0 : 1)
        CDispatcher_SendError2Router(c->owner,
            "sDeviceData_BssFbusDisconnected_EvntCB(), download of phone book entries not enabled.");
    else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0)
        CDispatcher_SendError2Router(c->owner,
            "sDeviceData_BssFbusDisconnected_EvntCB(), function GCFStruct_GetInteger() failed for parameter handle.");
    else if ((m = internStarRec_PAL_malloc(sizeof(*m))) == 0)
        CDispatcher_SendError2Router(c->owner,
            "sDeviceData_BssFbusDisconnected_EvntCB(), function call StarRec_PAL_malloc() failed.");
    else {
        StarRec_PAL_memset(m, 0, sizeof(*m));
        m->type = 2;
        m->handle = *handle;
        if (MsgQueue_TrySendMsg(c->msgQueue, m, 0) != 0) {
            internStarRec_PAL_free(m);
            CDispatcher_SendError2Router(c->owner,
                "sDeviceData_BssFbusDisconnected_EvntCB(), function call MsgQueue_TrySendMsg(DD_MSGQ_TYPE_DISCONNECTED) failed.");
        }
    }
    return ret;
}
