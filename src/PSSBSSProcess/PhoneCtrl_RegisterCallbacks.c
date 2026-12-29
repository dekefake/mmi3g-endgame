/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
    void **dispatcher;
};

struct PhoneCtrl_cb {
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

void sPCtrl_CtrlResetCallback(void) __asm__("FUN_0814a1a8");
void sPCtrl_RespCommonCallback(void) __asm__("FUN_08149f9c");
void sPCtrl_EvntCommonCallback(void) __asm__("FUN_08149c24");

int PhoneCtrl_RegisterCallbacks(struct PhoneCtrl *c) __asm__("FUN_08149908");

void sPCtrl_SysCallPhoneCtrlCallback() __asm__("FUN_08149bdc");
void sPCtrl_AbortSysCallCommonCallback() __asm__("FUN_0814b638");
void sPCtrl_SysCallGetPhonesCallback() __asm__("FUN_08149ad8");
void sPCtrl_SysCallGetModemsCallback() __asm__("FUN_0814b73c");
void sPCtrl_SysCallSendDataCallback() __asm__("FUN_08149fe4");
void sPCtrl_SysCallSetHandsfreeCallback() __asm__("FUN_0814aef4");
void sPCtrl_SysCallSetEventDestinationCallback() __asm__("FUN_0814b0b8");
void sPCtrl_SysCallConnectServiceCallback() __asm__("FUN_0814b284");
void sPCtrl_SysCallDisconnectServiceCallback() __asm__("FUN_0814b480");
void sPCtrl_SysCallGetInstancePropertiesCallback() __asm__("FUN_0814b948");

const struct PhoneCtrl_cb PhoneCtrl_callbacks[] __asm__("d_08346bcc") = {
    { "PhoneCtrl", "", "", sPCtrl_SysCallPhoneCtrlCallback, sPCtrl_AbortSysCallCommonCallback },
    { "PhoneCtrl_GetPhones", "",
        "result:[PHONE_CTRL_TIMEOUT,PHONE_CTRL_OK,PHONE_CTRL_ERROR,PHONE_CTRL_PARAMETER_ERROR,PHONE_CTRL_ABORTED], phone_name:LIST(1) OF STRING, phone_type:LIST(1) OF [PHONE_TYPE_BT,PHONE_TYPE_NAD,PHONE_TYPE_CRADLE,PHONE_TYPE_PEIKER], phone_disposition:LIST(1) OF [PHONE_DISPOS_STATIC,PHONE_DISPOS_DYNAMIC]",
        sPCtrl_SysCallGetPhonesCallback, sPCtrl_AbortSysCallCommonCallback },
    { "PhoneCtrl_GetModems", "",
        "result:[PHONE_CTRL_TIMEOUT,PHONE_CTRL_OK,PHONE_CTRL_ERROR,PHONE_CTRL_PARAMETER_ERROR,PHONE_CTRL_ABORTED], modem_name:LIST(1) OF STRING, modem_type:LIST(1) OF [MODEM_TYPE_BT,MODEM_TYPE_NAD], modem_disposition:LIST(1) OF [MODEM_DISPOS_STATIC,MODEM_DISPOS_DYNAMIC]",
        sPCtrl_SysCallGetModemsCallback, sPCtrl_AbortSysCallCommonCallback },
    { "PhoneCtrl_SendData", "data:LIST(1) OF STRING ",
        "error:[SEND_DATA_ERROR_TIMEOUT,SEND_DATA_ERROR_NONE,SEND_DATA_ERROR_DEFAULT]", sPCtrl_SysCallSendDataCallback,
        sPCtrl_AbortSysCallCommonCallback },
    { "PhoneCtrl_SetHandsfree", "mode:[PHONE_HANDSFREE_OFF,PHONE_HANDSFREE_ON]",
        "result:[PHONE_CTRL_TIMEOUT,PHONE_CTRL_OK,PHONE_CTRL_ERROR,PHONE_CTRL_PARAMETER_ERROR,PHONE_CTRL_ABORTED]",
        sPCtrl_SysCallSetHandsfreeCallback, sPCtrl_AbortSysCallCommonCallback },
    { "PhoneCtrl_SetEventDestination", "name: STRING ",
        "result:[PHONE_CTRL_TIMEOUT,PHONE_CTRL_OK,PHONE_CTRL_ERROR,PHONE_CTRL_PARAMETER_ERROR,PHONE_CTRL_ABORTED]",
        sPCtrl_SysCallSetEventDestinationCallback, sPCtrl_AbortSysCallCommonCallback },
    { "PhoneCtrl_ConnectService", "instance: STRING, service: STRING ",
        "result:[PHONE_CTRL_TIMEOUT,PHONE_CTRL_OK,PHONE_CTRL_ERROR,PHONE_CTRL_PARAMETER_ERROR,PHONE_CTRL_ABORTED]",
        sPCtrl_SysCallConnectServiceCallback, sPCtrl_AbortSysCallCommonCallback },
    { "PhoneCtrl_DisconnectService", "instance: STRING ",
        "result:[PHONE_CTRL_TIMEOUT,PHONE_CTRL_OK,PHONE_CTRL_ERROR,PHONE_CTRL_PARAMETER_ERROR,PHONE_CTRL_ABORTED]",
        sPCtrl_SysCallDisconnectServiceCallback, sPCtrl_AbortSysCallCommonCallback },
    { "PhoneCtrl_GetInstanceProperties", "instance: STRING ",
        "result:[PHONE_CTRL_TIMEOUT,PHONE_CTRL_OK,PHONE_CTRL_ERROR,PHONE_CTRL_PARAMETER_ERROR,PHONE_CTRL_ABORTED], address: STRING",
        sPCtrl_SysCallGetInstancePropertiesCallback, sPCtrl_AbortSysCallCommonCallback },
    { 0 },
};

int PhoneCtrl_RegisterCallbacks(struct PhoneCtrl *c)
{
    int fail = 0;
    struct PhoneCtrl_cb *cb;

    if (c == 0) {
        fail = 1;
    } else {
        if (CDispatcher_AddCtrlMsgListener(c->owner, *c->dispatcher, 12, sPCtrl_CtrlResetCallback, c) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(c->owner,
                "PhoneCtrl_RegisterCallbacks(), CDispatcher_AddCtrlMsgListener() failed.");
        }
        if (CDispatcher_AddRespMsgListenerSrc(c->owner, c->dispatcher[0], c->dispatcher[1], sPCtrl_RespCommonCallback, c) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(c->owner,
                "PhoneCtrl_RegisterCallbacks(), CDispatcher_AddRespMsgListenerSrc() failed.");
        }
        cb = PhoneCtrl_callbacks;
        if (cb->msg != 0 && !fail) do {
            if (CDispatcher_AddCallMsgListener(c->owner, *c->dispatcher, cb->msg, cb->a, cb->b, cb->call, c) != 0) {
                fail = 1;
                CDispatcher_SendError2Router(c->owner,
                    "PhoneCtrl_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
            } else if (CDispatcher_AddAbrtMsgListener(c->owner, *c->dispatcher, cb->msg, cb->abrt, c) != 0) {
                fail = 1;
                CDispatcher_SendError2Router(c->owner,
                    "PhoneCtrl_RegisterCallbacks(), CDispatcher_AddAbrtMsgListener() failed.");
            } else
                cb++;
        } while (cb->msg != 0 && !fail);
        if (CDispatcher_AddEvntMsgListener(c->owner, c->dispatcher[0], c->dispatcher[1], sPCtrl_EvntCommonCallback, c) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(c->owner,
                "PhoneCtrl_RegisterCallbacks(), CDispatcher_AddEvntMsgListener() failed.");
        }
    }
    return fail;
}
