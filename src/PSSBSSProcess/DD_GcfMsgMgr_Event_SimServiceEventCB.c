/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad04[0x90 - 0x04];
    char simAddress[18];
    char pad0a2[0x414 - 0xa2];
    void *nad;
    char pad418[0x42c - 0x418];
    char simData[0x16c];
    char pad598[0x6f0 - 0x598];
    char instance[4];
};

struct DD_simServiceData {
    struct DD *m;
    unsigned int event;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int DeviceData_GetControlMode(struct DD *m) __asm__("FUN_0807ba30");
int DD_PhonePhoneCtrlGetInstanceProperties_Call(struct DD *m, void *instance, char *address) __asm__("FUN_08088a48");

static void sDeviceData_SimServiceEvent(struct DD *m, unsigned int event)
{
    char address[18];

    if (m == 0)
        return;
    if (m->nad == 0) {
        CDispatcher_SendInfo2Router(m->owner,
            "sDeviceData_SimServiceEvent(), ignore SIM service event, because connected device isn't a NAD device.");
        return;
    }
    switch (event) {
    case 0:
        if (DD_PhonePhoneCtrlGetInstanceProperties_Call(m, m->instance, address) != 0)
            CDispatcher_SendError2Router(m->owner,
                "sDeviceData_SimServiceEvent(), function call DD_PhoneCtrlGetInstanceProperties_Call() failed.");
        else {
            StarRec_PAL_memset(m->simData, 0, sizeof(m->simData));
            StarRec_PAL_memset(m->simAddress, 0, sizeof(m->simAddress));
            StarRec_PAL_strncpy(m->simAddress, address, sizeof(m->simAddress) - 1);
        }
        break;
    case 1:
    case 2:
        StarRec_PAL_memset(m->simAddress, 0, sizeof(m->simAddress));
        StarRec_PAL_strncpy(m->simAddress, "00:00:00:00:00:00", sizeof(m->simAddress) - 1);
        break;
    default:
        CDispatcher_SendError2Router(m->owner, "sDeviceData_SimServiceEvent(), invalid event type.");
    }
}

void DD_GcfMsgMgr_Event_SimServiceEventCB(void *pCtx, int cmd) __asm__("FUN_0807df6c");

void DD_GcfMsgMgr_Event_SimServiceEventCB(void *pCtx, int cmd)
{
    struct DD_simServiceData *d = pCtx;

    if (pCtx == 0)
        return;
    if (d->m != 0) {
        if (cmd == 1) {
            if (DeviceData_GetControlMode(d->m) != 2)
                CDispatcher_SendInfo2Router(d->m->owner,
                    "DD_GcfMsgMgr_Event_SimServiceEventCB(), ignore received event SIMSERVICE_EV_<event>.");
            else
                sDeviceData_SimServiceEvent(d->m, d->event);
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(d->m->owner,
                "DD_GcfMsgMgr_Event_SimServiceEventCB(), event SIMSERVICE_EV_<event> aborted.");
        else
            CDispatcher_SendInfo2Router(d->m->owner,
                "DD_GcfMsgMgr_Event_SimServiceEventCB(), event SIMSERVICE_EV_<event> discarded.");
    }
    internStarRec_PAL_free(d);
}
