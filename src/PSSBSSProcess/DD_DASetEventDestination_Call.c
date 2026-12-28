/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x5b0 - 0x0c];
    char router[0x5f0 - 0x5b0];
    char prefix[1];
};

struct DDReq {
    void *owner;
    const char *dest;
};

struct DDResp {
    void *owner;
    int result;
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
int sDeviceData_CreateSysCallName(struct DD *m, const char *pPrefix, const char *pSysCall, char *completeSysCall) __asm__("FUN_08083cb0");
int sDD_DASetEventDest_callDataComposeFunc(void *gcf, void *req) __asm__("FUN_08085a1c");
int sDD_DASetEventDest_respDataDecompFunc(void *gcf, struct DDResp *resp) __asm__("FUN_08085a78");

int DD_DASetEventDestination_Call(struct DD *m) __asm__("FUN_080858e8");

int DD_DASetEventDestination_Call(struct DD *m)
{
    int ret = 1;
    struct SysCallResp sc = {0};
    char name[64] = "";
    struct DDReq req;
    struct DDResp resp;

    if (m != 0) {
        register char *nm __asm__ ("r13") = name;

        StarRec_PAL_memset(&req, 0, sizeof(req));
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        req.owner = m->owner;
        resp.owner = m->owner;
        resp.result = 0;
        req.dest = m->router;
        if (sDeviceData_CreateSysCallName(m, m->prefix, "_SetEventDestination", nm) != 0)
            CDispatcher_SendError2Router(m->owner,
                "DD_DASetEventDestination_Call(), function call sDeviceData_CreateSysCallName() failed.");
        else if (SysCallMgr_InitSysCallRespData(&sc, m->router, nm, &req, sDD_DASetEventDest_callDataComposeFunc,
                                                &resp, sDD_DASetEventDest_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(m->owner,
                "DD_DASetEventDestination_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            switch (SysCallMgr_Send(m->sysCallMgr, &sc, 10)) {
            case 0:
                if (resp.result == 1)
                    ret = 0;
                break;
            case 4:
                CDispatcher_SendError2Router(m->owner, "DD_DASetEventDestination_Call(), system call timeout.");
                break;
            default:
                CDispatcher_SendError2Router(m->owner,
                    "DD_DASetEventDestination_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;

}

