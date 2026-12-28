/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    int pad4[3];
    void *eventMgr;
};

struct SMS_Received_Event_evt {
    struct SMS *inst;
    int f1;
    int f2;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
int sSMS_Received_eventDataComposeFunc(void *pEvntGCFStruct, void *pData) __asm__("FUN_08096240");
int SMS_Received_Event(struct SMS *p, int a, int b) __asm__("FUN_080961d4");

int SMS_Received_Event(struct SMS *p, int a, int b)
{
    int ret = 0;
    struct SMS_Received_Event_evt evt;
    int r;

    if (p == 0)
        ret = 1;
    else {
        evt.inst = p;
        evt.f1 = a;
        evt.f2 = b;
        r = EventMgr_Send(p->eventMgr, "SMS_RECEIVED", &evt, sSMS_Received_eventDataComposeFunc);
        if (r != 0 && r != 3 && r != 4) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner, "SMS_Received_Event(), function call EventMgr_Send() failed.");
        }
    }
    return ret;
}
