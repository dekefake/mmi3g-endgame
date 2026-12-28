/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[260];
    int phoneAvail;
    char pad268[4];
    int btAvail;
};

struct SMS_simStateData {
    struct SMS *m;
    int simState;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int SMS_GetControlMode(struct SMS *m) __asm__("FUN_080918e8");
int sSMS_CheckAvailability(struct SMS *m, int btAvail, int simReady, int phoneAvail) __asm__("FUN_0809298c");

void SMS_GcfMsgMgr_Event_PhoneSimStateCB(void *pCtx, int cmd) __asm__("FUN_08092b94");

void SMS_GcfMsgMgr_Event_PhoneSimStateCB(void *pCtx, int cmd)
{
    struct SMS_simStateData *d = pCtx;

    if (pCtx == 0)
        return;
    if (d->m != 0) {
        if (cmd == 1) {
            if (SMS_GetControlMode(d->m) == 2) {
                if (sSMS_CheckAvailability(d->m, d->m->btAvail, d->simState == 3, d->m->phoneAvail) != 1)
                    CDispatcher_SendError2Router(d->m->owner,
                        "SMS_GcfMsgMgr_Event_PhoneSimStateCB(), function call sSMS_CheckAvailability() failed.");
            }
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(d->m->owner,
                "SMS_GcfMsgMgr_Event_PhoneSimStateCB(), event PHONE_EV_SIMSTATE aborted.");
        else
            CDispatcher_SendInfo2Router(d->m->owner,
                "SMS_GcfMsgMgr_Event_PhoneSimStateCB(), event PHONE_EV_SIMSTATE discarded.");
    }
    StarRec_PAL_MemFree(d);
}
