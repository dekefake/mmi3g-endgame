/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataCtrl_disp {
    void *dispatcher;
    const char *name;
};

struct DataCtrl {
    void *owner;
    struct DataCtrl_disp *disp;
};

struct DataCtrl_cb {
    const char *msg;
    const char *a;
    const char *b;
    void (*call)(void);
    void (*abrt)(void);
};

int CDispatcher_AddCtrlMsgListener(void *owner, void *dispatcher, int msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCtrlMsgListener");
int CDispatcher_AddRespMsgListenerSrc(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddRespMsgListenerSrc");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, const char *msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddAbrtMsgListener");
int CDispatcher_AddEvntMsgListener(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddEvntMsgListener");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

void sDataCtrl_Ctrl_ResetCB(void) __asm__("FUN_080612a8");
void sDataCtrl_Common_RespCB(void) __asm__("FUN_08061084");
void sDataCtrl_Common_EvntCB(void) __asm__("FUN_08060fb4");

int DataCtrl_RegisterCallbacks(struct DataCtrl *m) __asm__("FUN_08060c94");

void sDataCtrl_DataCtrl_SysCallCB() __asm__("FUN_08060f6c");
void sDataCtrl_Common_AbortCB() __asm__("FUN_08061304");
void sDataCtrl_GetPhonebooks_SysCallCB() __asm__("FUN_08060e64");
void sDataCtrl_GetVCards_SysCallCB() __asm__("FUN_08061880");
void sDataCtrl_SendData_SysCallCB() __asm__("FUN_080610d0");

const struct DataCtrl_cb DataCtrl_callbacks[] __asm__("d_08262b54") = {
    { "DataCtrl", "", "", sDataCtrl_DataCtrl_SysCallCB, sDataCtrl_Common_AbortCB },
    { "DataCtrl_GetPhonebooks", "",
        "result:[DATA_CTRL_TIMEOUT,DATA_CTRL_OK,DATA_CTRL_ERROR], phonebook_name:LIST(1) OF STRING, assigned_phone:LIST(1) OF STRING, phonebook_type:LIST(1) OF [DATA_TYPE_BT_PHONE,DATA_TYPE_NAD_PHONE,DATA_TYPE_UNDEFINED]",
        sDataCtrl_GetPhonebooks_SysCallCB, sDataCtrl_Common_AbortCB },
    { "DataCtrl_GetVCards", "",
        "result:[DATA_CTRL_TIMEOUT,DATA_CTRL_OK,DATA_CTRL_ERROR], vcard_name:LIST(1) OF STRING",
        sDataCtrl_GetVCards_SysCallCB, sDataCtrl_Common_AbortCB },
    { "DataCtrl_SendData", "data:LIST(1) OF STRING ",
        "error:[SEND_DATA_ERROR_TIMEOUT,SEND_DATA_ERROR_NONE,SEND_DATA_ERROR_DEFAULT]", sDataCtrl_SendData_SysCallCB,
        sDataCtrl_Common_AbortCB },
    { 0 },
};

int DataCtrl_RegisterCallbacks(struct DataCtrl *m)
{
    int fail = 0;
    const struct DataCtrl_cb *cb;

    if (m == 0)
        fail = 1;
    else {
        if (CDispatcher_AddCtrlMsgListener(m->owner, m->disp->dispatcher, 12, sDataCtrl_Ctrl_ResetCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataCtrl_RegisterCallbacks(), CDispatcher_AddCtrlMsgListener() failed.");
        }
        cb = DataCtrl_callbacks;
        if (cb->msg != 0 && !fail)
            do {
                if (CDispatcher_AddCallMsgListener(m->owner, m->disp->dispatcher, cb->msg, cb->a, cb->b, cb->call, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataCtrl_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
                } else if (CDispatcher_AddAbrtMsgListener(m->owner, m->disp->dispatcher, cb->msg, cb->abrt, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataCtrl_RegisterCallbacks(), CDispatcher_AddAbrtMsgListener() failed.");
                } else
                    cb++;
            } while (cb->msg != 0 && !fail);
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, m->disp->dispatcher, m->disp->name, sDataCtrl_Common_RespCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataCtrl_RegisterCallbacks(), CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        if (CDispatcher_AddEvntMsgListener(m->owner, m->disp->dispatcher, m->disp->name, sDataCtrl_Common_EvntCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataCtrl_RegisterCallbacks(), CDispatcher_AddEvntMsgListener() failed.");
        }
    }
    return fail;
}
