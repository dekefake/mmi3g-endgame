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

struct SysCallResp {
    char data[0x18];
};

struct SimServiceDisconnect_resp {
    void *owner;
    int result;
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrl_GetSimServiceResultID(const char *s, int *out) __asm__("FUN_08149844");
int sPCtrl_SIMServiceDisconnect_respDataDecompFunc(void *gcf, struct SimServiceDisconnect_resp *resp) __asm__("FUN_081469c8");
int PCtrl_SimServiceDisconnect_Call(struct PCtrl *p, void *pInstData) __asm__("FUN_081468e4");

int PCtrl_SimServiceDisconnect_Call(struct PCtrl *p, void *pInstData)
{
    struct SysCallResp sc = {0};
    struct SimServiceDisconnect_resp resp;
    int ret = 1;

    if (p != 0) {
        if (pInstData == 0)
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_SimServiceDisconnect_Call(), invalid parameter \"pInstData\".");
        else {
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            resp.owner = p->owner;
            resp.result = 2;
            if (SysCallMgr_InitSysCallRespData(&sc, p->svc->router, "SIMService_Disconnect", 0,
                                               0, &resp,
                                               sPCtrl_SIMServiceDisconnect_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "PCtrl_SimServiceDisconnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 30)) {
                case 0:
                    if (resp.result != 0)
                        CDispatcher_SendError2Router(p->owner,
                            "PCtrl_SimServiceDisconnect_Call(), system call <SIMService>SIMService_Disconnect failed.");
                    else
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_SimServiceDisconnect_Call(), system call <SIMService>SIMService_Disconnect timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_SimServiceDisconnect_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sPCtrl_SIMServiceDisconnect_respDataDecompFunc(void *gcf, struct SimServiceDisconnect_resp *resp)
{
    int ret = 0;
    int busy;
    const char *ident = 0;

    asm ("" : "=r" (busy));
    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_SIMServiceDisconnect_respDataDecompFunc, invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_SIMServiceDisconnect_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (PCtrl_GetSimServiceResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_SIMServiceDisconnect_respDataDecompFunc(), function call PCtrl_GetSIMServiceResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
