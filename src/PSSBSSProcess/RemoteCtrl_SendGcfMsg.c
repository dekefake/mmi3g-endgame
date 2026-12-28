/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFAddr {
    const char *name;
};

struct GCFStruct {
    int type;
    int pad4;
    int seq;
    struct GCFAddr *src;
    struct GCFAddr *dst;
};

struct GcfSrv {
    void *owner;
    char pad4[0x38 - 4];
    const char *srvName;
    void *mutex;
    int pad40;
    char timer[0x50 - 0x44];
    char queue[0xa4 - 0x50];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, struct GCFStruct *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
int GCFStruct_FreeGCFStruct(struct GCFStruct *gcf) __asm__("GCFStruct_FreeGCFStruct");
int MsgQ_Put(void *q, const void *msg) __asm__("FUN_08159514");
int sRemoteCtrl_SendGcfSrvMsg(struct GcfSrv *c) __asm__("FUN_080fd2bc");
int RemoteCtrl_SendGcfMsg(struct GcfSrv *c, struct GCFStruct *gcf) __asm__("FUN_080fd3e0");

int RemoteCtrl_SendGcfMsg(struct GcfSrv *c, struct GCFStruct *gcf)
{
    int failed = 0;

    if (c == 0) {
        failed = 1;
    } else if (gcf == 0) {
        CDispatcher_SendError2Router(c->owner, "RemoteCtrl_SendGcfMsg(): invalid parameter.");
        failed = 1;
    } else if (c->srvName != 0 && StarRec_PAL_strncmp(gcf->dst->name, c->srvName, StarRec_PAL_strlen(c->srvName)) == 0) {
        if (StarRec_PAL_MutexWait(c->mutex) != 0) {
            CDispatcher_SendError2Router(c->owner, "RemoteCtrl_SendGcfMsg(): StarRec_PAL_MutexWait() failed.");
            failed = 1;
        } else {
            if (MsgQ_Put(c->queue, &gcf) != 0) {
                failed = 1;
                CDispatcher_SendError2Router(c->owner, "RemoteCtrl_SendGcfMsg(): MsgQ_Write() failed.");
            }
            if (StarRec_PAL_MutexSignal(c->mutex) != 0) {
                CDispatcher_SendError2Router(c->owner, "RemoteCtrl_SendGcfMsg(): StarRec_PAL_MutexSignal() failed.");
                failed = 1;
            }
        }
        if (failed == 0)
            sRemoteCtrl_SendGcfSrvMsg(c);
    } else if (CDispatcher_SendGCFStruct2Router(c->owner, gcf) != 0) {
        failed = 1;
        CDispatcher_SendError2Router(c->owner, "RemoteCtrl_SendGcfMsg(): CDispatcher_SendGCFStruct2Router() failed.");
        if (gcf != 0) {
            GCFStruct_FreeGCFStruct(gcf);
            gcf = 0;
        }
    }
    return failed == 0;
}
