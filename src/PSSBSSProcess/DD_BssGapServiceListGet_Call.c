/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[1];
};

struct DD_serviceListReq {
    void *owner;
    const char *address;
};

struct DD_serviceListResp {
    void *owner;
    int result;
    void *serviceList;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDD_BssGapServiceListGet_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08089910");
int sDD_BssGapServiceListGet_respDataDecompFunc(void *gcf, void *resp) __asm__("FUN_08089960");

int DD_BssGapServiceListGet_Call(struct DD *p, const char *address, void *serviceList) __asm__("FUN_080897f8");

int DD_BssGapServiceListGet_Call(struct DD *p, const char *address, void *serviceList)
{
    struct DD_serviceListResp resp;
    struct SysCallResp sc = {0};
    struct DD_serviceListReq req;
    int ret = 1;

    if (p != 0) {
        if (address == 0)
            CDispatcher_SendError2Router(p->owner, "DD_BssGapServiceListGet_Call(), invalid parameter \"pAddress\".");
        else if (serviceList == 0)
            CDispatcher_SendError2Router(p->owner,
                "DD_BssGapServiceListGet_Call(), invalid parameter \"pServiceList\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = p->owner;
            resp.owner = p->owner;
            resp.result = 3;
            req.address = address;
            resp.serviceList = serviceList;
            if (SysCallMgr_InitSysCallRespData(&sc, p->router, "BSS_GAP_ServiceListGet", &req,
                                               sDD_BssGapServiceListGet_callDataComposeFunc, &resp,
                                               sDD_BssGapServiceListGet_respDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "DD_BssGapServiceListGet_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp.result == 0)
                        ret = 0;
                    else
                        CDispatcher_SendError2Router(p->owner,
                            "DD_BssGapServiceListGet_Call(), system call BSS_GAP_ServiceListGet failed.");
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "DD_BssGapServiceListGet_Call(), system call BSS_GAP_ServiceListGet timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "DD_BssGapServiceListGet_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
