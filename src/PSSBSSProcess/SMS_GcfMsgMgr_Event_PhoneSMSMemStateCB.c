/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
};

struct SMSEvent {
    struct SMS *sms;
    int state;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void StarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sSMS_MemStateFromPhone(unsigned int state) __asm__("FUN_08090f1c");
int SMS_MemState_Event(struct SMS *p, int value) __asm__("FUN_08097654");

void SMS_GcfMsgMgr_Event_PhoneSMSMemStateCB(void *pEvent, int type) __asm__("FUN_08094e8c");

void SMS_GcfMsgMgr_Event_PhoneSMSMemStateCB(void *pEvent, int type)
{
    struct SMSEvent *ev = pEvent;
    struct SMS *sms;

    if (ev != 0 && (sms = ev->sms) != 0) {
        if (type == 1) {
            if (SMS_MemState_Event(sms, sSMS_MemStateFromPhone(ev->state)) != 0)
                CDispatcher_SendError2Router(ev->sms->owner,
                    "SMS_GcfMsgMgr_Event_PhoneSMSMemStateCB(), SMS_Received_Event() failed.");
        } else
            CDispatcher_SendInfo2Router(sms->owner,
                "SMS_GcfMsgMgr_Event_PhoneSMSMemStateCB(), event PHONE_EV_SMS_MEMSTATE discarded.");
    }
    StarRec_PAL_free(ev);
}
