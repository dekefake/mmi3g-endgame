/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfSrv {
    void *owner;
    char pad4[0x0c - 4];
    void *timerSema;
    char pad10[0x20 - 0x10];
    void *processSema;
    char pad24[0x3c - 0x24];
    void *mutex;
    char pad40[0x44 - 0x40];
    char callTimer[0xa4 - 0x44];
    int callPending;
    int callId;
    char padAc[0xc0 - 0xac];
    void *grc;
    char padC4[0x5c4 - 0xc4];
    int connectPending;
    char connectTimer[0x5d4 - 0x5c8];
    const char *testService;
    const char *testAddr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendWarning2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_SemaTryWait(void *sema) __asm__("StarRec_PAL_SemaTryWait");
int StarRec_PAL_SemaSignal(void *sema) __asm__("StarRec_PAL_SemaSignal");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int Timer_Running(void *timer) __asm__("FUN_08104e80");
int Timer_Start(void *timer, unsigned short ms) __asm__("FUN_08104e08");
int GRemoteCtrl_CallTimeout(void *grc, int a, int b) __asm__("FUN_0810742c");
void *RemoteCtrl_GetGcfStruct(struct GcfSrv *c, const char *name) __asm__("FUN_080fd19c");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int RemoteCtrl_SendGcfMsg(struct GcfSrv *c, void *gcf) __asm__("FUN_080fd3e0");
int sRemoteCtrl_SendGcfSrvMsg(struct GcfSrv *c) __asm__("FUN_080fd2bc");
int sRemoteCtrl_TimerThread(struct GcfSrv *c) __asm__("FUN_080fe9f8");

static void sRemoteCtrl_ConnectBthsTestSuite(struct GcfSrv *c)
{
    void *gcf;

    if (c == 0)
        return;
    if (c->testService == 0 || c->testAddr == 0) {
        CDispatcher_SendError2Router(c->owner,
            "sRemoteCtrl_ConnectBthsTestSuite: BT Service or BT Address is missing. Check config file!");
        return;
    }
    CDispatcher_SendError2Router(c->owner, "!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!");
    CDispatcher_SendError2Router(c->owner, "!!!    Automatic start connection to BTHS test suite on PC   !!!");
    CDispatcher_SendError2Router(c->owner, "!!! THIS IS AN FAILURE IN PRODUCTIVE SW => CHECK CONFIG FILE !!!");
    CDispatcher_SendError2Router(c->owner, "!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!");
    gcf = RemoteCtrl_GetGcfStruct(c, "BSS_GAP_ServiceConnect");
    if (gcf == 0)
        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_ConnectBthsTestSuite: Don't got GCFStruct!");
    else if (GCFStruct_AppendStringFV(gcf, "device", "RcCtrl") != 0
             || GCFStruct_AppendStringFV(gcf, "instance", "REMOTE1") != 0)
        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_ConnectBthsTestSuite: Error appending data!");
    else if (GCFStruct_AppendStringFV(gcf, "address", c->testAddr) != 0)
        CDispatcher_SendError2Router(c->owner,
            "sRemoteCtrl_ConnectBthsTestSuite: GCFStruct_AppendStringFV(address) failed.");
    else if (GCFStruct_AppendStringFV(gcf, "service", c->testService) != 0)
        CDispatcher_SendError2Router(c->owner,
            "sRemoteCtrl_ConnectBthsTestSuite: GCFStruct_AppendStringFV(service) failed.");
    else if (RemoteCtrl_SendGcfMsg(c, gcf) == 0)
        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_ConnectBthsTestSuite: Unable to send message!");
}

int sRemoteCtrl_TimerThread(struct GcfSrv *c)
{
    int failed = 0;
    int rc;
    int send;
    char buf[200];

    if (c == 0) {
        failed = 1;
    } else {
        do {
            rc = StarRec_PAL_SemaTryWait(c->timerSema);
            if (rc == 0)
                continue;
            if (rc != 1) {
                if (c != 0)
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_TimerThread(): StarRec_PAL_SemaTryWait() failed.");
                failed = 1;
                continue;
            }
            if (c->connectPending != 0 && Timer_Running(c->connectTimer) == 0) {
                c->connectPending = 0;
                Timer_Start(c->connectTimer, 0);
                sRemoteCtrl_ConnectBthsTestSuite(c);
            }
            if (StarRec_PAL_MutexWait(c->mutex) != 0) {
                if (c != 0)
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_TimerThread(): StarRec_PAL_MutexWait() failed.");
                failed = 1;
            } else {
                send = 0;
                if (c->callPending != 0 && Timer_Running(c->callTimer) == 0) {
                    StarRec_PAL_sprintf(buf,
                        "sRemoteCtrl_TimerThread(): Handset server SysCall RESP timeout for callId=%d!", c->callId);
                    if (c != 0)
                        CDispatcher_SendWarning2Router(c->owner, buf);
                    Timer_Start(c->callTimer, 0);
                    GRemoteCtrl_CallTimeout(c->grc, 0, 0);
                    c->callPending = 0;
                    send = 1;
                }
                if (StarRec_PAL_MutexSignal(c->mutex) != 0) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_TimerThread(): StarRec_PAL_MutexSignal() failed.");
                    failed = 1;
                }
                if (send != 0)
                    sRemoteCtrl_SendGcfSrvMsg(c);
            }
            if (StarRec_PAL_SemaSignal(c->processSema) != 0) {
                if (c != 0)
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_TimerThread(): StarRec_PAL_MutexSignal(pProcessSema) failed.");
                failed = 1;
            } else {
                StarRec_PAL_msleep(100);
            }
        } while (rc != 0 && !failed);
    }
    return failed;
}
