/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    void *gcfMsgMgr;
    char pad10[4];
    void *eventMgr;
    char pad18[0x100 - 0x18];
    void *strArray;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int EventMgr_DeInit(void **m) __asm__("EventMgr_DeInit");
int GCFMsgMgr_DiscardAll(void *m) __asm__("GCFMsgMgr_DiscardAll");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int MediaPlayer_DeInit(struct MediaPlayer **pp) __asm__("FUN_081fcd5c");

int MediaPlayer_DeInit(struct MediaPlayer **pp)
{
    int ret = 0;
    struct MediaPlayer *m;

    if (pp == 0 || (m = *pp) == 0) {
        ret = 1;
    } else {
        if (m->sysCallMgr != 0) {
            if (SysCallMgr_AbortAll(m->sysCallMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "MediaPlayer_DeInit(), function call SysCallMgr_AbortAll() failed.");
            }
            if (SysCallMgr_DeInit(&m->sysCallMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "MediaPlayer_DeInit(), de-init system call manager failed");
            }
        }
        if (m->eventMgr != 0 && EventMgr_DeInit(&m->eventMgr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "MediaPlayer_DeInit(), function call EventMgr_DeInit() failed.");
        }
        if (m->gcfMsgMgr != 0) {
            GCFMsgMgr_DiscardAll(m->gcfMsgMgr);
            if (GCFMsgMgr_DeInit(&m->gcfMsgMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "MediaPlayer_DeInit(), function call StarRec_PAL_MutexSignal() failed.");
            }
        }
        if (m->strArray != 0 && GCFStrArray_DeInit(&m->strArray) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "Phonebook_DeInit(), function call GCFStrArray_DeInit() failed.");
        }
        internStarRec_PAL_free(m);
    }
    return ret;
}
