/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x18 - 0x0c];
    char router[1];
};

struct SysCallResp {
    char data[0x18];
};

struct BssOppOpen_resp {
    void *owner;
    int handle;
    int result;
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int BssOpp_fromStr(const char *s, int *out) __asm__("FUN_0804fdd4");
int sVcard_BssOppOpen_respDataDecompFunc(void *pRespGCFStruct, struct BssOppOpen_resp *pResp)
    __asm__("FUN_0804e4cc");
int VCard_BssOppOpen_Call(struct VCard *v, int *pSvcHandle) __asm__("FUN_0804e3ec");

int VCard_BssOppOpen_Call(struct VCard *v, int *pSvcHandle)
{
    struct BssOppOpen_resp resp;
    struct SysCallResp sc = {0};
    int ret = 0;

    if (v != 0) {
        if (pSvcHandle == 0)
            CDispatcher_SendError2Router(v->owner, "VCard_BssOppOpen_Call(), invalid parameter \"pSvcHandle\".");
        else {
            resp.handle = -1;
            resp.result = 1;
            resp.owner = v->owner;
            ret = SysCallMgr_InitSysCallRespData(&sc, v->router, "BSS_OPP_Open", 0, 0, &resp,
                                                 sVcard_BssOppOpen_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(v->owner,
                    "VCard_BssOppOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(v->sysCallMgr, &sc, 10);
                switch (ret) {
                case 0:
                    if (resp.result == 0)
                        *pSvcHandle = resp.handle;
                    else {
                        ret = 1;
                        CDispatcher_SendError2Router(v->owner,
                            "VCard_BssOppOpen_Call(), system call BSS_OPP_Open failed.");
                    }
                    break;
                case 4:
                    CDispatcher_SendError2Router(v->owner,
                        "VCard_BssOppOpen_Call(), system call BSS_OPP_Open timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(v->owner,
                        "VCard_BssOppOpen_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sVcard_BssOppOpen_respDataDecompFunc(void *pRespGCFStruct, struct BssOppOpen_resp *pResp)
{
    int *handle = 0;
    int ret = 0;
    int busy;

    asm ("" : "=r" (busy));
    const char *result = 0;

    if (pResp == 0)
        ret = 2;
    else if (pRespGCFStruct == 0) {
        ret = 2;
        CDispatcher_SendError2Router(pResp->owner,
            "sVcard_BssOppOpen_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sVcard_BssOppOpen_respDataDecompFunc(), GCFStruct_GetIdentifier(result) failed.");
    } else if (BssOpp_fromStr(result, &pResp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sVcard_BssOppOpen_respDataDecompFunc(), VCard_BssOppResultID() failed.");
    } else if (GCFStruct_GetInteger(pRespGCFStruct, "handle", &handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pResp->owner,
            "sVcard_BssOppOpen_respDataDecompFunc(), GCFStruct_GetInteger(handle) failed.");
    } else {
        pResp->handle = *handle;
        asm volatile ("" : : "r" (busy));
    }
    return ret;
}
