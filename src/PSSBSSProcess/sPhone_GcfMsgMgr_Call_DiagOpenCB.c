/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneCmd {
    int id;
    long type;
    char pad08[0x48 - 0x08];
    int flags;
};

struct sPhone {
    void *owner;
    char pad04[0x0c - 0x04];
    void *phone;
    char pad10[0xe0 - 0x10];
    int notOpen;
    char pade4[0xed0 - 0xe4];
    int diagState;
    char pated4[0xef4 - 0xed4];
    unsigned int diagOpened;
    void *sema;
    int sysResult;
    char *dest;
    char diagF04[22];
    char diagF1a[26];
    char diagF34[1];
    char padf35[0xf38 - 0xf35];
    int diagF38;
    char padf3c[0x1018 - 0xf3c];
    int paused;
};

struct DiagOpenData {
    struct sPhone *p;
    void *resp;
    unsigned int mode;
    void *strs;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int StarRec_PAL_SemaWait(void *sema) __asm__("StarRec_PAL_SemaWait");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int sPhone_SendDiagOpenResp(struct sPhone *p, void *gcf, const char *result) __asm__("FUN_08134ae8");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStrArray_DeInit(void **a) __asm__("GCFStrArray_DeInit");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");

void sPhone_GcfMsgMgr_Call_DiagOpenCB(void *arg, int status) __asm__("FUN_08135400");

void sPhone_GcfMsgMgr_Call_DiagOpenCB(void *arg, int status)
{
    struct DiagOpenData *d = arg;
    struct sPhoneCmd cmd;
    const char *result = "DIAG_RESULT_OK";

    if (d == 0)
        return;
    if (d->p != 0) {
        if (status == 1) {
            if (d->p->notOpen != 0) {
                CDispatcher_SendError2Router(d->p->owner, "sPhone_GcfMsgMgr_Call_DiagOpenCB(): phone not opened.");
                result = "DIAG_RESULT_NOT_ALLOWED";
            } else if (d->p->paused != 0) {
                CDispatcher_SendError2Router(d->p->owner, "sPhone_GcfMsgMgr_Call_DiagOpenCB(): driver paused.");
                result = "DIAG_RESULT_NOT_ALLOWED";
            } else if (d->p->diagOpened != 0) {
                CDispatcher_SendError2Router(d->p->owner,
                    "sPhone_GcfMsgMgr_Call_DiagOpenCB(): diagnosis of phone already opened.");
                result = "DIAG_RESULT_ALREADY_OPENED";
            } else {
                switch (d->p->diagOpened = d->mode) {
                case 1:
                    d->p->diagState = 2;
                    StarRec_PAL_memset(d->p->diagF1a, 0, sizeof(d->p->diagF1a));
                    StarRec_PAL_memset(d->p->diagF04, 0, sizeof(d->p->diagF04));
                    cmd.type = 79;
                    d->p->diagF38 = 0;
                    cmd.id = 0;
                    cmd.flags = status;
                    *(long *)&d->p->sysResult = 0;
                    if (GPhone_Execute(d->p->phone, &cmd, 0) != 0) {
                        CDispatcher_SendError2Router(d->p->owner,
                            "sPhone_GcfMsgMgr_Call_DiagOpenCB(): GPhone_Execute() failed.");
                        result = "DIAG_RESULT_SYSTEM_ERROR";
                    } else if (StarRec_PAL_SemaWait(d->p->sema) != 0) {
                        CDispatcher_SendError2Router(d->p->owner,
                            "sPhone_GcfMsgMgr_Call_DiagOpenCB(): StarRec_PAL_SemaWait() failed.");
                        result = "DIAG_RESULT_SYSTEM_ERROR";
                    } else if (d->p->sysResult == 2) {
                        CDispatcher_SendError2Router(d->p->owner,
                            "sPhone_GcfMsgMgr_Call_DiagOpenCB(): System call returned an error.");
                        result = "DIAG_RESULT_SYSTEM_ERROR";
                    } else
                        d->p->sysResult = 0;
                    break;
                case 2:
                    d->p->diagState = 2;
                    StarRec_PAL_memset(d->p->diagF34, 0, sizeof(d->p->diagF34));
                    cmd.type = 79;
                    d->p->diagF38 = 0;
                    cmd.id = 0;
                    cmd.flags = status;
                    d->p->sysResult = 0;
                    if (GPhone_Execute(d->p->phone, &cmd, 0) != 0)
                        CDispatcher_SendError2Router(d->p->owner,
                            "sPhone_GcfMsgMgr_Call_DiagOpenCB(): GPhone_Execute() failed.");
                    else if (StarRec_PAL_SemaWait(d->p->sema) != 0)
                        CDispatcher_SendError2Router(d->p->owner,
                            "sPhone_GcfMsgMgr_Call_DiagOpenCB(): StarRec_PAL_SemaWait() failed.");
                    else if (d->p->sysResult == 2)
                        CDispatcher_SendError2Router(d->p->owner,
                            "sPhone_GcfMsgMgr_Call_DiagOpenCB(): System call returned an error.");
                    else
                        d->p->sysResult = 0;
                    result = "DIAG_RESULT_OK";
                    break;
                default:
                    result = "DIAG_RESULT_SYSTEM_ERROR";
                }
            }
            if (sPhone_SendDiagOpenResp(d->p, d->resp, result) != 1)
                d->resp = 0;
        } else if (status == 2) {
            if (sPhone_SendDiagOpenResp(d->p, d->resp, "DIAG_RESULT_ABORTED") != 0)
                CDispatcher_SendError2Router(d->p->owner,
                    "sPhone_GcfMsgMgr_Call_DiagOpenCB(): sPhone_SendDiagOpenResp() failed.");
            else
                d->resp = 0;
            CDispatcher_SendInfo2Router(d->p->owner,
                "sPhone_GcfMsgMgr_Call_DiagOpenCB(), system call <phone>_DiagOpen aborted.");
        } else
            CDispatcher_SendInfo2Router(d->p->owner,
                "DCtrl_GcfMsgMgr_Call_SendDataCB(), system call <phone>_DiagOpen discarded.");
    }
    if (d->resp != 0)
        GCFStruct_FreeGCFStruct(d->resp);
    if (d->strs != 0)
        GCFStrArray_DeInit(&d->strs);
    internStarRec_PAL_free(d);
}
