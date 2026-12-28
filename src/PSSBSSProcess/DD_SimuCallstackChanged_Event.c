/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    int pad4[4];
    void *eventMgr;
};

struct DD_SimuCallstackChanged_Event_evt {
    struct DD *inst;
    int f1;
    int f2;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int EventMgr_Send(void *mgr, const char *name, void *data, void *composeFunc) __asm__("EventMgr_Send");
void *StarRec_PAL_memset(void *p, int c, int n) __asm__("StarRec_PAL_memset");
int sDD_SimuCallstackChanged_eventDataComposeFunc(void *pEvntGCFStruct, void *pData) __asm__("FUN_08087f50");
int DD_SimuCallstackChanged_Event(struct DD *p, int a, int b) __asm__("FUN_08087ed0");

int DD_SimuCallstackChanged_Event(struct DD *p, int a, int b)
{
    int ret = 0;
    struct DD_SimuCallstackChanged_Event_evt evt;
    int r;

    if (p == 0)
        ret = 1;
    else {
        StarRec_PAL_memset(&evt, 0, sizeof(evt));
        evt.inst = p;
        evt.f2 = b;
        evt.f1 = a;
        r = EventMgr_Send(p->eventMgr, "DD_SIMU_CALLSTACK_CHANGED", &evt,
            sDD_SimuCallstackChanged_eventDataComposeFunc);
        if (r != 0 && r != 3) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner,
                "DD_SimuCallstackChanged_Event(), function call EventMgr_Send() failed.");
        }
    }
    return ret;
}
