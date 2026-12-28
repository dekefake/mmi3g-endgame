/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    int pad4[3];
    void *eventMgr;
};

struct VCardDyn_VCardSent_Event_evt {
    struct VCardDyn *inst;
    int f1;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
void *StarRec_PAL_memset(void *p, int c, int n) __asm__("StarRec_PAL_memset");
int sVCardDyn_VCardSent_eventDataComposeFunc(void *pEvntGCFStruct, void *pData) __asm__("FUN_0809fce0");
int VCardDyn_VCardSent_Event(struct VCardDyn *p, int value) __asm__("FUN_0809fc68");

int VCardDyn_VCardSent_Event(struct VCardDyn *p, int value)
{
    int ret = 0;
    struct VCardDyn_VCardSent_Event_evt evt;
    int r;

    if (p == 0)
        ret = 1;
    else {
        StarRec_PAL_memset(&evt, 0, sizeof(evt));
        evt.inst = p;
        evt.f1 = value;
        r = EventMgr_Send(p->eventMgr, "VCARD_SENT", &evt, sVCardDyn_VCardSent_eventDataComposeFunc);
        if (r != 0 && r != 3) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner, "VCardDyn_VCardSent_Event(), function call EventMgr_Send() failed.");
        }
    }
    return ret;
}
