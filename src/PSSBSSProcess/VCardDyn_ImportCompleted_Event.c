/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    int pad4[3];
    void *eventMgr;
};

struct VCardDyn_ImportCompleted_Event_evt {
    struct VCardDyn *inst;
    int f1;
    int f2;
    int f3;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
int sVCardDyn_ImportCompleted_eventDataComposeFunc(void *pEvntGCFStruct, void *pData) __asm__("FUN_0809f338");
int VCardDyn_ImportCompleted_Event(struct VCardDyn *p, int a, int b, int c) __asm__("FUN_0809f2d0");

int VCardDyn_ImportCompleted_Event(struct VCardDyn *p, int a, int b, int c)
{
    int ret = 0;
    struct VCardDyn_ImportCompleted_Event_evt evt;
    int r;

    if (p == 0)
        ret = 1;
    else {
        evt.inst = p;
        evt.f1 = a;
        evt.f2 = b;
        evt.f3 = c;
        r = EventMgr_Send(p->eventMgr, "VCARD_IMPORT_COMPLETED", &evt, sVCardDyn_ImportCompleted_eventDataComposeFunc);
        if (r != 0 && r != 3) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "VCardDyn_ImportCompleted_Event(), function call EventMgr_Send() failed.");
        }
    }
    return ret;
}
