/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DCtrl_svc {
    int f0;
    const char *router;
};

struct DCtrl {
    void *owner;
    struct DCtrl_svc *svc;
    char pad8[0x48 - 8];
    void *sysCallMgr;
};

struct DCtrl_comp {
    int f0;
    char name[0x40];
    char btAddress[0x14];
};

struct DeviceDataOpen_req {
    char *pBTAddress;
    const char *pAddress;
    const char *pService;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n);
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDCtrl_DeviceDataOpen_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_080b6bac");
int sDCtrl_DeviceDataOpen_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_080b6c18");
int DCtrl_DeviceDataOpen_Call(struct DCtrl *d, struct DCtrl_comp *pComp, const char *pAddress,
                             const char *pService) __asm__("FUN_080b6a60");

int DCtrl_DeviceDataOpen_Call(struct DCtrl *d, struct DCtrl_comp *pComp, const char *pAddress,
                             const char *pService)
{
    register struct DCtrl_comp *comp asm("r11") = pComp;
    int ret = 0;
    struct DeviceDataOpen_req req;
    struct SysCallResp sc;
    int resp;

    memset(&sc, 0, sizeof(sc));
    char name[64] = "";
    if (d == 0)
        ret = 2;
    else if (comp == 0) {
        ret = 2;
        CDispatcher_SendError2Router(d->owner, "DCtrl_DeviceDataOpen_Call(), invalid parameter \"pCompData\".");
    } else if (pAddress == 0) {
        ret = 2;
        CDispatcher_SendError2Router(d->owner, "DCtrl_DeviceDataOpen_Call(), invalid parameter \"pAddress\".");
    } else if (pService == 0) {
        ret = 2;
        CDispatcher_SendError2Router(d->owner, "DCtrl_DeviceDataOpen_Call(), invalid parameter \"pService\".");
    } else {
        char *pName;

        req.pBTAddress = comp->btAddress;
        req.pAddress = pAddress;
        req.pService = pService;
        resp = 0;
        pName = comp->name;
        if (StarRec_PAL_strlen(pName) + StarRec_PAL_strlen("_Open") > 63) {
            ret = 1;
            CDispatcher_SendError2Router(d->owner,
                "DCtrl_DeviceDataClose_Call(), system call name for open phone book too long.");
        } else {
            StarRec_PAL_strcpy(name, pName);
            StarRec_PAL_strcat(name, "_Open");
            ret = SysCallMgr_InitSysCallRespData(&sc, d->svc->router, name, &req,
                                                 sDCtrl_DeviceDataOpen_callDataComposeFunc, &resp,
                                                 sDCtrl_DeviceDataOpen_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(d->owner,
                    "DCtrl_DeviceDataOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else
                ret = SysCallMgr_Send(d->sysCallMgr, &sc, 10);
        }
    }
    asm ("" : "+r" (ret) : "r" (d));
    return ret;
}

