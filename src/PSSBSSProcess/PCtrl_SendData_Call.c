/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl_svc {
    int f0;
    const char *router;
};

struct PCtrl {
    void *owner;
    struct PCtrl_svc *svc;
    char pad8[0x1c - 8];
    void *sysCallMgr;
    char pad20[0x30 - 0x20];
    const char *sendDataName;
};

struct SendData_req {
    int pad[2];
    void *featureValue;
};

struct SendData_resp {
    char *result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int sPCtrl_SendData_callDataComposeFunc(void *gcf, struct SendData_req *req) __asm__("FUN_081451b8");
int sPCtrl_SendData_respDataDecompFunc(void *gcf, char **result) __asm__("FUN_081451ec");
int PCtrl_SendData_Call(struct PCtrl *pc, void *fv, char **result) __asm__("FUN_081450e8");

int PCtrl_SendData_Call(struct PCtrl *pc, void *fv, char **result)
{
    int ret = 0;
    struct SendData_req req;
    struct SysCallResp sc = {0};
    struct SendData_resp resp;

    if (pc == 0)
        ret = 2;
    else if (fv == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pc->owner, "PCtrl_SendData_Call(), invalid parameter \"pFeatureValue\".");
    } else if (result == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pc->owner, "PCtrl_SendData_Call(), invalid parameter \"ppResultOfReceiver\".");
    } else {
        req.featureValue = fv;
        resp.result = 0;
        if (SysCallMgr_InitSysCallRespData(&sc, pc->svc->router, pc->sendDataName, &req,
                                           sPCtrl_SendData_callDataComposeFunc, &resp,
                                           sPCtrl_SendData_respDataDecompFunc) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(pc->owner,
                "PCtrl_SendData_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        } else {
            ret = SysCallMgr_Send(pc->sysCallMgr, &sc, 20);
            if (ret == 0)
                *result = resp.result;
        }
    }
    return ret;
}
