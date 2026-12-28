/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x1c - 0x0c];
    char router[0xc4 - 0x1c];
    char prefix[1];
};

struct SMS_sendPDUResp {
    int ref;
    int result;
};

struct SMS_sendPDUReq {
    const char *pdu;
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
int sSMS_PhoneSMSSendPDU_callDataComposeFunc(void *gcf, struct SMS_sendPDUReq *req) __asm__("FUN_08096aa8");
int sSMS_PhoneSMSSendPDU_respDataDecompFunc(void *gcf, struct SMS_sendPDUResp *resp) __asm__("FUN_08096ae4");

int SMS_PhoneSMSSendPDU_Call(struct SMS *m, const char *pPDUString, unsigned char *pMessageReference, int *pResult) __asm__("FUN_08096918");

int SMS_PhoneSMSSendPDU_Call(struct SMS *m, const char *pPDUString, unsigned char *pMessageReference, int *const pResult)
{
    struct SysCallResp sc = {0};
    struct SMS_sendPDUResp resp;
    struct SMS_sendPDUReq req;
    int ret = 0;

    char name[128] = "";
    if (m == 0)
        ret = 2;
    else if (pPDUString == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSSendPDU_Call(), invalid parameter \"pPDUString\".");
    } else if (pMessageReference == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSSendPDU_Call(), invalid parameter \"pMessageReference\".");
    } else if (pResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSSendPDU_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        req.pdu = pPDUString;
        resp.ref = 0;
        resp.result = 0;
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_SMS_SendPDU ") > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_PhoneSMSSendPDU_Call(), system call name for <phone>_SMS_SendPDU  too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_SMS_SendPDU ");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req,
                                               sSMS_PhoneSMSSendPDU_callDataComposeFunc, &resp,
                                               sSMS_PhoneSMSSendPDU_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_PhoneSMSSendPDU_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 30);
                switch (ret) {
                case 0:
                    *pMessageReference = resp.ref;
                    *pResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSSendPDU_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_PhoneSMSSendPDU_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
