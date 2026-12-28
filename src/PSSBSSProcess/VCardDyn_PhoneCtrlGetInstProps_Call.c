/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0xbc - 0x0c];
    char router[1];
};

struct VCardDyn_instPropsReq {
    void *owner;
    void *instance;
};

struct VCardDyn_instPropsResp {
    void *owner;
    char *address;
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
int sVCardDyn_PhoneCtrlGetInstProps_CallDataComposeFunc(void *gcf, void *req) __asm__("FUN_080a00b0");
int sVCardDyn_PhoneCtrlGetInstProps_RespDataDecompFunc(void *gcf, void *resp) __asm__("FUN_080a010c");

int VCardDyn_PhoneCtrlGetInstProps_Call(struct VCardDyn *p, void *instance, char *address) __asm__("FUN_0809ffa0");

int VCardDyn_PhoneCtrlGetInstProps_Call(struct VCardDyn *p, void *instance, char *address)
{
    struct VCardDyn_instPropsResp resp;
    struct SysCallResp sc = {0};
    struct VCardDyn_instPropsReq req;
    int ret = 1;

    if (p != 0) {
        if (instance == 0)
            CDispatcher_SendError2Router(p->owner,
                "VCardDyn_PhoneCtrlGetInstProps_Call(), invalid parameter \"pInstance\".");
        else if (address == 0)
            CDispatcher_SendError2Router(p->owner,
                "VCardDyn_PhoneCtrlGetInstProps_Call(), invalid parameter \"pAddress\".");
        else {
            StarRec_PAL_memset(&req, 0, sizeof(req));
            StarRec_PAL_memset(&resp, 0, sizeof(resp));
            req.owner = p->owner;
            resp.owner = p->owner;
            resp.result = 0;
            req.instance = instance;
            resp.address = address;
            if (SysCallMgr_InitSysCallRespData(&sc, p->router, "PhoneCtrl_GetInstanceProperties", &req,
                                               sVCardDyn_PhoneCtrlGetInstProps_CallDataComposeFunc, &resp,
                                               sVCardDyn_PhoneCtrlGetInstProps_RespDataDecompFunc) != 0)
                CDispatcher_SendError2Router(p->owner,
                    "VCardDyn_PhoneCtrlGetInstProps_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                switch (SysCallMgr_Send(p->sysCallMgr, &sc, 10)) {
                case 0:
                    if (resp.result == 1)
                        ret = 0;
                    break;
                case 4:
                    CDispatcher_SendError2Router(p->owner,
                        "VCardDyn_PhoneCtrlGetInstProps_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(p->owner,
                        "VCardDyn_PhoneCtrlGetInstProps_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
