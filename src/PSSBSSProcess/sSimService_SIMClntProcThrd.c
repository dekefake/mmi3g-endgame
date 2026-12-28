/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int StarRec_PAL_SemaTryWait(void *sema) __asm__("StarRec_PAL_SemaTryWait");
int StarRec_PAL_SemaWait(void *sema) __asm__("StarRec_PAL_SemaWait");
int SIMClient_process(void *c) __asm__("FUN_0815ebac");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

struct sSimService {
    void *owner;
    char pad04[0x0c];
    void *sema10;
    void *sema14;
    char pad18[0x50];
    unsigned int state;
    char pad6c[0x20];
    char client[4];
};

int sSimService_SIMClntProcThrd(struct sSimService *s) __asm__("FUN_08154d20");

int sSimService_SIMClntProcThrd(struct sSimService *s)
{
    int ok = 0;
    int rc;

    if (s == 0)
        ok = 1;
    else {
        do {
            rc = StarRec_PAL_SemaTryWait(s->sema14);
            if (rc != 0) {
                if (rc == 1) {
                    if (StarRec_PAL_SemaWait(s->sema10) == 0) {
                        if (s->state - 2 <= 2 && SIMClient_process(s->client) != 0) {
                            CDispatcher_SendError2Router(s->owner,
                                "sSimService_SIMClntProcThrd(): SIMClient_process() failed.");
                            ok = 1;
                        }
                    } else {
                        CDispatcher_SendError2Router(s->owner,
                            "sSimService_SIMClntProcThrd(): StarRec_PAL_SemaWait() failed.");
                        ok = 1;
                    }
                } else {
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_SIMClntProcThrd(): StarRec_PAL_SemaTryWait() failed.");
                    ok = 1;
                }
            }
        } while (rc != 0 && ok == 0);
    }
    return ok;
}
