/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfSrv {
    void *owner;
    char pad4[0x1c - 4];
    void *shutdownSema;
    void *processSema;
    char pad24[0xc0 - 0x24];
    void *grc;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_SemaTryWait(void *sema) __asm__("StarRec_PAL_SemaTryWait");
int StarRec_PAL_SemaWait(void *sema) __asm__("StarRec_PAL_SemaWait");
int GRemoteCtrl_Process(void *grc) __asm__("FUN_081079b4");
int sRemoteCtrl_ProcessThread(struct GcfSrv *c) __asm__("FUN_080fdd44");

int sRemoteCtrl_ProcessThread(struct GcfSrv *c)
{
    int failed = 0;
    int rc;

    if (c == 0) {
        failed = 1;
    } else {
        do {
            rc = StarRec_PAL_SemaTryWait(c->shutdownSema);
            if (rc != 0) {
                if (rc != 1) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_ProcessThread(): StarRec_PAL_SemaTryWait(pShutdownSema) failed.");
                    failed = 1;
                } else if (StarRec_PAL_SemaWait(c->processSema) != 0) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_ProcessThread(): StarRec_PAL_SemaWait(pProcessSema) failed.");
                    failed = 1;
                } else if (GRemoteCtrl_Process(c->grc) < 0) {
                    if (c != 0)
                        CDispatcher_SendError2Router(c->owner,
                            "sRemoteCtrl_ProcessThread(): GRemoteCtrl_Process() failed.");
                    failed = 1;
                }
            }
        } while (rc != 0 && failed == 0);
    }
    return failed;
}
