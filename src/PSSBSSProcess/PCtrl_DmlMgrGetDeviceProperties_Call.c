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
};

struct PhoneModelData {
    char manufacturer[0x20];
    char model[0x20];
    char version[0x20];
};

struct DmlMgrGetDeviceProperties_req {
    char *pBTAddress;
    char *pService;
};

struct DmlMgrGetDeviceProperties_resp {
    struct PhoneModelData *pPhoneModelData;
    void *pppServiceList;
    void *pServiceCount;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int PCtrl_ResultToValue(const char *name, int *out) __asm__("FUN_08149764");
int sPCtrl_DmlMgrGetDeviceProperties_callDataComposeFunc(void *gcf, struct DmlMgrGetDeviceProperties_req *req)
    __asm__("FUN_08146f60");
int sPCtrl_DmlMgrGetDeviceProperties_respDataDecompFunc(void *gcf, struct DmlMgrGetDeviceProperties_resp *resp)
    __asm__("FUN_08146fbc");
int PCtrl_DmlMgrGetDeviceProperties_Call(struct PCtrl *m, char *pBTAddress, char *pService,
                                         struct PhoneModelData *pPhoneModelData, void *pppServiceList,
                                         void *pServiceCount) __asm__("FUN_08146e3c");

int PCtrl_DmlMgrGetDeviceProperties_Call(struct PCtrl *m, char *pBTAddress, char *pService,
                                         struct PhoneModelData *pPhoneModelData, void *pppServiceList,
                                         void *pServiceCount)
{
    int ret = 1;
    struct DmlMgrGetDeviceProperties_resp resp;
    struct SysCallResp sc;
    struct DmlMgrGetDeviceProperties_req req;

    memset(&sc, 0, sizeof(sc));
    if (m != 0) {
        if (pBTAddress == 0)
            CDispatcher_SendError2Router(m->owner,
                "PCtrl_DmlMgrGetDeviceProperties_Call(), invalid parameter \"pBTAddress\".");
        else if (pService == 0)
            CDispatcher_SendError2Router(m->owner,
                "PCtrl_DmlMgrGetDeviceProperties_Call(), invalid parameter \"pService\".");
        else if (pPhoneModelData == 0)
            CDispatcher_SendError2Router(m->owner,
                "PCtrl_DmlMgrGetDeviceProperties_Call(), invalid parameter \"pPhoneModelData\".");
        else if (pppServiceList == 0)
            CDispatcher_SendError2Router(m->owner,
                "PCtrl_DmlMgrGetDeviceProperties_Call(), invalid parameter \"pppServiceList\".");
        else {
            resp.result = 0;
            resp.pServiceCount = pServiceCount;
            req.pBTAddress = pBTAddress;
            req.pService = pService;
            resp.pppServiceList = pppServiceList;
            resp.pPhoneModelData = pPhoneModelData;
            if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, "DmlMgr_GetDeviceProperties", &req,
                                               sPCtrl_DmlMgrGetDeviceProperties_callDataComposeFunc, &resp,
                                               sPCtrl_DmlMgrGetDeviceProperties_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(m->owner,
                    "PCtrl_DmlMgrGetDeviceProperties_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(m->sysCallMgr, &sc, 60)) {
                case 0:
                    if (resp.result != 0)
                        CDispatcher_SendError2Router(m->owner,
                            "PCtrl_DmlMgrGetDeviceProperties_Call(), system call \"DmlMgr_GetDeviceProperties\" failed.");
                    else
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner,
                        "PCtrl_DmlMgrGetDeviceProperties_Call(), system call \"DmlMgr_GetDeviceProperties\" timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "PCtrl_DmlMgrGetDeviceProperties_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
