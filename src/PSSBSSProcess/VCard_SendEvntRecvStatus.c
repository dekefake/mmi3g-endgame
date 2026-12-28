/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    int pad04[4];
    void *eventMgr;
};

struct VCardRecvStatusEvt {
    struct VCard *inst;
    const char *name;
    int a;
    int b;
    int c;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
int sVCard_RecvStatus_eventDataComposeFunc(void *gcf, void *data) __asm__("FUN_0804ef00");

int VCard_SendEvntRecvStatus(struct VCard *p, const char *name, int a, int b, int c) __asm__("FUN_0804ee9c");

int VCard_SendEvntRecvStatus(struct VCard *p, const char *name, int a, int b, int c)
{
    int ret = 0;
    struct VCardRecvStatusEvt evt;

    if (p == 0)
        ret = 1;
    else if (name == 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner, "VCard_SendEvntRecvStatus(), invalid parameter \"pName\".");
    } else {
        evt.inst = p;
        evt.name = name;
        evt.a = a;
        evt.b = b;
        evt.c = c;
        if (EventMgr_Send(p->eventMgr, "VCARD_RECV_STATUS", &evt, sVCard_RecvStatus_eventDataComposeFunc) != 0)
            ret = 1;
    }
    return ret;
}
