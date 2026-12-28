/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x20 - 0x0c];
    char router[0x60 - 0x20];
    char prefix[1];
};

struct SysCallResp {
    char data[0x18];
};

struct PB_infoReq {
    void *owner;
    void *info;
    const char *service;
};

struct PB_infoResp {
    void *owner;
    void *list;
    int result;
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sPB_DAGetPhonebookInfo_CallDataComposeFunc(void *gcf, void *data) __asm__("FUN_0805b7d8");
int sPB_DAGetPhonebookInfo_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_0805b8a8");

int PB_DAGetPhonebookInfo_Call(struct PB *m, void *pPhoneModelData, const char *pService, void *pPhonebookList,
                               int *pDataAccessResult) __asm__("FUN_0805b62c");

int PB_DAGetPhonebookInfo_Call(struct PB *m, void *pPhoneModelData, const char *pService, void *pPhonebookList,
                               int *const pDataAccessResult)
{
    int ret = 0;
    struct PB_infoReq req;
    struct PB_infoResp resp;
    struct SysCallResp sc = {0};
    char name[64] = "";

    if (m == 0)
        ret = 1;
    else if (pPhoneModelData == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "PB_DAGetPhonebookInfo_Call(), invalid parameter \"pPhoneModelData\".");
    } else if (pService == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "PB_DAGetPhonebookInfo_Call(), invalid parameter \"pService\".");
    } else if (pPhonebookList == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "PB_DAGetPhonebookInfo_Call(), invalid parameter \"pPhonebookList\".");
    } else if (pDataAccessResult == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "PB_DAGetPhonebookInfo_Call(), invalid parameter \"pDataAccessResult\".");
    } else if (StarRec_PAL_strlen(m->prefix) + StarRec_PAL_strlen("_GetPhonebookInfo") > 63) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "PB_PhoneGetPhonebooks_Call(), system call name for <data access>_GetPhonebookInfo too long.");
    } else {
        StarRec_PAL_strcpy(name, m->prefix);
        StarRec_PAL_strcat(name, "_GetPhonebookInfo");
        req.owner = m->owner;
        req.info = pPhoneModelData;
        req.service = pService;
        resp.owner = m->owner;
        resp.list = pPhonebookList;
        resp.result = ret;
        if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req, sPB_DAGetPhonebookInfo_CallDataComposeFunc,
                                           &resp, sPB_DAGetPhonebookInfo_respDataDecompFunc) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "PB_DAGetPhonebookInfo_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        } else {
            switch (SysCallMgr_Send(m->sysCallMgr, &sc, 10)) {
            case 0:
                *pDataAccessResult = resp.result;
                break;
            case 4:
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "PB_DAGetPhonebookInfo_Call(), system call timeout.");
                break;
            default:
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "PB_DAGetPhonebookInfo_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}
