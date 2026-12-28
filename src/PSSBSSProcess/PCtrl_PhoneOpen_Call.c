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

struct PCtrl_svcCfg {
    int type;
    char *readCallName;
    char *writeCallName;
};

struct PCtrl_inst {
    int f0;
    char name[0x40];
    int phoneType;
    int f48;
    int nAtcHandles;
    int nModemHandles;
    char pad54[0xb8 - 0x54];
    struct PCtrl_svcCfg *pServiceCfg;
};

struct PhoneOpen_req {
    struct CDispatcher *owner;
    int *handles;
    int nAtcHandles;
    int nModemHandles;
    int phoneType;
    char *readCallName;
    char *writeCallName;
    int hfpVersion;
    int remoteFeatures;
};

struct PhoneOpen_resp {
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
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendIntListFV(void *list, int value) __asm__("GCFStruct_AppendIntListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrl_GetPhoneTypeString(int value, const char **s) __asm__("FUN_08149614");
int PCtrl_GetPhoneResultID(const char *s, int *out) __asm__("FUN_08149588");
int sPCtrl_PhoneOpen_callDataComposeFunc(void *gcf, struct PhoneOpen_req *req) __asm__("FUN_08144658");
int sPCtrl_PhoneOpen_respDataDecompFunc(void *gcf, struct PhoneOpen_resp *resp) __asm__("FUN_08144870");
int PCtrl_PhoneOpen_Call(struct PCtrl *p, struct PCtrl_inst *pInstData, int *pHandles, int hfpVersion, int remoteFeatures) __asm__("FUN_081444a0");

int PCtrl_PhoneOpen_Call(struct PCtrl *p, struct PCtrl_inst *pInstData, int *pHandles, int hfpVersion, int remoteFeatures)
{
    int ret = 1;
    struct PhoneOpen_req req;
    struct SysCallResp sc = {0};
    char name[64] = "";
    struct PhoneOpen_resp resp;

    if (p != 0) {
        if (pInstData == 0)
            CDispatcher_SendError2Router(p->owner, "PCtrl_PhoneOpen_Call(), invalid parameter \"pInstData\".");
        else if (pInstData->pServiceCfg == 0)
            CDispatcher_SendError2Router(p->owner,
                "PCtrl_PhoneOpen_Call(), invalid parameter \"pInstData->pServiceCfg\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.writeCallName = pInstData->pServiceCfg->writeCallName;
            req.owner = p->owner;
            req.readCallName = pInstData->pServiceCfg->readCallName;
            req.nAtcHandles = pInstData->nAtcHandles;
            req.handles = pHandles;
            req.nModemHandles = pInstData->nModemHandles;
            req.hfpVersion = hfpVersion;
            resp.owner = p->owner;
            req.phoneType = pInstData->phoneType;
            req.remoteFeatures = remoteFeatures;
            resp.result = 0;
            if (StarRec_PAL_strlen(pInstData->name) + StarRec_PAL_strlen("_Open") > 63)
                CDispatcher_SendError2Router(p->owner, "PCtrl_PhoneOpen_Call(), system call name too long.");
            else {
                StarRec_PAL_strcpy(name, pInstData->name);
                StarRec_PAL_strcat(name, "_Open");
                if (SysCallMgr_InitSysCallRespData(&sc, p->svc->router, name, &req,
                                                   sPCtrl_PhoneOpen_callDataComposeFunc, &resp,
                                                   sPCtrl_PhoneOpen_respDataDecompFunc) != 0)
                    CDispatcher_SendError2Router(p->owner,
                        "PCtrl_PhoneOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
                else {
                    switch (SysCallMgr_Send(p->sysCallMgr, &sc, 10)) {
                    case 0:
                        if (resp.result == 1)
                            ret = 0;
                        else
                            CDispatcher_SendError2Router(p->owner,
                                "PCtrl_PhoneOpen_Call(), system call <phone>_Open failed.");
                        break;
                    case 4:
                        CDispatcher_SendError2Router(p->owner,
                            "PCtrl_PhoneOpen_Call(), system call <phone>_Open timeout.");
                        break;
                    default:
                        CDispatcher_SendError2Router(p->owner,
                            "PCtrl_PhoneOpen_Call(), function call SysCallMgr_Send() failed.");
                    }
                }
            }
        }
    }
    return ret;
}

int sPCtrl_PhoneOpen_callDataComposeFunc(void *gcf, struct PhoneOpen_req *req)
{
    int ret = 0;
    const char *type = 0;
    void *list = 0;
    int i;

    if (req == 0 || req->owner == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_PhoneOpen_callDataComposeFunc().\n, invalid parameter \"ppCallGCFStruct\".");
    } else if (PCtrl_GetPhoneTypeString(req->phoneType, &type) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(req->owner,
            "sPCtrl_PhoneOpen_callDataComposeFunc(), function call PCtrl_GetPhoneTypeString() failed.");
    } else {
        if (GCFStruct_InitListFV(&list, "atc_handles") != 0) {
            CDispatcher_SendError2Router(req->owner,
                "sPCtrl_PhoneOpen_callDataComposeFunc(), function call GCFStruct_InitListFV(pListFV) failed.");
            ret = 1;
        } else {
            i = 0;
            while (i < req->nAtcHandles && ret == 0) {
                if (GCFStruct_AppendIntListFV(list, req->handles[i]) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(req->owner,
                        "sPCtrl_PhoneOpen_callDataComposeFunc(), function call GCFStruct_AppendIntListFV(pListFV) failed.");
                } else
                    i++;
            }
            if (ret == 0) {
                if (GCFStruct_AppendFV(gcf, list) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(req->owner,
                        "sPCtrl_PhoneOpen_callDataComposeFunc(), function call GCFStruct_AppendIntFV(atc_handles) failed.");
                } else {
                    list = 0;
                    if (GCFStruct_InitListFV(&list, "modem_handles") != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(req->owner,
                            "sPCtrl_PhoneOpen_callDataComposeFunc(), function call GCFStruct_InitListFV(pListFV) failed.");
                    } else {
                        while (i < req->nAtcHandles + req->nModemHandles && ret == 0) {
                            if (GCFStruct_AppendIntListFV(list, req->handles[i]) != 0) {
                                ret = 1;
                                CDispatcher_SendError2Router(req->owner,
                                    "sPCtrl_PhoneOpen_callDataComposeFunc(), function call GCFStruct_AppendIntListFV(pListFV) failed.");
                            } else
                                i++;
                        }
                    }
                    if (ret == 0) {
                        if (GCFStruct_AppendFV(gcf, list) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(req->owner,
                                "sPCtrl_PhoneOpen_callDataComposeFunc(), function call GCFStruct_AppendIntFV(modem_handles) failed.");
                        } else if (GCFStruct_AppendIdentFV(gcf, "phone_type", type) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(req->owner,
                                "sPCtrl_PhoneOpen_callDataComposeFunc(), function call GCFStruct_AppendIdentFV(phone_type) failed.");
                        } else if (GCFStruct_AppendStringFV(gcf, "write_call_name", req->writeCallName) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(req->owner,
                                "sPCtrl_PhoneOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(write_call_name) failed.");
                        } else if (GCFStruct_AppendStringFV(gcf, "read_call_name", req->readCallName) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(req->owner,
                                "sPCtrl_PhoneOpen_callDataComposeFunc(), function call GCFStruct_AppendStringFV(read_call_name) failed.");
                        } else if (GCFStruct_AppendIntFV(gcf, "hfp_version", req->hfpVersion) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(req->owner,
                                "sPCtrl_PhoneOpen_callDataComposeFunc(), function call GCFStruct_AppendIntFV(hfp_version) failed.");
                        } else if (GCFStruct_AppendIntFV(gcf, "remote_features", req->remoteFeatures) != 0) {
                            ret = 1;
                            CDispatcher_SendError2Router(req->owner,
                                "sPCtrl_PhoneOpen_callDataComposeFunc(), function call GCFStruct_AppendIntFV(remote_features) failed.");
                        }
                    }
                }
            }
        }
    }
    return ret;
}

int sPCtrl_PhoneOpen_respDataDecompFunc(void *gcf, struct PhoneOpen_resp *resp)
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
            "sPCtrl_PhoneOpen_respDataDecompFunc, invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpOpen_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (PCtrl_GetPhoneResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_BssHfpOpen_respDataDecompFunc(), function call PCtrl_GetPhoneResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
