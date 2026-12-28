/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MCtrl_svc {
    int f0;
    const char *router;
};

struct MCtrl {
    void *owner;
    struct MCtrl_svc *svc;
    char pad8[0x18 - 8];
    void *sysCallMgr;
    char pad1c[0x2c - 0x1c];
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

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendFV(void *gcf, void *fv) __asm__("GCFStruct_AppendFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int sMCtrl_SendData_callDataComposeFunc(void *gcf, struct SendData_req *req) __asm__("FUN_0822ddf0");
int sMCtrl_SendData_respDataDecompFunc(void *gcf, char **result) __asm__("FUN_0822de24");
int MCtrl_SendData_Call(struct MCtrl *m, void *featureValue, char **resultOfReceiver) __asm__("FUN_0822dd20");

int MCtrl_SendData_Call(struct MCtrl *m, void *featureValue, char **resultOfReceiver)
{
    int ret = 0;
    struct SendData_req req;
    struct SysCallResp sc = {0};
    struct SendData_resp resp;

    if (m == 0)
        ret = 2;
    else if (featureValue == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "MCtrl_SendData_Call(), invalid parameter \"pFeatureValue\".");
    } else if (resultOfReceiver == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "MCtrl_SendData_Call(), invalid parameter \"ppResultOfReceiver\".");
    } else {
        req.featureValue = featureValue;
        resp.result = 0;
        if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, m->sendDataName, &req,
                                           sMCtrl_SendData_callDataComposeFunc, &resp,
                                           sMCtrl_SendData_respDataDecompFunc) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "MCtrl_SendData_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        } else {
            ret = SysCallMgr_Send(m->sysCallMgr, &sc, 20);
            if (ret == 0)
                *resultOfReceiver = resp.result;
        }
    }
    return ret;
}
