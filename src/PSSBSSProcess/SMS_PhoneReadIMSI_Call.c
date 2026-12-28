/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x1c - 0x0c];
    char router[0xc4 - 0x1c];
    char prefix[1];
};

struct SMSResp {
    void *owner;
    char *value;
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
int sSMS_PhoneReadIMSI_respDataDecompFunc(void *gcf, struct SMSResp *resp) __asm__("FUN_08096638");

int SMS_PhoneReadIMSI_Call(struct SMS *m, char *value) __asm__("FUN_080964f8");

int SMS_PhoneReadIMSI_Call(struct SMS *m, char *value)
{
    struct SMSResp resp;
    struct SysCallResp sc = {0};
    char name[64] = "";
    int ret = 0;

    if (m == 0)
        ret = 2;
    else if (value == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneReadIMSI_Call(), invalid parameter \"pIMSI\".");
    } else {
        resp.value = value;
        resp.result = 0;
        resp.owner = m->owner;
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_ReadIMSI") > 63) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_PhoneReadIMSI_Call(), system call name for <phone>_ReadIMSI too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_ReadIMSI");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, 0, 0, &resp,
                                               sSMS_PhoneReadIMSI_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_PhoneReadIMSI_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 60);
                switch (ret) {
                case 0:
                    if (resp.result != 1)
                        ret = 1;
                    break;
                case 4:
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "SMS_PhoneReadIMSI_Call(), system call timeout.");
                    break;
                default:
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_PhoneReadIMSI_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
