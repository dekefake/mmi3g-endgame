/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneCmd {
    int id;
    int type;
    char pad08[0x48 - 0x08];
    int flags;
};

struct sPhone {
    void *owner;
    char pad04[0x0c - 0x04];
    void *phone;
    char pad10[0xe0 - 0x10];
    int notOpen;
    char pade4[0xef4 - 0xe4];
    unsigned int diagOpened;
    void *sema;
    int sysResult;
    char *dest;
    char padf04[0xf90 - 0xf04];
    void *eventMgr;
    char padf94[0x1018 - 0xf94];
    int paused;
};

struct DiagCloseData {
    struct sPhone *p;
    void *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int StarRec_PAL_SemaWait(void *sema) __asm__("StarRec_PAL_SemaWait");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void sPhone_GcfMsgMgr_Call_DiagCloseCB(void *arg, int status) __asm__("FUN_08136084");

void sPhone_GcfMsgMgr_Call_DiagCloseCB(void *arg, int status)
{
    struct DiagCloseData *d = arg;
    struct sPhoneCmd cmd;
    const char *result = "DIAG_RESULT_OK";
    int r = 0;

    if (d == 0)
        return;
    if (d->p != 0) {
        if (status == 1) {
            if (d->p->notOpen != 0) {
                CDispatcher_SendError2Router(d->p->owner, "sPhone_GcfMsgMgr_Call_DiagCloseCB(): phone not opened.");
                result = "DIAG_RESULT_NOT_ALLOWED";
            } else if (d->p->paused != 0) {
                CDispatcher_SendError2Router(d->p->owner, "sPhone_GcfMsgMgr_Call_DiagCloseCB(): driver paused.");
                result = "DIAG_RESULT_NOT_ALLOWED";
            } else {
                switch (d->p->diagOpened) {
                case 1:
                case 2:
                    cmd.type = 84;
                    d->p->sysResult = 0;
                    cmd.flags = status;
                    cmd.id = 0;
                    if (GPhone_Execute(d->p->phone, &cmd, 0) != 0) {
                        CDispatcher_SendError2Router(d->p->owner,
                            "sPhone_GcfMsgMgr_Call_DiagCloseCB(): GPhone_Execute() failed.");
                        result = "DIAG_RESULT_SYSTEM_ERROR";
                    } else if (StarRec_PAL_SemaWait(d->p->sema) != 0) {
                        CDispatcher_SendError2Router(d->p->owner,
                            "sPhone_GcfMsgMgr_Call_DiagCloseCB(): StarRec_PAL_SemaWait() failed.");
                        result = "DIAG_RESULT_SYSTEM_ERROR";
                    } else if (d->p->sysResult == 2) {
                        CDispatcher_SendError2Router(d->p->owner,
                            "sPhone_GcfMsgMgr_Call_DiagCloseCB(): SystemCall received error.");
                        result = "DIAG_RESULT_SYSTEM_ERROR";
                    } else
                        d->p->diagOpened = 0;
                    break;
                case 0:
                    CDispatcher_SendError2Router(d->p->owner,
                        "sPhone_GcfMsgMgr_Call_DiagCloseCB(): diagnosis of phone not opened.");
                    result = "DIAG_RESULT_NOT_OPEN";
                    break;
                default:
                    result = "DIAG_RESULT_SYSTEM_ERROR";
                }
            }
            if (sPhone_SendGCFResp(d->p, d->resp, "result", result) != 1)
                d->resp = 0;
        } else if (status == 2) {
            if (sPhone_SendGCFResp(d->p, d->resp, "result", "DIAG_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(d->p->owner,
                    "sPhone_GcfMsgMgr_Call_DiagCloseCB(): sPhone_SendDiagOpenResp() failed.");
            else
                d->resp = 0;
            CDispatcher_SendInfo2Router(d->p->owner,
                "sPhone_GcfMsgMgr_Call_DiagCloseCB(), system call <phone>_DiagOpen aborted.");
        } else
            CDispatcher_SendInfo2Router(d->p->owner,
                "sPhone_GcfMsgMgr_Call_DiagCloseCB(), system call <phone>_DiagOpen discarded.");
    }
    r = EventMgr_RegisterEvent(d->p->eventMgr, "PHONE_EV_DIAG_CLOSED", d->p->dest);
    if (r != 0 && r != 3 && r != 4)
        CDispatcher_SendError2Router(d->p->owner, "sPhone_DiagCloseCallback(): EventMgr_DeRegisterEvent() failed.");
    if (d->resp != 0)
        GCFStruct_FreeGCFStruct(d->resp);
    if (d->p->dest != 0) {
        internStarRec_PAL_free(d->p->dest);
        d->p->dest = 0;
    }
    internStarRec_PAL_free(d);
}
