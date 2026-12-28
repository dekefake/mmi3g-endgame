/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
};

struct SMS_smsReceivedData {
    struct SMS *m;
    unsigned int memType;
    int index;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
int SMS_GetControlMode(struct SMS *m) __asm__("FUN_080918e8");
int SMS_Received_Event(struct SMS *p, int a, int b) __asm__("FUN_080961d4");

void SMS_GcfMsgMgr_Event_PhoneSMSReceivedCB(void *pCtx, int cmd) __asm__("FUN_08091928");

void SMS_GcfMsgMgr_Event_PhoneSMSReceivedCB(void *pCtx, int cmd)
{
    struct SMS_smsReceivedData *d = pCtx;
    int mem;

    if (pCtx == 0)
        return;
    if (d->m != 0) {
        if (cmd == 1) {
            if (SMS_GetControlMode(d->m) == 2) {
                switch (d->memType) {
                case 0:
                    mem = 0;
                    break;
                case 1:
                    mem = 1;
                    break;
                case 2:
                    mem = 2;
                    break;
                default:
                    mem = 0;
                    break;
                }
                if (SMS_Received_Event(d->m, d->index, mem) != 0)
                    CDispatcher_SendError2Router(d->m->owner,
                        "SMS_GcfMsgMgr_Event_PhoneSMSReceivedCB(), SMS_Availability_Event() failed.");
            }
        } else if (cmd == 2)
            CDispatcher_SendInfo2Router(d->m->owner,
                "SMS_GcfMsgMgr_Event_PhoneSMSReceivedCB(), event PHONE_EV_SIMSTATE aborted.");
        else
            CDispatcher_SendInfo2Router(d->m->owner,
                "SMS_GcfMsgMgr_Event_PhoneSMSReceivedCB(), event PHONE_EV_SMS_RECEIVED discarded.");
    }
    StarRec_PAL_MemFree(d);
}
