/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[0x5f0 - 0x5b0];
    char prefix[1];
};

struct DDPhonebookInfo;

struct DDReq {
    void *owner;
    struct DDPhonebookInfo *info;
    const char *service;
};

struct DDResp {
    void *owner;
    void *phonebooks;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDeviceData_CreateSysCallName(struct DD *m, const char *pPrefix, const char *pSysCall, char *completeSysCall) __asm__("FUN_08083cb0");
int sDD_DAGetPhonebookInfo_CallDataComposeFunc(void *gcf, void *req) __asm__("FUN_08086bbc");
int sDD_DAGetPhonebookInfo_respDataDecompFunc(void *gcf, struct DDResp *resp) __asm__("FUN_08086c8c");

extern const char d_08290d14[] __asm__("d_08290d14");

int DD_DAGetPhonebookInfo_Call(struct DD *m, struct DDPhonebookInfo *pPhoneModelData, const char *pService,
                               void *pPhonebooks, int *pDataAccessResult) __asm__("FUN_08086a30");

int DD_DAGetPhonebookInfo_Call(struct DD *m, struct DDPhonebookInfo *pPhoneModelData, const char *pService,
                               void *pPhonebooks, int *const pDataAccessResult)
{
    struct DDReq req;
    struct DDResp resp;
    struct SysCallResp sc;
    int ret = 0;

    memset(&sc, 0, sizeof(sc));
    char name[64] = "";
    if (m == 0)
        ret = 2;
    else if (pPhoneModelData == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "DD_DAGetPhonebookInfo_Call(), invalid parameter \"pPhoneModelData\".");
    } else if (pService == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "DD_DAGetPhonebookInfo_Call(), invalid parameter \"pService\".");
    } else if (pPhonebooks == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "DD_DAGetPhonebookInfo_Call(), invalid parameter \"pPhonebooks\".");
    } else if (pDataAccessResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner,
            "DD_DAGetPhonebookInfo_Call(), invalid parameter \"pDataAccessResult\".");
    } else {
        StarRec_PAL_memset(&req, 0, sizeof(req));
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        req.owner = m->owner;
        req.info = pPhoneModelData;
        req.service = pService;
        resp.owner = m->owner;
        resp.phonebooks = pPhonebooks;
        resp.result = 0;
        ret = sDeviceData_CreateSysCallName(m, m->prefix, "_GetPhonebookInfo", name);
        if (ret == 0) {
            ret = SysCallMgr_InitSysCallRespData(&sc, m->router, name, &req, sDD_DAGetPhonebookInfo_CallDataComposeFunc,
                                                 &resp, sDD_DAGetPhonebookInfo_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DD_DAGetPhonebookInfo_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 10);
                switch (ret) {
                case 0:
                    *pDataAccessResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "DD_DAGetPhonebookInfo_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "DD_DAGetPhonebookInfo_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
