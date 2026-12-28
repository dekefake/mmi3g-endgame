/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x1c - 0x0c];
    char router[0xc4 - 0x1c];
    char prefix[1];
};

struct SMS_readPropertyReq {
    long storage;
};

struct SMS_readPropertyResp {
    void *owner;
    int *used;
    int *total;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sSMS_PhoneSMSReadProperty_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08095578");
int sSMS_PhoneSMSReadProperty_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_080955d0");

int SMS_PhoneSMSReadProperty_Call(struct SMS *m, int storage, int *pUsed, int *pTotal, int *pPhoneResult) __asm__("FUN_080953d0");

int SMS_PhoneSMSReadProperty_Call(struct SMS *m, int storage, int *pUsed, int *pTotal, int *const pPhoneResult)
{
    struct SMS_readPropertyResp resp;
    struct SysCallResp sc;
    struct SMS_readPropertyReq req;
    int ret = 0;

    memset(&sc, 0, sizeof(sc));
    char name[128] = "";
    if (m == 0)
        ret = 2;
    else if (pUsed == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSReadProperty_Call(), invalid parameter \"pUsed\".");
    } else if (pTotal == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSReadProperty_Call(), invalid parameter \"pTotal\".");
    } else if (pPhoneResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSReadProperty_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        StarRec_PAL_memset(&req, 0, sizeof(req));
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        req.storage = storage;
        resp.owner = m->owner;
        resp.used = pUsed;
        resp.total = pTotal;
        resp.result = 0;
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_SMS_ReadProperty") > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_PhoneSMSReadProperty_Call(), system call name for <phone>_SMS_ReadProperty too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_SMS_ReadProperty");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req,
                                               sSMS_PhoneSMSReadProperty_callDataComposeFunc, &resp,
                                               sSMS_PhoneSMSReadProperty_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_PhoneSMSReadProperty_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 60);
                switch (ret) {
                case 0:
                    *pPhoneResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSReadProperty_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_PhoneSMSReadProperty_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
