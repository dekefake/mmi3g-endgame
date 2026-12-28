/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[1];
};

struct DmlProps_req {
    const char *address;
    const char *service;
};

struct DmlProps_resp {
    void *modelData;
    int f04;
    int f08;
    int count;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDD_DmlMgrGetDeviceProperties_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08085bf8");
int sDD_DmlMgrGetDeviceProperties_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_08085c54");

int DD_DmlMgrGetDeviceProperties_Call(struct DD *p, const char *address, const char *service, void *modelData) __asm__("FUN_08085afc");

int DD_DmlMgrGetDeviceProperties_Call(struct DD *p, const char *address, const char *service, void *modelData)
{
    struct DmlProps_resp resp;
    struct SysCallResp sc = {0};
    struct DmlProps_req req;
    int ret = 1;

    if (p != 0) {
        if (address == 0)
            CDispatcher_SendError2Router(p->owner,
                "DD_DmlMgrGetDeviceProperties_Call(), invalid parameter \"pBTAddress\".");
        else if (service == 0)
            CDispatcher_SendError2Router(p->owner,
                "DD_DmlMgrGetDeviceProperties_Call(), invalid parameter \"pService\".");
        else if (modelData == 0)
            CDispatcher_SendError2Router(p->owner,
                "DD_DmlMgrGetDeviceProperties_Call(), invalid parameter \"pPhoneModelData\".");
        else {
            resp.count = 0;
            req.address = address;
            req.service = service;
            resp.modelData = modelData;
            if (SysCallMgr_InitSysCallRespData(&sc, p->router, "DmlMgr_GetDeviceProperties", &req,
                                               sDD_DmlMgrGetDeviceProperties_callDataComposeFunc, &resp,
                                               sDD_DmlMgrGetDeviceProperties_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "DD_DmlMgrGetDeviceProperties_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 10)) {
                case 0:
                    ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "DD_DmlMgrGetDeviceProperties_Call(), system call \"DmlMgr_GetDeviceProperties\" timeout .");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "DD_DmlMgrGetDeviceProperties_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
