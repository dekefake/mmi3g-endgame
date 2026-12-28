/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[52 - 0x0c];
    char prefix[0x5b0 - 52];
    char router[1];
};

struct DDReq {
    struct DD *m;
    int index;
    const char *name;
    const char *number;
    int numberType;
    int category;
    int phonebook;
};

struct DDResp {
    struct DD *m;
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
int sDD_PhoneEditPhonebookEntry_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_080885b0");
int sDD_PhoneEditPhonebookEntry_respDataDecompFunc(void *gcf, struct DDResp *resp) __asm__("FUN_08088710");

int DD_PhoneEditPhonebookEntry_Call(struct DD *m, int index, const char *name, const char *number, int numberType,
                                    int category, int phonebook) __asm__("FUN_08088474");

int DD_PhoneEditPhonebookEntry_Call(struct DD *m, int index, const char *name, const char *number, int numberType,
                                    int category, int phonebook)
{
    struct DDReq req;
    struct SysCallResp sc = {0};
    char sysCall[64] = "";
    struct DDResp resp;
    int ret;

    if (m == 0)
        ret = 2;
    else {
        StarRec_PAL_memset(&req, 0, sizeof(req));
        req.m = m;
        req.index = index;
        req.name = name;
        req.number = number;
        req.numberType = numberType;
        req.category = category;
        req.phonebook = phonebook;
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        resp.m = m;
        resp.result = 0;
        ret = sDeviceData_CreateSysCallName(m, m->prefix, "_EditPhonebookEntry", sysCall);
        if (ret == 0) {
            ret = SysCallMgr_InitSysCallRespData(&sc, m->router, sysCall, &req,
                                                 sDD_PhoneEditPhonebookEntry_callDataComposeFunc, &resp,
                                                 sDD_PhoneEditPhonebookEntry_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DD_PhoneEditPhonebookEntry_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 10);
                switch (ret) {
                case 0:
                    if (resp.result != 1)
                        ret = 1;
                    break;
                case 4:
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner, "DD_PhoneEditPhonebookEntry_Call(), system call timeout.");
                    break;
                default:
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DD_PhoneEditPhonebookEntry_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
