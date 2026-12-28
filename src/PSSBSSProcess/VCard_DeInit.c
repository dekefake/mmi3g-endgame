/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad004[0x008 - 0x004];
    void *sysCallMgr;
    void *gcfMsgMgr;
    char pad010[0x014 - 0x010];
    void *eventMgr;
    char pad018[0x0f4 - 0x018];
    void *strArray;
    char pad0f8[0x0fc - 0x0f8];
    void *list;
    char pad100[0x110 - 0x100];
    void *thread;
    void *threadQueue;
    char pad118[0x11c - 0x118];
    void *mutex;
    void *gcf120;
    void *gcf124;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int MsgQueue_SendMsg(void *queue, void *msg, int flags) __asm__("MsgQueue_SendMsg");
int StarRec_PAL_ThreadWait(void *thread, void **ret) __asm__("StarRec_PAL_ThreadWait");
int StarRec_PAL_ThreadDeInit(void **t) __asm__("StarRec_PAL_ThreadDeInit");
int MsgQueue_DeInit(void **queue) __asm__("MsgQueue_DeInit");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int EventMgr_DeInit(void **m) __asm__("EventMgr_DeInit");
int GCFMsgMgr_DiscardAll(void *m) __asm__("GCFMsgMgr_DiscardAll");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
int StarRec_PAL_MutexDeInit(void **mutex) __asm__("StarRec_PAL_MutexDeInit");
int StarRec_LL_deInit(void **list) __asm__("StarRec_LL_deInit");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sVCard_OppObject_ClearAll(struct VCard *v) __asm__("FUN_0804d084");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int VCard_DeInit(struct VCard **pp) __asm__("FUN_0804c65c");

int VCard_DeInit(struct VCard **pp)
{
    int err = 0;
    struct VCard *c;

    if (pp == 0 || (c = *pp) == 0)
        err = 1;
    else {
        if (c->sysCallMgr != 0) {
            if (SysCallMgr_AbortAll(c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner, "VCard_DeInit(), function call SysCallMgr_AbortAll() failed.");
            }
            if (SysCallMgr_DeInit(&c->sysCallMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner, "VCard_DeInit(), de-init system call manager failed");
            }
        }
        if (c->thread != 0) {
            if (c->threadQueue != 0)
                MsgQueue_SendMsg(c->threadQueue, 0, 0);
            if (StarRec_PAL_ThreadWait(c->thread, 0) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner,
                    "VCard_DeInit(), function call StarRec_PAL_ThreadWait() failed.");
            }
            if (StarRec_PAL_ThreadDeInit(&c->thread) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner,
                    "VCard_DeInit(), function call StarRec_PAL_ThreadDeInit() failed.");
            }
        }
        if (c->list != 0) {
            sVCard_OppObject_ClearAll(c);
            if (StarRec_LL_deInit(&c->list) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner, "VCard_Init(), function call StarRec_LL_deInit() failed.");
            }
        }
        if (c->threadQueue != 0 && MsgQueue_DeInit(&c->threadQueue) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "VCard_DeInit(), function call MsgQueue_DeInit() failed.");
        }
        if (c->eventMgr != 0 && EventMgr_DeInit(&c->eventMgr) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "VCard_DeInit(), function call EventMgr_DeInit() failed.");
        }
        if (c->mutex != 0 && StarRec_PAL_MutexDeInit(&c->mutex) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "VCard_DeInit(), function call StarRec_PAL_MutexDeInit() failed.");
        }
        if (c->gcfMsgMgr != 0) {
            GCFMsgMgr_DiscardAll(c->gcfMsgMgr);
            if (GCFMsgMgr_DeInit(&c->gcfMsgMgr) != 0) {
                err = 1;
                CDispatcher_SendError2Router(c->owner,
                    "VCard_DeInit(), function call StarRec_PAL_MutexSignal() failed.");
            }
        }
        if (c->strArray != 0 && GCFStrArray_DeInit(&c->strArray) != 0) {
            err = 1;
            CDispatcher_SendError2Router(c->owner, "VCard_Init(), function call GCFStrArray_DeInit() failed.");
        }
        if (c->gcf120 != 0)
            GCFStruct_FreeGCFStruct(c->gcf120);
        if (c->gcf124 != 0)
            GCFStruct_FreeGCFStruct(c->gcf124);
        internStarRec_PAL_free(c);
    }
    return err;
}
