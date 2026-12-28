/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DmlMgr_disp {
    void *dispatcher;
    const char *name;
};

struct DmlMgr {
    void *owner;
    struct DmlMgr_disp *disp;
};

struct DmlMgr_callCb {
    const char *msg;
    const char *a;
    const char *b;
    void (*call)(void);
};

struct DmlMgr_abrtCb {
    const char *msg;
    void (*abrt)(void);
};

int CDispatcher_AddCtrlMsgListener(void *owner, void *dispatcher, int msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCtrlMsgListener");
int CDispatcher_AddRespMsgListenerSrc(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddRespMsgListenerSrc");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, const char *msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddAbrtMsgListener");
int CDispatcher_AddEvntMsgListener(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddEvntMsgListener");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

void sDmlMgr_Ctrl_ResetCB(void) __asm__("FUN_0804c4fc");
void sDmlMgr_Common_RespCB(void) __asm__("FUN_0804c4b4");
void sDmlMgr_Common_EvntCB(void) __asm__("FUN_0804c3e4");

int DmlMgr_RegisterCallbacks(struct DmlMgr *m) __asm__("FUN_0804b9cc");

void sDmlMgr_Common_AbortCB() __asm__("FUN_0804c558");

const struct DmlMgr_abrtCb DmlMgr_cbTable[2] __asm__("d_082421a0") = {
    { "DmlMgr_GetDeviceProperties", sDmlMgr_Common_AbortCB },
    { 0 },
};

void sDmlMgr_DmlMgr_SysCallCB() __asm__("FUN_0804c39c");
void sDmlMgr_RegisterDmlService_SysCallCB() __asm__("FUN_0804bbb8");
void sDmlMgr_DeRegisterDmlService_SysCallCB() __asm__("FUN_0804bd8c");
void sDmlMgr_SetDeviceFeature_SysCallCB() __asm__("FUN_0804bf24");
void sDmlMgr_GetDeviceProperties_SysCallCB() __asm__("FUN_0804c0bc");
void sDmlMgr_RemoveDevice_SysCallCB() __asm__("FUN_0804c248");

const struct DmlMgr_callCb DmlMgr_callTable[] __asm__("d_082421b0") = {
    { "DmlMgr", "", "", sDmlMgr_DmlMgr_SysCallCB },
    { "DmlMgr_RegisterDmlService", "address:STRING, service:STRING, syscall:STRING ",
        "result:[DML_MGR_OK,DML_MGR_ERROR]", sDmlMgr_RegisterDmlService_SysCallCB },
    { "DmlMgr_DeRegisterDmlService", "address:STRING, service:STRING ", "result:[DML_MGR_OK,DML_MGR_ERROR]",
        sDmlMgr_DeRegisterDmlService_SysCallCB },
    { "DmlMgr_SetDeviceFeature", "address:STRING, feature:STRING ", "result:[DML_MGR_OK,DML_MGR_ERROR]",
        sDmlMgr_SetDeviceFeature_SysCallCB },
    { "DmlMgr_GetDeviceProperties", "address:STRING, service:STRING ",
        "manufacturer:STRING, model:STRING, version:STRING, service_list:LIST OF STRING, feature_list:LIST OF STRING, result:[DML_MGR_OK,DML_MGR_ERROR,DML_MGR_TIMEOUT]",
        sDmlMgr_GetDeviceProperties_SysCallCB },
    { "DmlMgr_RemoveDevice", "address:STRING ", "result:[DML_MGR_OK,DML_MGR_ERROR]", sDmlMgr_RemoveDevice_SysCallCB },
    { 0 },
};

int DmlMgr_RegisterCallbacks(struct DmlMgr *m)
{
    int fail = 0;
    const struct DmlMgr_callCb *c;
    const struct DmlMgr_abrtCb *a;

    if (m == 0)
        fail = 1;
    else {
        if (CDispatcher_AddCtrlMsgListener(m->owner, m->disp->dispatcher, 12, sDmlMgr_Ctrl_ResetCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "DmlMgr_RegisterCallbacks(), CDispatcher_AddCtrlMsgListener() failed.");
        }
        c = DmlMgr_callTable;
        if (c->msg != 0 && !fail)
            do {
                if (CDispatcher_AddCallMsgListener(m->owner, m->disp->dispatcher, c->msg, c->a, c->b, c->call, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DmlMgr_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
                } else
                    c++;
            } while (c->msg != 0 && !fail);
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, m->disp->dispatcher, m->disp->name, sDmlMgr_Common_RespCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "DmlMgr_RegisterCallbacks(), CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        a = DmlMgr_cbTable;
        if (a->msg != 0 && !fail)
            do {
                if (CDispatcher_AddAbrtMsgListener(m->owner, m->disp->dispatcher, a->msg, a->abrt, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DmlMgr_RegisterCallbacks(), CDispatcher_AddAbrtMsgListener() failed.");
                } else
                    a++;
            } while (a->msg != 0 && !fail);
        if (CDispatcher_AddEvntMsgListener(m->owner, m->disp->dispatcher, m->disp->name, sDmlMgr_Common_EvntCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "DmlMgr_RegisterCallbacks(), CDispatcher_AddEvntMsgListener() failed.");
        }
    }
    return fail;
}
