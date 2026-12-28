/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct CDispatcher;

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

struct PCtrl_inst {
    int f0;
    char name[0x40];
};

struct PCtrl_PhoneModelData {
    char vendor[32];
    char model[32];
    char version[32];
};

struct PhoneSelectModel_req {
    struct CDispatcher *owner;
    struct PCtrl_PhoneModelData *pPhoneModelData;
};

struct PhoneSelectModel_resp {
    struct CDispatcher *owner;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrl_GetPhoneResultID(const char *s, int *out) __asm__("FUN_08149588");
int sPCtrl_PhoneSelectModel_callDataComposeFunc(void *gcf, struct PhoneSelectModel_req *req) __asm__("FUN_08144c70");
int sPCtrl_PhoneSelectModel_respDataDecompFunc(void *gcf, struct PhoneSelectModel_resp *resp) __asm__("FUN_08144d20");
int PCtrl_PhoneSelectModel_Call(struct PCtrl *p, struct PCtrl_inst *pInstData,
                                struct PCtrl_PhoneModelData *pPhoneModelData) __asm__("FUN_08144aec");

int PCtrl_PhoneSelectModel_Call(struct PCtrl *p, struct PCtrl_inst *pInstData,
                                struct PCtrl_PhoneModelData *pPhoneModelData)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    char name[64] = "";
    struct PhoneSelectModel_req req;
    struct PhoneSelectModel_resp resp;

    if (p != 0) {
        if (pInstData == 0)
            CDispatcher_SendError2Router(p->owner, "PCtrl_PhoneSelectModel_Call(), invalid parameter \"pInstData\".");
        else if (pPhoneModelData == 0)
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_PhoneSelectModel_Call(), invalid parameter \"pPhoneModelData\".");
        else if (StarRec_PAL_strlen(pInstData->name) + StarRec_PAL_strlen("_SelectModel") > 63)
            CDispatcher_SendError2Router(p->owner, "PCtrl_PhoneSelectModel_Call(), system call name too long.");
        else {
            StarRec_PAL_strcpy(name, pInstData->name);
            StarRec_PAL_strcat(name, "_SelectModel");
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = p->owner;
            req.pPhoneModelData = pPhoneModelData;
            resp.owner = p->owner;
            resp.result = 0;
            if (SysCallMgr_InitSysCallRespData(&sc, p->svc->router, name, &req,
                                               sPCtrl_PhoneSelectModel_callDataComposeFunc, &resp,
                                               sPCtrl_PhoneSelectModel_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "PCtrl_PhoneSelectModel_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 40)) {
                case 0:
                    if (resp.result == 1)
                        ret = 0;
                    else
                        CDispatcher_SendError2Router(p->owner,
                            "PCtrl_PhoneSelectModel_Call(), system call <phone>_SelectModel failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_PhoneSelectModel_Call(), system call <phone>_SelectModel timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_PhoneSelectModel_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sPCtrl_PhoneSelectModel_callDataComposeFunc(void *gcf, struct PhoneSelectModel_req *req)
{
    int busy;
    register int ret asm ("r10") = 0;

    asm ("" : "=r" (busy));
    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_PhoneSelectModel_callDataComposeFunc, invalid parameter \"ppCallGCFStruct\".");
    } else if (GCFStruct_AppendIdentFV(gcf, "vendor", req->pPhoneModelData->vendor) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_PhoneSelectModel_callDataComposeFunc(), function call GCFStruct_AppendIdentFV(vendor) failed.");
    } else if (GCFStruct_AppendIdentFV(gcf, "model", req->pPhoneModelData->model) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_PhoneSelectModel_callDataComposeFunc(), function call GCFStruct_AppendIntFV(model) failed.");
    } else if (GCFStruct_AppendIdentFV(gcf, "version", req->pPhoneModelData->version) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_PhoneSelectModel_callDataComposeFunc(), function call GCFStruct_AppendIntFV(version) failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}

int sPCtrl_PhoneSelectModel_respDataDecompFunc(void *gcf, struct PhoneSelectModel_resp *resp)
{
    int busy;
    const char *ident;
    int ret = 0;

    ident = 0;
    asm ("" : "=r" (busy));
    if (resp == 0 || resp->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_PhoneSelectModel_respDataDecompFunc, invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_PhoneSelectModel_respDataDecompFunc(), fucntion call GCFStruct_GetInteger(result) failed.");
    } else if (PCtrl_GetPhoneResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_PhoneSelectModel_respDataDecompFunc(), function call PCtrl_GetPhoneResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
