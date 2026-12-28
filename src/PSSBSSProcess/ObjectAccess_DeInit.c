/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct ObjectAccess {
    void *owner;
    char pad04[4];
    void *gcfMsgMgr;
    void *eventMgr;
    void *mutex;
    void *core;
    void *container;
    char pad1c[4];
    char *name;
    void *buf24;
    char pad28[0x34 - 0x28];
    void *buf34;
    char pad38[0x40 - 0x38];
    void *strArray;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int ObjectAccessMgr_Remove(const char *name) __asm__("FUN_0806affc");
int ObjectAccessCore_DeInit(void **core) __asm__("FUN_08079d80");
int ObjectAccessMgr_DeInit(void) __asm__("FUN_0806aef8");
int ObjectContainer_DeInit(void **container) __asm__("FUN_08090444");
int EventMgr_DeInit(void **m) __asm__("EventMgr_DeInit");
int GCFMsgMgr_DiscardAll(void *m) __asm__("GCFMsgMgr_DiscardAll");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int StarRec_PAL_MutexDeInit(void **m) __asm__("StarRec_PAL_MutexDeInit");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");

int ObjectAccess_DeInit(struct ObjectAccess **pp) __asm__("FUN_0806a7d0");

int ObjectAccess_DeInit(struct ObjectAccess **pp)
{
    int ret = 0;
    struct ObjectAccess *m;

    if (pp == 0 || (m = *pp) == 0)
        ret = 1;
    else {
        if (m->core != 0) {
            if (ObjectAccessMgr_Remove(m->name) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "ObjectAccess_DeInit(), function call ObjectAccessMgr_Remove() failed.");
            }
            if (ObjectAccessCore_DeInit(&m->core) != 1) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "ObjectAccess_DeInit(), function  call ObjectAccessCore_DeInit() failed.");
            }
        }
        if (ObjectAccessMgr_DeInit() != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "ObjectAccess_DeInit(), function call ObjectAccessMgr_DeInit() failed.");
        }
        if (m->container != 0 && ObjectContainer_DeInit(&m->container) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "ObjectAccess_Init(), function call ObjectContainer_DeInit() failed.");
        }
        if (m->eventMgr != 0 && EventMgr_DeInit(&m->eventMgr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "ObjectAccess_Init(), function call EventMgr_DeInit(1) failed.");
        }
        if (m->gcfMsgMgr != 0) {
            GCFMsgMgr_DiscardAll(m->gcfMsgMgr);
            if (GCFMsgMgr_DeInit(&m->gcfMsgMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "ObjectAccess_DeInit(), function call GCFMsgMgr_DeInit() failed.");
            }
        }
        if (m->strArray != 0 && GCFStrArray_DeInit(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "ObjectAccess_DeInit(), function call GCFStrArray_DeInit() failed.");
        }
        if (m->mutex != 0 && StarRec_PAL_MutexDeInit(&m->mutex) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "ObjectAccess_DeInit(), function call StarRec_PAL_MutexDeInit() failed.");
        }
        if (m->name != 0)
            StarRec_PAL_MemFree(m->name);
        if (m->buf24 != 0)
            StarRec_PAL_MemFree(m->buf24);
        if (m->buf34 != 0)
            StarRec_PAL_MemFree(m->buf34);
        StarRec_PAL_MemFree(m);
    }
    return ret;
}
