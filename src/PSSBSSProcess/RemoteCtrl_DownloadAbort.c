/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DnlItem {
    char *data;
    int len;
};

struct GcfSrv {
    void *owner;
    char pad4[0x3c - 4];
    void *mutex;
    char pad40[0x50 - 0x40];
    char readQueue[0xa4 - 0x50];
    int waiting;
    char padA8[0xd8 - 0xa8];
    void *writeMutex;
    char padDc[0x348 - 0xdc];
    char dnlQueue[0x5d4 - 0x348];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int MsgQ_Get(void *q, void *msg) __asm__("FUN_081595b4");

int RemoteCtrl_DownloadAbort(void *pv) __asm__("FUN_080fddec");

int RemoteCtrl_DownloadAbort(void *pv)
{
    struct GcfSrv *c = 0;
    int failed = 1;
    void *gcf = 0;
    struct DnlItem item;

    StarRec_PAL_memset(&item, 0, sizeof item);
    if (pv == 0) {
        failed = pv == 0;
    } else {
        c = pv;
        if (StarRec_PAL_MutexWait(c->writeMutex) != 0) {
            CDispatcher_SendError2Router(c->owner, "RemoteCtrl_DownloadAbort(): StarRec_PAL_MutexWait() failed.");
        } else {
            while (MsgQ_Get(c->dnlQueue, &item) != 0) {
                failed = 0;
                if (item.data != 0) {
                    internStarRec_PAL_free(item.data);
                    item.data = 0;
                }
            }
            if (StarRec_PAL_MutexSignal(c->writeMutex) != 0) {
                if (c != 0)
                    CDispatcher_SendError2Router(c->owner,
                        "RemoteCtrl_DownloadAbort(): StarRec_PAL_MutexSignal() failed.");
                failed = 1;
            }
        }
        if (failed && item.data != 0)
            internStarRec_PAL_free(item.data);
        if (StarRec_PAL_MutexWait(c->mutex) != 0) {
            if (c != 0)
                CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_SendGcfSrvMsg(): StarRec_PAL_MutexWait() failed.");
            failed = 1;
        } else {
            c->waiting = 0;
            while (MsgQ_Get(c->readQueue, &gcf) != 0) {
                failed = 0;
                if (gcf != 0) {
                    GCFStruct_FreeGCFStruct(gcf);
                    gcf = 0;
                }
            }
            if (StarRec_PAL_MutexSignal(c->mutex) != 0) {
                if (c != 0)
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_SendGcfSrvMsg(): StarRec_PAL_MutexSignal() failed.");
                failed = 1;
            }
        }
    }
    return failed == 0;
}
