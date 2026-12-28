/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x1c - 0x0c];
    char router[0xc4 - 0x1c];
    char prefix[1];
};

struct SMS_memStateResp {
    int state;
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
int sSMS_PhoneSMSGetMemState_respDataDecompFunc(void *gcf, struct SMS_memStateResp *resp) __asm__("FUN_080978b8");

int SMS_PhoneSMS_GetMemState_Call(struct SMS *m, int *pMemState, int *pResult) __asm__("FUN_08097744");

int SMS_PhoneSMS_GetMemState_Call(struct SMS *m, int *pMemState, int *pResult)
{
    struct SysCallResp sc = {0};
    char name[128] = "";
    struct SMS_memStateResp resp;
    int ret = 0;

    if (m == 0)
        ret = 2;
    else if (pMemState == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMS_GetMemState_Call(), invalid parameter \"pMemState\".");
    } else if (pResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMS_GetMemState_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        resp.state = 0;
        resp.result = 0;
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_SMS_GetMemState") > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_PhoneSMS_GetMemState_Call(), system call name for <phone>_SMS_GetMemState too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_SMS_GetMemState");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, 0, 0, &resp,
                                               sSMS_PhoneSMSGetMemState_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_PhoneSMS_GetMemState_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 60);
                switch (ret) {
                case 0:
                    *pMemState = resp.state;
                    *pResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMS_GetMemState_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_PhoneSMS_GetMemState_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
