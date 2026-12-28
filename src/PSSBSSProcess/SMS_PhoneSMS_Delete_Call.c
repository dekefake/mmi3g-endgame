/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x1c - 0x0c];
    char router[0xc4 - 0x1c];
    char prefix[1];
};

struct SMS_deleteReq {
    int storage;
    int index;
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
int sSMS_PhoneSMSDelete_callDataComposeFunc(void *gcf, struct SMS_deleteReq *req) __asm__("FUN_080973f4");
int sSMS_PhoneSMSDelete_respDataDecompFunc(void *gcf, int *resp) __asm__("FUN_08097468");

int SMS_PhoneSMS_Delete_Call(struct SMS *m, int storage, int index, int *pResult) __asm__("FUN_0809729c");

int SMS_PhoneSMS_Delete_Call(struct SMS *m, int storage, int index, int *pResult)
{
    struct SysCallResp sc = {0};
    struct SMS_deleteReq req;
    int resp;
    int ret = 0;

    char name[128] = "";
    if (m == 0)
        ret = 2;
    else if (pResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMS_Delete_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        req.storage = storage;
        req.index = index;
        resp = 0;
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_SMS_Delete  ") > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_PhoneSMS_Delete_Call(), system call name for <phone>_SMS_Delete   too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_SMS_Delete  ");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req,
                                               sSMS_PhoneSMSDelete_callDataComposeFunc, &resp,
                                               sSMS_PhoneSMSDelete_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_PhoneSMS_Delete_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 30);
                switch (ret) {
                case 0:
                    *pResult = resp;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMS_Delete_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_PhoneSMS_Delete_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
