/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[116];
    int phoneAvail;
    char pad124[4];
    int btAvail;
    int devAvail;
};

struct DD_simStateData {
    struct DD *m;
    int simState;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int DeviceData_GetControlMode(struct DD *m) __asm__("FUN_0807ba30");
int sDeviceData_CheckAvailability(struct DD *m, int btAvail, int devAvail, int simReady, int phoneAvail) __asm__("FUN_0807c114");

void DD_GcfMsgMgr_Event_PhoneSimStateCB(void *pCtx, int cmd) __asm__("FUN_0807c324");

void DD_GcfMsgMgr_Event_PhoneSimStateCB(void *pCtx, int cmd)
{
    struct DD_simStateData *d = pCtx;

    if (pCtx == 0)
        return;
    if (d->m != 0) {
        if (cmd == 1) {
            if (DeviceData_GetControlMode(d->m) == 2) {
                if (sDeviceData_CheckAvailability(d->m, d->m->btAvail, d->m->devAvail, d->simState == 3, d->m->phoneAvail) != 1)
                    CDispatcher_SendError2Router(d->m->owner,
                        "DD_GcfMsgMgr_Event_PhoneSimStateCB(), function call sDeviceData_CheckAvailability() failed.");
            }
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(d->m->owner,
                "DD_GcfMsgMgr_Event_PhoneSimStateCB(), event PHONE_EV_SIMSTATE aborted.");
        else
            CDispatcher_SendInfo2Router(d->m->owner,
                "DD_GcfMsgMgr_Event_PhoneSimStateCB(), event PHONE_EV_SIMSTATE discarded.");
    }
    StarRec_PAL_MemFree(d);
}
