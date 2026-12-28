/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x1c - 0x0c];
    char router[0xc4 - 0x1c];
    char prefix[1];
};

struct SMS_readSCAResp {
    char number[64];
    int type;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
char *StarRec_PAL_strncpy(char *d, const char *s, int n) __asm__("StarRec_PAL_strncpy");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sSMS_PhoneSMSReadSCA_respDataDecompFunc(void *gcf, struct SMS_readSCAResp *resp) __asm__("FUN_080970bc");

int SMS_PhoneSMSReadSCA_Call(struct SMS *m, char *pNumber, int len, int *pNumberType, int *pResult) __asm__("FUN_08096f1c");

int SMS_PhoneSMSReadSCA_Call(struct SMS *m, char *pNumber, int len, int *pNumberType, int *pResult)
{
    struct SMS_readSCAResp resp;
    int ret = 0;
    struct SysCallResp sc = {0};
    char name[128] = "";

    if (m == 0)
        ret = 2;
    else if (pNumber == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSReadSCA_Call(), invalid parameter \"pNumber\".");
    } else if (pNumberType == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSReadSCA_Call(), invalid parameter \"pNumberType\".");
    } else if (pResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSReadSCA_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        resp.type = 0;
        resp.result = 0;
        resp.number[0] = 0;
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_SMS_ReadSCA") > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_PhoneSMSReadSCA_Call(), system call name for <phone>_SMS_ReadSCA too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_SMS_ReadSCA");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, 0, 0, &resp,
                                               sSMS_PhoneSMSReadSCA_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_PhoneSMSReadSCA_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 60);
                switch (ret) {
                case 0:
                    StarRec_PAL_strncpy(pNumber, resp.number, len);
                    pNumber[len - 1] = 0;
                    *pNumberType = resp.type;
                    *pResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSReadSCA_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_PhoneSMSReadSCA_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
