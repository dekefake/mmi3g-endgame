/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SMS {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x1c - 0x0c];
    char router[0xc4 - 0x1c];
    char prefix[1];
};

struct SMS_readStoragesResp {
    void *owner;
    void **ppReadStorageList;
    int *pNumReadStorages;
    void **ppWriteStorageList;
    int *pNumWriteStorages;
    void **ppReceiveStorageList;
    int *pNumReceiveStorages;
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
int sSMS_PhoneSMSReadStorages_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_080951b8");

int SMS_PhoneSMSReadStorages_Call(struct SMS *m, void **ppReadStorageList, int *pNumReadStorages,
                                  void **ppWriteStorageList, int *pNumWriteStorages, void **ppReceiveStorageList,
                                  int *pNumReceiveStorages, int *pPhoneResult) __asm__("FUN_08094fbc");

int SMS_PhoneSMSReadStorages_Call(struct SMS *m, void **ppReadStorageList, int *pNumReadStorages,
                                  void **ppWriteStorageList, int *const pNumWriteStorages,
                                  void **const ppReceiveStorageList, int *const pNumReceiveStorages,
                                  int *const pPhoneResult)
{
    struct SMS_readStoragesResp resp;
    struct SysCallResp sc;
    int ret = 0;

    memset(&sc, 0, sizeof(sc));
    char name[128] = "";
    if (m == 0)
        ret = 2;
    else if (ppReadStorageList == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner,
            "SMS_PhoneSMSReadStorages_Call(), invalid parameter \"ppReadStorageList\".");
    } else if (pNumReadStorages == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner,
            "SMS_PhoneSMSReadStorages_Call(), invalid parameter \"pNumReadStorages\".");
    } else if (ppWriteStorageList == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner,
            "SMS_PhoneSMSReadStorages_Call(), invalid parameter \"ppWriteStorageList\".");
    } else if (pNumWriteStorages == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner,
            "SMS_PhoneSMSReadStorages_Call(), invalid parameter \"pNumWriteStorages\".");
    } else if (ppReceiveStorageList == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner,
            "SMS_PhoneSMSReadStorages_Call(), invalid parameter \"ppReceiveStorageList\".");
    } else if (pNumReceiveStorages == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner,
            "SMS_PhoneSMSReadStorages_Call(), invalid parameter \"pNumReceiveStorages\".");
    } else if (pPhoneResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSReadStorages_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        resp.owner = m->owner;
        resp.ppReadStorageList = ppReadStorageList;
        resp.pNumReadStorages = pNumReadStorages;
        resp.ppWriteStorageList = ppWriteStorageList;
        resp.pNumWriteStorages = pNumWriteStorages;
        resp.ppReceiveStorageList = ppReceiveStorageList;
        resp.pNumReceiveStorages = pNumReceiveStorages;
        resp.result = 0;
        if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_SMS_ReadStorages") > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "SMS_PhoneSMSReadStorages_Call(), system call name for <phone>_SMS_ReadStorages too long.");
        } else {
            StarRec_PAL_strcpy(name, m->prefix);
            StarRec_PAL_strcat(name, "_SMS_ReadStorages");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, 0, 0, &resp,
                                               sSMS_PhoneSMSReadStorages_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "SMS_PhoneSMSReadStorages_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 60);
                switch (ret) {
                case 0:
                    *pPhoneResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "SMS_PhoneSMSReadStorages_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "SMS_PhoneSMSReadStorages_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
