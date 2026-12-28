/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcSlot {
    char name[0xa8];
    char *openName;
    char *closeName;
    char padb0[0xf0 - 0xb0];
};

struct RcCtrl {
    void *owner;
    char pad4[0x8 - 4];
    int closing;
    void *mutex;
    unsigned int slotCount;
    struct RcSlot *slots;
    void *sysCallMgr;
    void *gcfMsgMgr;
    void *eventMgr;
    char pad24[0x2c - 0x24];
    void *buf;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int EventMgr_DeInit(void **m) __asm__("EventMgr_DeInit");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");
int StarRec_PAL_MutexDeInit(void **mutex) __asm__("StarRec_PAL_MutexDeInit");
int RcCtrl_SwdlDeInit(struct RcSlot *s) __asm__("FUN_08104940");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

int RcCtrl_DeInit(struct RcCtrl **handle) __asm__("FUN_08101e80");

int RcCtrl_DeInit(struct RcCtrl **handle)
{
    int failed = 0;
    struct RcCtrl *rc;
    unsigned int i;

    if (handle == 0 || (rc = *handle) == 0)
        failed = 1;
    else {
        if (rc->mutex != 0) {
            if (StarRec_PAL_MutexWait(rc->mutex) != 0) {
                failed = 1;
                CDispatcher_SendError2Router(rc->owner,
                    "RcCtrl_DeInit(), function call StarRec_PAL_MutexWait() failed.");
            } else {
                rc->closing = 1;
                if (StarRec_PAL_MutexSignal(rc->mutex) != 0) {
                    failed = 1;
                    CDispatcher_SendError2Router(rc->owner,
                        "RcCtrl_DeInit(), function call StarRec_PAL_MutexSignal() failed.");
                }
            }
        } else
            rc->closing = 1;
        if (rc->sysCallMgr != 0) {
            if (SysCallMgr_AbortAll(rc->sysCallMgr) != 0) {
                failed = 1;
                CDispatcher_SendError2Router(rc->owner, "RcCtrl_DeInit(), function call SysCallMgr_AbortAll() failed.");
            }
            if (SysCallMgr_DeInit(&rc->sysCallMgr) != 0) {
                failed = 1;
                CDispatcher_SendError2Router(rc->owner, "RcCtrl_DeInit(), de-init system call manager failed");
            }
        }
        if (rc->eventMgr != 0) {
            if (EventMgr_DeInit(&rc->eventMgr) != 0) {
                failed = 1;
                CDispatcher_SendError2Router(rc->owner, "RcCtrl_DeInit(), function call EventMgr_DeInit() failed.");
            }
        }
        if (rc->gcfMsgMgr != 0) {
            if (GCFMsgMgr_DeInit(&rc->gcfMsgMgr) != 0) {
                failed = 1;
                CDispatcher_SendError2Router(rc->owner, "RcCtrl_DeInit(), function call GCFMsgMgr_DeInit() failed.");
            }
        }
        if (rc->mutex != 0) {
            if (StarRec_PAL_MutexDeInit(&rc->mutex) != 0) {
                failed = 1;
                CDispatcher_SendError2Router(rc->owner, "RcCtrl_DeInit(), StarRec_PAL_MutexDeInit() failed.");
            }
        }
        if (rc->slots != 0) {
            for (i = 0; i < rc->slotCount; i++) {
                RcCtrl_SwdlDeInit(&rc->slots[i]);
                if (rc->slots[i].openName != 0) {
                    internStarRec_PAL_free(rc->slots[i].openName);
                    rc->slots[i].openName = 0;
                }
                if (rc->slots[i].closeName != 0) {
                    internStarRec_PAL_free(rc->slots[i].closeName);
                    rc->slots[i].closeName = 0;
                }
            }
            if (rc->buf != 0) {
                internStarRec_PAL_free(rc->buf);
                rc->buf = 0;
            }
            internStarRec_PAL_free(rc->slots);
            rc->slots = 0;
        }
        internStarRec_PAL_free(*handle);
        *handle = 0;
    }
    return failed;
}
