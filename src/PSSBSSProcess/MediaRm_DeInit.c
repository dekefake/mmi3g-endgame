/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    void *gcfMsgMgr;
    char pad10[4];
    void *eventMgr;
    char pad18[0x224 - 0x18];
    void *strArray;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int EventMgr_DeInit(void **m) __asm__("EventMgr_DeInit");
int GCFMsgMgr_DiscardAll(void *m) __asm__("GCFMsgMgr_DiscardAll");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
int MediaRm_ResMgr_DeInit(struct MediaRm *m) __asm__("FUN_081ff8e8");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int MediaRm_DeInit(struct MediaRm **pp) __asm__("FUN_081fe6c4");

int MediaRm_DeInit(struct MediaRm **pp)
{
    int ret = 0;
    struct MediaRm *m;

    if (pp == 0 || (m = *pp) == 0) {
        ret = 1;
    } else {
        if (m->sysCallMgr != 0) {
            if (SysCallMgr_AbortAll(m->sysCallMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "MediaRm_DeInit(), function call SysCallMgr_AbortAll() failed.");
            }
            if (SysCallMgr_DeInit(&m->sysCallMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "MediaRm_DeInit(), de-init system call manager failed");
            }
        }
        if (m->eventMgr != 0 && EventMgr_DeInit(&m->eventMgr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "MediaRm_DeInit(), function call EventMgr_DeInit() failed.");
        }
        if (m->gcfMsgMgr != 0) {
            GCFMsgMgr_DiscardAll(m->gcfMsgMgr);
            if (GCFMsgMgr_DeInit(&m->gcfMsgMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "MediaRm_DeInit(), function call StarRec_PAL_MutexSignal() failed.");
            }
        }
        if (m->strArray != 0 && GCFStrArray_DeInit(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "MediaRm_DeInit(), function call GCFStrArray_DeInit() failed.");
        }
        if (m != 0 && MediaRm_ResMgr_DeInit(m) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "MediaRm_DeInit(), MediaRm_ResMgr_DeInit() failed.");
        }
        internStarRec_PAL_free(m);
    }
    return ret;
}
