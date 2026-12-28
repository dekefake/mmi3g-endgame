/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[1];
};

struct PbapOpen_resp {
    int handle;
    int error;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int BssPbap_fromStr(const char *s, int *out) __asm__("FUN_08089d84");
int sDD_BssPbapOpen_respDataDecompFunc(void *gcf, void *arg) __asm__("FUN_08087094");
int DD_BssPbapOpen_Call(struct DD *p, int *pSvcHandle) __asm__("FUN_08086fb8");

int DD_BssPbapOpen_Call(struct DD *p, int *pSvcHandle)
{
    struct SysCallResp sc = {0};
    struct PbapOpen_resp resp;
    int ret = 1;

    if (p != 0) {
        if (pSvcHandle == 0)
            CDispatcher_SendError2Router(p->owner, "DD_BssPbapOpen_Call(), invalid parameter \"pSvcHandle\".");
        else {
            resp.handle = -1;
            resp.error = 15;
            if (SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_PBAP_Open", 0, 0, &resp,
                                               sDD_BssPbapOpen_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "DD_BssPbapOpen_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp.error == 0) {
                        ret = 0;
                        *pSvcHandle = resp.handle;
                    } else
                        CDispatcher_SendError2Router(p->owner,
                            "DD_BssPbapOpen_Call(), system call BSS_PBAP_Open failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner, "DD_BssPbapOpen_Call(), system call BSS_PBAP_Open timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "DD_BssPbapOpen_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}

int sDD_BssPbapOpen_respDataDecompFunc(void *gcf, void *arg)
{
    struct PbapOpen_resp *resp = arg;
    int *handle = 0;
    int ret = 0;
    const char *ident = 0;

    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0
             || BssPbap_fromStr(ident, &resp->error) != 0
             || GCFStruct_GetInteger(gcf, "handle", &handle) != 0)
        ret = 1;
    else
        resp->handle = *handle;
    return ret;
}
