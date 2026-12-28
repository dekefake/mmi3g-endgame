/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x1c - 0x0c];
    char router[0xc4 - 0x1c];
    char prefix[1];
};

struct SMSEntry {
    char name[64];
    int status;
    char pdu[400];
};

struct SMSDetailReq {
    int index;
    long storage;
};

struct SMSDetailResp {
    struct SMSEntry *entry;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sSMS_PhoneSMSPeekDetail_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08095844");
int sSMS_PhoneSMSPeekDetail_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_080958b8");

int SMS_PhoneSMSPeekDetail_Call(struct SMS *m, int index, int storage, struct SMSEntry *pSMSEntry, int *pPhoneResult) __asm__("FUN_080956cc");

static __inline__ void sInitResp(struct SMSDetailResp *r, struct SMSEntry *e)
{
    r->entry = e;
    r->result = 0;
    r->entry->name[0] = 0;
    r->entry->pdu[0] = 0;
    r->entry->status = 0;
}

int SMS_PhoneSMSPeekDetail_Call(struct SMS *m, int index, int storage, struct SMSEntry *const pSMSEntry, int *const pPhoneResult)
{
    struct SysCallResp sc = {0};
    struct SMSDetailReq req;
    struct SMSDetailResp resp;
    int ret = 0;

    char name[64] = "";
    if (m == 0)
        ret = 2;
    else if (pSMSEntry == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSPeekDetail_Call(), invalid parameter \"pSMSEntry\".");
    } else if (pPhoneResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSPeekDetail_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        req.index = index;
        req.storage = storage;
        sInitResp(&resp, pSMSEntry);
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_SMS_PeekDetailPDU") > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_PhoneSMSPeekDetail_Call(), system call name for <phone>_SMS_PeekDetailPDU too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_SMS_PeekDetailPDU");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req,
                                               sSMS_PhoneSMSPeekDetail_callDataComposeFunc, &resp,
                                               sSMS_PhoneSMSPeekDetail_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_PhoneSMSPeekDetail_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 30);
                switch (ret) {
                case 0:
                    *pPhoneResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSPeekDetail_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_PhoneSMSPeekDetail_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
