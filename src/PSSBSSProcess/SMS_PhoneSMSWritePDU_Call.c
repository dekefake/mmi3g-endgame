/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x1c - 0x0c];
    char router[0xc4 - 0x1c];
    char prefix[1];
};

struct SMS_writePDUResp {
    int index;
    int result;
};

struct SMS_writePDUReq {
    long storage;
    int status;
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
int sSMS_PhoneSMSWritePDU_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08097170");
int sSMS_PhoneSMSWritePDU_respDataDecompFunc(void *gcf, struct SMS_writePDUResp *resp) __asm__("FUN_08097218");

int SMS_PhoneSMSWritePDU_Call(struct SMS *m, int storage, int status, const char *pPDUString, int *const pMessageIndex,
                              int *pResult) __asm__("FUN_08096b68");

int SMS_PhoneSMSWritePDU_Call(struct SMS *m, int storage, int status, const char *pPDUString, int *const pMessageIndex,
                              int *const pResult)
{
    struct SMS_writePDUReq req;
    struct SysCallResp sc = {0};
    struct SMS_writePDUResp resp;
    int ret = 0;

    char name[128] = "";
    if (m == 0)
        ret = 2;
    else if (pPDUString == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSWritePDU_Call(), invalid parameter \"pPDUString\".");
    } else if (pMessageIndex == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSWritePDU_Call(), invalid parameter \"pMessageIndex\".");
    } else if (pResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSWritePDU_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        req.status = status;
        req.storage = storage;
        req.pdu = pPDUString;
        resp.index = 0;
        resp.result = 0;
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_SMS_WritePDU  ") > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_PhoneSMSWritePDU_Call(), system call name for <phone>_SMS_WritePDU   too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_SMS_WritePDU  ");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req,
                                               sSMS_PhoneSMSWritePDU_callDataComposeFunc, &resp,
                                               sSMS_PhoneSMSWritePDU_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_PhoneSMSWritePDU_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 30);
                switch (ret) {
                case 0:
                    *pMessageIndex = resp.index;
                    *pResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSWritePDU_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_PhoneSMSWritePDU_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
