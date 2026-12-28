/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
    char pad4[8];
    void *eventMgr;
    char pad16[56];
    int ready;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int EventMgr_Send(void *mgr, const char *name, void *data, void *cb) __asm__("EventMgr_Send");

int sOA_Ready_Event(struct OA *m) __asm__("FUN_0806c1a0");

int sOA_Ready_Event(struct OA *m)
{
    int ret = 0;
    int r;

    if (m == 0)
        ret = 1;
    else {
        r = EventMgr_Send(m->eventMgr, "OBJECT_ACCESS_READY", 0, 0);
        switch (r) {
        case 3:
            break;
        case 0:
            m->ready = 1;
            break;
        default:
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sOA_Ready_Event(), function call EventMgr_Send() failed.");
        }
        __asm__ volatile ("" : : "r" (m));
    }
    return ret;
}
