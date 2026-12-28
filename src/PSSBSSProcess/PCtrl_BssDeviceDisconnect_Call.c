/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl_svc {
    int f0;
    void *router;
};

struct PCtrl {
    void *owner;
    struct PCtrl_svc *svc;
    char pad8[0x1c - 8];
    void *sysCallMgr;
};

struct DeviceDisconnect_req {
    void *address;
};

struct DeviceDisconnect_resp {
    int error;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrlBssGapError_fromStr(const char *s, int *out) __asm__("FUN_081496a0");
int sPCtrl_BssDeviceDisconnect_callDataComposeFunc(void *gcf, struct DeviceDisconnect_req *req)
    __asm__("FUN_0814945c");
int sPCtrl_BssDeviceDisconnect_respDataDecompFunc(void *gcf, struct DeviceDisconnect_resp *resp)
    __asm__("FUN_08149498");
int PCtrl_BssDeviceDisconnect_Call(struct PCtrl *pc, const char *addr) __asm__("FUN_08149384");

int PCtrl_BssDeviceDisconnect_Call(struct PCtrl *pc, const char *addr)
{
    struct SysCallResp sc = {0};
    struct DeviceDisconnect_resp resp;
    struct DeviceDisconnect_req req;
    int ret = 1;

    if (pc != 0 && StarRec_PAL_strlen(addr) == 17) {
        req.address = (void *)addr;
        resp.error = 1;
        if (SysCallMgr_InitSysCallRespData(&sc, pc->svc->router, "BSS_GAP_DeviceDisconnect", &req,
                                           sPCtrl_BssDeviceDisconnect_callDataComposeFunc, &resp,
                                           sPCtrl_BssDeviceDisconnect_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(pc->owner,
                "PCtrl_BssDeviceDisconnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            switch (SysCallMgr_Send(pc->sysCallMgr, &sc, 60)) {
            case 0:
                if (resp.error != 0)
                    CDispatcher_SendError2Router(pc->owner,
                        "PCtrl_BssDeviceDisconnect_Call(), system call BSS_GAP_DeviceDisconnect failed.");
                else
                    ret = 0;
                break;
            case 4:
                CDispatcher_SendError2Router(pc->owner,
                    "PCtrl_BssDeviceDisconnect_Call(), system call BSS_GAP_DeviceDisconnect timeout.");
                break;
            default:
                CDispatcher_SendError2Router(pc->owner,
                    "PCtrl_BssDeviceDisconnect_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}

int sPCtrl_BssDeviceDisconnect_callDataComposeFunc(void *gcf, struct DeviceDisconnect_req *req)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "address", req->address) != 0)
        ret = 1;
    return ret;
}

int sPCtrl_BssDeviceDisconnect_respDataDecompFunc(void *gcf, struct DeviceDisconnect_resp *resp)
{
    int ret = 0;
    const char *ident = 0;

    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0)
        ret = 1;
    else if (PCtrlBssGapError_fromStr(ident, &resp->error) != 0)
        ret = 1;
    return ret;
}
