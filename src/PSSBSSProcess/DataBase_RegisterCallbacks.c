/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataBase {
    int f00;
    int f04;
    void *owner;
    void **dispatcher;
};

struct DataBase_cb {
    const char *msg;
    const char *a;
    const char *b;
    void (*call)(void);
    void (*abrt)(void);
};

int CDispatcher_AddCtrlMsgListener(void *owner, void *dispatcher, int msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCtrlMsgListener");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, const char *msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddAbrtMsgListener");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");

void sDataBase_Ctrl_ResetCB(void) __asm__("FUN_080a5aa0");

int DataBase_RegisterCallbacks(struct DataBase *m) __asm__("FUN_080a58f0");

void sDataBase_DataBase_SysCallCB() __asm__("FUN_080a5a58");
void sDataBase_Common_AbortCB() __asm__("FUN_080a5afc");
void sDataBase_PluginInit_SysCallCB() __asm__("FUN_080a5b8c");
void sDataBase_PluginDeInit_SysCallCB() __asm__("FUN_080a5d60");
void sDataBase_PluginExec_SysCallCB() __asm__("FUN_080a5eac");
void sDataBase_PluginExec_AbortCB() __asm__("FUN_080a5b74");

const struct DataBase_cb DataBase_callbacks[] __asm__("d_082c5b84") = {
    { "DataBase", "", "", sDataBase_DataBase_SysCallCB, sDataBase_Common_AbortCB },
    { "DataBase_PluginInit", "plugin_id: INT, param_list: LIST(1) OF STRING ",
        "result:[DB_RESULT_TIMEOUT,DB_RESULT_OK,DB_RESULT_NOT_SUPPORTED,DB_RESULT_NOT_ALLOWED,DB_RESULT_PARAMETER_ERROR,DB_RESULT_SYSTEM_ERROR,DB_RESULT_ABORTED]",
        sDataBase_PluginInit_SysCallCB, sDataBase_Common_AbortCB },
    { "DataBase_PluginDeInit", "plugin_id: INT ",
        "result:[DB_RESULT_TIMEOUT,DB_RESULT_OK,DB_RESULT_NOT_SUPPORTED,DB_RESULT_NOT_ALLOWED,DB_RESULT_PARAMETER_ERROR,DB_RESULT_SYSTEM_ERROR,DB_RESULT_ABORTED]",
        sDataBase_PluginDeInit_SysCallCB, sDataBase_Common_AbortCB },
    { "DataBase_PluginExec", "plugin_id: INT, plugin_handle: INT, cmd_id: INT, param_list: LIST(1) OF STRING ",
        "result:[DB_RESULT_TIMEOUT,DB_RESULT_OK,DB_RESULT_NOT_SUPPORTED,DB_RESULT_NOT_ALLOWED,DB_RESULT_PARAMETER_ERROR,DB_RESULT_SYSTEM_ERROR,DB_RESULT_ABORTED], result_list: LIST(1) OF STRING",
        sDataBase_PluginExec_SysCallCB, sDataBase_PluginExec_AbortCB },
    { 0 },
};

int DataBase_RegisterCallbacks(struct DataBase *m)
{
    int ret = 0;
    const struct DataBase_cb *cb;

    if (m == 0)
        ret = 1;
    else {
        if (CDispatcher_AddCtrlMsgListener(m->owner, *m->dispatcher, 12, sDataBase_Ctrl_ResetCB, m) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataBase_RegisterCallbacks(), CDispatcher_AddCtrlMsgListener() failed.");
        }
        cb = DataBase_callbacks;
        while (cb->msg != 0) {
            if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, cb->msg, cb->a, cb->b, cb->call, m) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DataBase_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
            } else if (CDispatcher_AddAbrtMsgListener(m->owner, *m->dispatcher, cb->msg, cb->abrt, m) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "Phonebook_RegisterCallbacks(), CDispatcher_AddAbrtMsgListener() failed.");
            } else
                cb++;
        }
    }
    return ret;
}
