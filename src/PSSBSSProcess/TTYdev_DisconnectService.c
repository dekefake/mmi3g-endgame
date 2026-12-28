/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct TTYdev_cfg {
    void *f0;
    void *router;
};

struct TTYdev {
    void *owner;
    struct TTYdev_cfg *cfg;
    char pad08[0xa8 - 0x08];
    void *sysCallMgr;
};

struct SysCallResp {
    char data[0x18];
};

int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, void *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sTTYdev_DisconnectService_callDataComposeFunc(void *gcf, const char **instance) __asm__("FUN_0815f674");
int sTTYdev_DisconnectService_respDataDecompFunc(void *gcf, int *result) __asm__("FUN_0815f69c");
int TTYdev_DisconnectService(struct TTYdev *t, const char *instance) __asm__("FUN_0815f6dc");

int TTYdev_DisconnectService(struct TTYdev *t, const char *instance)
{
    struct SysCallResp sc;
    int result;

    if (SysCallMgr_InitSysCallRespData(&sc, t->cfg->router, "PhoneCtrl_DisconnectService", &instance,
                                       sTTYdev_DisconnectService_callDataComposeFunc, &result,
                                       sTTYdev_DisconnectService_respDataDecompFunc) != 0)
        return 0;
    if (SysCallMgr_Send(t->sysCallMgr, &sc, 30) != 0)
        return 0;
    return result == 1;
}
