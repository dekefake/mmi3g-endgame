/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    int type;
    int pad4;
    int seq;
};

struct GcfSrv {
    void *owner;
    char pad4[0x3c - 4];
    void *mutex;
    int pad40;
    char timer[0x50 - 0x44];
    char queue[0xa4 - 0x50];
    int waiting;
    int seq;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, struct GCFStruct *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf) __asm__("GCFStruct_FreeGCFStruct");
int MsgQ_Get(void *q, void *msg) __asm__("FUN_081595b4");
int Timer_Start(void *timer, unsigned short ms) __asm__("FUN_08104e08");
int Timer_Running(void *timer) __asm__("FUN_08104e80");
int sRemoteCtrl_SendGcfSrvMsg(struct GcfSrv *c) __asm__("FUN_080fd2bc");

int sRemoteCtrl_SendGcfSrvMsg(struct GcfSrv *c)
{
    int failed = 0;
    struct GCFStruct *gcf = 0;
    int again;

    if (c == 0) {
        failed = 1;
    } else if (StarRec_PAL_MutexWait(c->mutex) != 0) {
        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_SendGcfSrvMsg(): StarRec_PAL_MutexWait() failed.");
        failed = 1;
    } else {
        if (c->waiting != 0) {
            if (Timer_Running(c->timer) == 0)
                CDispatcher_SendInfo2Router(c->owner,
                    "sRemoteCtrl_SendGcfSrvMsg(): Handset server SysCall RESP timeout!");
        } else {
            do {
                again = 0;
                if (MsgQ_Get(c->queue, &gcf) != 0 && failed == 0) {
                    if (gcf->type == 4) {
                        again = 1;
                    } else {
                        c->waiting = 1;
                        c->seq = gcf->seq;
                    }
                    if (CDispatcher_SendGCFStruct2Router(c->owner, gcf) != 0) {
                        c->waiting = 0;
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_SendGcfSrvMsg(): CDispatcher_SendGCFStruct2Router() failed.");
                        failed = 1;
                        if (gcf != 0) {
                            GCFStruct_FreeGCFStruct(gcf);
                            gcf = 0;
                        }
                    } else {
                        Timer_Start(c->timer, 0xffff);
                    }
                }
            } while (again);
        }
        if (StarRec_PAL_MutexSignal(c->mutex) != 0) {
            if (c != 0)
                CDispatcher_SendError2Router(c->owner,
                    "sRemoteCtrl_SendGcfSrvMsg(): StarRec_PAL_MutexSignal() failed.");
            failed = 1;
        }
    }
    return failed == 0;
}
