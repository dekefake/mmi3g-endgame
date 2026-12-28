/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[1];
};

struct DD_instPropsReq {
    struct DD *m;
    void *instance;
};

struct DD_instPropsResp {
    struct DD *m;
    char *address;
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
int sDD_PhoneCtrlGetInstanceProperties_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08088b38");
int sDD_PhoneCtrlGetInstanceProperties_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_08088ba0");

int DD_PhonePhoneCtrlGetInstanceProperties_Call(struct DD *m, void *instance, char *address) __asm__("FUN_08088a48");

int DD_PhonePhoneCtrlGetInstanceProperties_Call(struct DD *m, void *instance, char *address)
{
    struct DD_instPropsResp resp;
    struct SysCallResp sc = {0};
    struct DD_instPropsReq req;
    int ret;

    if (m == 0)
        ret = 2;
    else {
        StarRec_PAL_memset(&req, 0, sizeof(req));
        req.m = m;
        req.instance = instance;
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        resp.result = 2;
        resp.m = m;
        resp.address = address;
        ret = SysCallMgr_InitSysCallRespData(&sc, m->router, "PhoneCtrl_GetInstanceProperties", &req,
                                             sDD_PhoneCtrlGetInstanceProperties_callDataComposeFunc, &resp,
                                             sDD_PhoneCtrlGetInstanceProperties_respDataDecompFunc);
        if (ret != 0)
            CDispatcher_SendError2Router(m->owner,
                "DD_PhonePhoneCtrlGetInstanceProperties_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            ret = SysCallMgr_Send(m->sysCallMgr, &sc, 10);
            switch (ret) {
            case 0:
                if (resp.result != 1)
                    ret = 1;
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner,
                    "DD_PhonePhoneCtrlGetInstanceProperties_Call(), system call timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "DD_PhonePhoneCtrlGetInstanceProperties_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}
