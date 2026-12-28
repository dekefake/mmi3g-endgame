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

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n);
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
struct VCardOpen_req {
    const char *pAddress;
    const char *pService;
};

int sDCtrl_VCardOpen_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_080b6494");
int sDCtrl_VCardOpen_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_080b64f0");
int DCtrl_VCardOpen_Call(struct DCtrl *d, struct DCtrl_comp *comp, const char *pAddress,
                         const char *pService) __asm__("FUN_080b62f8");

int DCtrl_VCardOpen_Call(struct DCtrl *d, struct DCtrl_comp *comp, const char *pAddress,
                         const char *pService)
{
    int ret = 0;
    struct SysCallResp sc;
    struct VCardOpen_req req;
    int resp;

    memset(&sc, 0, sizeof(sc));
    char name[64] = "";
    if (d == 0)
        ret = 2;
    else if (comp == 0) {
        ret = 2;
        CDispatcher_SendError2Router(d->owner, "DCtrl_VCardOpen_Call(), invalid parameter \"pCompData\".");
    } else if (pAddress == 0) {
        ret = 2;
        CDispatcher_SendError2Router(d->owner, "DCtrl_VCardOpen_Call(), invalid parameter \"pAddress\".");
    } else if (pService == 0) {
        ret = 2;
        CDispatcher_SendError2Router(d->owner, "DCtrl_VCardOpen_Call(), invalid parameter \"pService\".");
    } else {
        StarRec_PAL_memset(&req, 0, sizeof(req));
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        req.pAddress = pAddress;
        req.pService = pService;
        resp = ret;
        if (StarRec_PAL_strlen(comp->name) + StarRec_PAL_strlen("_Open") > 63) {
            ret = 1;
            CDispatcher_SendError2Router(d->owner, "DCtrl_VCardOpen_Call(), system call name for open vCard too long.");
        } else {
            StarRec_PAL_strcpy(name, comp->name);
            StarRec_PAL_strcat(name, "_Open");
            ret = SysCallMgr_InitSysCallRespData(&sc, d->svc->router, name, &req,
                                                 sDCtrl_VCardOpen_callDataComposeFunc, &resp,
                                                 sDCtrl_VCardOpen_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(d->owner,
                    "DCtrl_VCardOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(d->sysCallMgr, &sc, 60);
                switch (ret) {
                case 0:
                    if (resp != 1) {
                        ret = 1;
                        CDispatcher_SendError2Router(d->owner,
                            "DCtrl_VCardOpen_Call(), system call <vcard>_Open failed.");
                    }
                    break;
                case 4:
                    CDispatcher_SendError2Router(d->owner, "DCtrl_VCardOpen_Call(), system call timeout.");
                    break;
                default:
                    ret = 1;
                    CDispatcher_SendError2Router(d->owner,
                        "DCtrl_VCardOpen_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
