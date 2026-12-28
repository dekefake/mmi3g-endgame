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

struct PCtrl_inst {
    int f0;
    char name[1];
};

struct PhoneDeSelectModel_resp {
    void *owner;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_GetIdentifier(void *gcf, const char *ident, const char **out) __asm__("GCFStruct_GetIdentifier");
int PCtrl_GetPhoneResultID(const char *name, int *out) __asm__("FUN_08149588");
int sPCtrl_PhoneDeSelectModel_respDataDecompFunc(void *gcf, struct PhoneDeSelectModel_resp *resp)
    __asm__("FUN_081478a4");
int PCtrl_PhoneDeSelectModel_Call(struct PCtrl *m, struct PCtrl_inst *pInstData) __asm__("FUN_0814774c");

int PCtrl_PhoneDeSelectModel_Call(struct PCtrl *m, struct PCtrl_inst *pInstData)
{
    struct SysCallResp sc;
    struct PhoneDeSelectModel_resp resp;
    int ret = 1;
    unsigned int len;

    memset(&sc, 0, sizeof(sc));
    char name[64] = "";
    if (m != 0) {
        if (pInstData == 0)
            CDispatcher_SendError2Router(m->owner, "PCtrl_PhoneDeSelectModel_Call(), invalid parameter \"pInstData\".");
        else {
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            resp.owner = m->owner;
            resp.result = 0;
            len = StarRec_PAL_strlen(pInstData->name);
            if (len + StarRec_PAL_strlen("_DeSelectModel") > 63)
                CDispatcher_SendError2Router(m->owner, "PCtrl_PhoneDeSelectModel_Call(), system call name too long.");
            else {
                StarRec_PAL_strcpy(name, pInstData->name);
                StarRec_PAL_strcat(name, "_DeSelectModel");
                if (SysCallMgr_InitSysCallRespData(&sc, m->svc->router, name, 0, 0, &resp,
                                                   sPCtrl_PhoneDeSelectModel_respDataDecompFunc) != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "PCtrl_PhoneDeSelectModel_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
                else {
                    switch (SysCallMgr_Send(m->sysCallMgr, &sc, 60)) {
                    case 0:
                        if (resp.result == 1)
                            ret = 0;
                        else
                            CDispatcher_SendError2Router(m->owner,
                                "PCtrl_PhoneDeSelectModel_Call(), system call <phone>_DeSelectModel failed.");
                        break;
                    case 4:
                        CDispatcher_SendError2Router(m->owner,
                            "PCtrl_PhoneDeSelectModel_Call(), system call <phone>_DeSelectModel timeout.");
                        break;
                    default:
                        CDispatcher_SendError2Router(m->owner,
                            "PCtrl_PhoneDeSelectModel_Call(), function call SysCallMgr_Send() failed.");
                    }
                }
            }
        }
    }
    return ret;
}

int sPCtrl_PhoneDeSelectModel_respDataDecompFunc(void *gcf, struct PhoneDeSelectModel_resp *resp)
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
            "sPCtrl_PhoneDeSelectModel_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_PhoneDeSelectModel_respDataDecompFunc(), function call GCFStruct_GetIdentifier(result) failed.");
    } else if (PCtrl_GetPhoneResultID(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->owner,
            "sPCtrl_PhoneDeSelectModel_respDataDecompFunc(), function call PCtrl_GetPhoneResultID() failed.");
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
