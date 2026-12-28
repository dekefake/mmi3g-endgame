/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCardDyn {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0xbc - 0x0c];
    char router[1];
};

struct SysCallResp {
    char data[0x18];
};

struct VCardDynReq {
    void *owner;
    int value;
};

struct VCardDynResp {
    void *owner;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sVCardDyn_BssOppServerDisconnect_callDataCompFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_080a060c");
int sVCardDyn_BssOppServerDisconnect_respDataDecompFunc(void *pRespGCFStruct, struct VCardDynResp *pResp)
    __asm__("FUN_080a0668");
int VCardDyn_BssOppServerDisconnect_Call(struct VCardDyn *v, int value) __asm__("FUN_080a0538");

int VCardDyn_BssOppServerDisconnect_Call(struct VCardDyn *v, int value)
{
    struct SysCallResp sc = {0};
    struct VCardDynResp resp;
    struct VCardDynReq req;
    int ret = 0;

    if (v != 0) {
        req.value = value;
        req.owner = v->owner;
        resp.result = 2;
        resp.owner = v->owner;
        ret = SysCallMgr_InitSysCallRespData(&sc, v->router, "BSS_OPPSERVER_Disconnect", &req,
                                             sVCardDyn_BssOppServerDisconnect_callDataCompFunc, &resp,
                                             sVCardDyn_BssOppServerDisconnect_respDataDecompFunc);
        if (ret != 0)
            CDispatcher_SendError2Router(v->owner,
                "VCardDyn_BssOppServerDisconnect_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
        else {
            ret = SysCallMgr_Send(v->sysCallMgr, &sc, 10);
            switch (ret) {
            case 0:
                if (resp.result != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(v->owner,
                        "VCardDyn_BssOppServerDisconnect_Call(), system call BSS_OPPSERVER_Disconnect failed.");
                }
                break;
            case 4:
                CDispatcher_SendError2Router(v->owner,
                    "VCardDyn_BssOppServerDisconnect_Call(), system call BSS_OPPSERVER_Disconnect timeout.");
                break;
            default:
                CDispatcher_SendError2Router(v->owner,
                    "VCardDyn_BssOppServerDisconnect_Call(), function call SysCallMgr_Send() failed.");
            }
        }
    }
    return ret;
}
