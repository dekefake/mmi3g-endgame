/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    void **dispatcher;
    char pad08[0x14 - 0x08];
    char **names;
    int nameCount;
    char pad1c[0x98 - 0x1c];
    char *name;
};

struct DataAccess_cb {
    const char *msg;
    const char *a;
    const char *b;
    void (*call)(void);
    void (*abrt)(void);
};

int CDispatcher_AddRespMsgListenerSrc(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx)
    __asm__("CDispatcher_AddRespMsgListenerSrc");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b,
                                   void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, const char *msg, void (*cb)(void), void *ctx)
    __asm__("CDispatcher_AddAbrtMsgListener");
int CDispatcher_AddEvntMsgListener(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx)
    __asm__("CDispatcher_AddEvntMsgListener");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");

void sDataAccess_DummyCallback(void) __asm__("FUN_080677c4");
void sDataAccess_Common_RespCB(void) __asm__("FUN_08064738");
void sDataAccess_Common_EvntCB(void) __asm__("FUN_08067868");

int sDataAccess_RegisterCallbacks(struct DataAccess *m) __asm__("FUN_080644cc");

void sDataAccess_SetEventDestinationCallback() __asm__("FUN_080675fc");
void sDataAccess_Common_AbortCB() __asm__("FUN_0806445c");
void sDataAccess_OpenCallback() __asm__("FUN_08067344");
void sDataAccess_CloseCallback() __asm__("FUN_080671f8");
void sDataAccess_ConnectCallback() __asm__("FUN_080670ac");
void sDataAccess_DisconnectCallback() __asm__("FUN_08066f60");
void sDataAccess_IdentifyModelCallback() __asm__("FUN_08066e38");
void sDataAccess_SelectModelCallback() __asm__("FUN_08066c38");
void sDataAccess_GetPhoneBooksCallback() __asm__("FUN_08066b10");
void sDataAccess_ReadPhoneBookCallback() __asm__("FUN_08066998");
void sDataAccess_PhoneBookCancelCallback() __asm__("FUN_08066868");
void sDataAccess_GetPhonebookInfoCallback() __asm__("FUN_0806661c");
void sDataAccess_GetSystemStatusCallback() __asm__("FUN_080664d0");
void sDataAccess_SynchronizeCallback() __asm__("FUN_080662f0");
void sDataAccess_Synchronize_AbortCB() __asm__("FUN_080661e4");
void sDataAccess_SetParameterCallback() __asm__("FUN_08066098");
void sDataAccess_ExportVCardCallback() __asm__("FUN_08065e10");
void sDataAccess_FlowControlCallback() __asm__("FUN_08065c9c");

const struct DataAccess_cb DataAccess_callbacks[] __asm__("d_0826cbf8") = {
    { "_SetEventDestination", "destination",
        "result:[DA_RESULT_TIMEOUT,DA_RESULT_OK,DA_RESULT_SYSTEM_ERROR,DA_RESULT_ABORTED]",
        sDataAccess_SetEventDestinationCallback, sDataAccess_Common_AbortCB },
    { "_Open",
        "comm_inst_name:STRING, handle:INT, service:[DA_BTSERVICE_IRMC,DA_BTSERVICE_FBUS,DA_BTSERVICE_FBUSL2C,DA_BTSERVICE_OPP,DA_BTSERVICE_PBAP,DA_BTSERVICE_SYNCML,DA_BTSERVICE_PBFTP],format:[PBAP_FORMAT_NONE,PBAP_FORMAT_21,PBAP_FORMAT_30]",
        "result:[DA_RESULT_TIMEOUT,DA_RESULT_OK,DA_RESULT_NOT_SUPPORTED,DA_RESULT_NOT_ALLOWED,DA_RESULT_PARAMETER_ERROR,DA_RESULT_SYSTEM_ERROR,DA_RESULT_ABORTED,DA_RESULT_NOT_OPEN]",
        sDataAccess_OpenCallback, sDataAccess_Common_AbortCB },
    { "_Close", "",
        "result:[DA_RESULT_TIMEOUT,DA_RESULT_OK,DA_RESULT_NOT_SUPPORTED,DA_RESULT_NOT_ALLOWED,DA_RESULT_PARAMETER_ERROR,DA_RESULT_SYSTEM_ERROR,DA_RESULT_ABORTED,DA_RESULT_NOT_OPEN]",
        sDataAccess_CloseCallback, sDataAccess_Common_AbortCB },
    { "_Connect", "",
        "result:[DA_RESULT_TIMEOUT,DA_RESULT_OK,DA_RESULT_NOT_SUPPORTED,DA_RESULT_NOT_ALLOWED,DA_RESULT_PARAMETER_ERROR,DA_RESULT_SYSTEM_ERROR,DA_RESULT_ABORTED,DA_RESULT_NOT_OPEN]",
        sDataAccess_ConnectCallback, sDataAccess_Common_AbortCB },
    { "_Disconnect", "",
        "result:[DA_RESULT_TIMEOUT,DA_RESULT_OK,DA_RESULT_NOT_SUPPORTED,DA_RESULT_NOT_ALLOWED,DA_RESULT_PARAMETER_ERROR,DA_RESULT_SYSTEM_ERROR,DA_RESULT_ABORTED,DA_RESULT_NOT_OPEN]",
        sDataAccess_DisconnectCallback, sDataAccess_Common_AbortCB },
    { "_IdentifyModel", "",
        "vendor:STRING, model:STRING, version:INT, result:[DA_RESULT_TIMEOUT,DA_RESULT_OK,DA_RESULT_NOT_SUPPORTED,DA_RESULT_NOT_ALLOWED,DA_RESULT_PARAMETER_ERROR,DA_RESULT_SYSTEM_ERROR,DA_RESULT_ABORTED,DA_RESULT_NOT_OPEN]",
        sDataAccess_IdentifyModelCallback, sDataAccess_Common_AbortCB },
    { "_SelectModel", "vendor:STRING, model:STRING, version:INT",
        "result:[DA_RESULT_TIMEOUT,DA_RESULT_OK,DA_RESULT_NOT_SUPPORTED,DA_RESULT_NOT_ALLOWED,DA_RESULT_PARAMETER_ERROR,DA_RESULT_SYSTEM_ERROR,DA_RESULT_ABORTED,DA_RESULT_NOT_OPEN]",
        sDataAccess_SelectModelCallback, sDataAccess_Common_AbortCB },
    { "_GetPhoneBooks", "",
        "result:[DA_RESULT_TIMEOUT,DA_RESULT_OK,DA_RESULT_NOT_SUPPORTED,DA_RESULT_NOT_ALLOWED,DA_RESULT_PARAMETER_ERROR,DA_RESULT_SYSTEM_ERROR,DA_RESULT_ABORTED,DA_RESULT_NOT_OPEN],phonebook_list:[PB_TYPE_SM,PB_TYPE_ME,PB_TYPE_LD,PB_TYPE_MC,PB_TYPE_RC]",
        sDataAccess_GetPhoneBooksCallback, sDataAccess_Common_AbortCB },
    { "_ReadPhoneBook", "phonebook_type:[PB_TYPE_SM,PB_TYPE_ME,PB_TYPE_LD,PB_TYPE_MC,PB_TYPE_RC]",
        "result:[DA_RESULT_TIMEOUT,DA_RESULT_OK,DA_RESULT_NOT_SUPPORTED,DA_RESULT_NOT_ALLOWED,DA_RESULT_PARAMETER_ERROR,DA_RESULT_SYSTEM_ERROR,DA_RESULT_ABORTED,DA_RESULT_NOT_OPEN,DA_RESULT_INVALID_DATA]",
        sDataAccess_ReadPhoneBookCallback, sDataAccess_Common_AbortCB },
    { "_PhoneBookCancel", "",
        "result:[DA_RESULT_TIMEOUT,DA_RESULT_OK,DA_RESULT_NOT_SUPPORTED,DA_RESULT_NOT_ALLOWED,DA_RESULT_PARAMETER_ERROR,DA_RESULT_SYSTEM_ERROR,DA_RESULT_ABORTED,DA_RESULT_NOT_OPEN]",
        sDataAccess_PhoneBookCancelCallback, sDataAccess_Common_AbortCB },
    { "_GetPhonebookInfo",
        "vendor:STRING, model:STRING, version:INT,service:[DA_BTSERVICE_IRMC,DA_BTSERVICE_FBUS,DA_BTSERVICE_FBUSL2C,DA_BTSERVICE_OPP,DA_BTSERVICE_PBAP,DA_BTSERVICE_SYNCML,DA_BTSERVICE_PBFTP]",
        "result:[DA_RESULT_TIMEOUT,DA_RESULT_OK,DA_RESULT_NOT_SUPPORTED,DA_RESULT_NOT_ALLOWED,DA_RESULT_PARAMETER_ERROR,DA_RESULT_SYSTEM_ERROR,DA_RESULT_ABORTED,DA_RESULT_NOT_OPEN],phonebook_list:[PB_TYPE_SM,PB_TYPE_ME,PB_TYPE_LD,PB_TYPE_MC,PB_TYPE_RC]",
        sDataAccess_GetPhonebookInfoCallback, sDataAccess_Common_AbortCB },
    { "_GetSystemStatus", "", "status:[DA_STATUS_IDLE,DA_STATUS_BUSY,DA_STATUS_ERROR,DA_STATUS_UNKNOWN]",
        sDataAccess_GetSystemStatusCallback, sDataAccess_Common_AbortCB },
    { "_Synchronize", "phonebook_type:[PB_TYPE_ME],bd_addr:STRING",
        "result:[DA_RESULT_TIMEOUT,DA_RESULT_OK,DA_RESULT_NOT_SUPPORTED,DA_RESULT_NOT_ALLOWED,DA_RESULT_PARAMETER_ERROR,DA_RESULT_SYSTEM_ERROR,DA_RESULT_ABORTED,DA_RESULT_NOT_OPEN]",
        sDataAccess_SynchronizeCallback, sDataAccess_Synchronize_AbortCB },
    { "_SetParameter", "bd_addr:STRING", "result:[DA_RESULT_OK,DA_RESULT_NOT_ALLOWED]",
        sDataAccess_SetParameterCallback, sDataAccess_Common_AbortCB },
    { "_ExportVCard", "dummy1:STRING",
        "result:[DA_RESULT_TIMEOUT,DA_RESULT_OK,DA_RESULT_NOT_SUPPORTED,DA_RESULT_NOT_ALLOWED,DA_RESULT_PARAMETER_ERROR,DA_RESULT_SYSTEM_ERROR,DA_RESULT_ABORTED,DA_RESULT_NOT_OPEN]",
        sDataAccess_ExportVCardCallback, sDataAccess_Common_AbortCB },
    { "_FlowControl", "fc_state:STRING", "result:[DA_RESULT_OK,DA_RESULT_NOT_ALLOWED]",
        sDataAccess_FlowControlCallback, sDataAccess_Common_AbortCB },
    { 0 },
};

int sDataAccess_RegisterCallbacks(struct DataAccess *m)
{
    int fail = 0;
    struct DataAccess_cb *cb;
    int i;
    int len;

    if (m == 0)
        fail = 1;
    else if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, m->name, "",
        "result:                                                    [STR_DA_RESULT_OK,                                                       STR_DA_RESULT_TIMEOUT,                                                      STR_DA_RESULT_NOT_SUPPORTED,                                                      STR_DA_RESULT_NOT_ALLOWED,                                                       STR_DA_RESULT_PARAMETER_ERROR,                                                      STR_DA_RESULT_SYSTEM_ERROR,                                                       STR_DA_RESULT_SYSTEM_ERROR,                                                      STR_DA_RESULT_NOT_OPEN,                                                      STR_DA_RESULT_ABORTED                                                      STR_DA_RESULT_INVALID_DATA                                                     ]",
                                            sDataAccess_DummyCallback, m) != 0) {
        fail = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_RegisterCallbacks(), CDispatcher_AddCtrlMsgListener() failed.");
    } else {
        cb = DataAccess_callbacks;
        if ((m->names = internStarRec_PAL_calloc(16, 4)) == 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner, "DataAccess_RegisterCallbacks(), StarRec_PAL_calloc(1) failed.");
        } else {
            StarRec_PAL_memset(m->names, 0, 64);
            m->nameCount = 16;
            i = 0;
            while ((cb->msg != 0) & !fail) {
                len = StarRec_PAL_strlen(m->name);
                len += StarRec_PAL_strlen(cb->msg);
                m->names[i] = internStarRec_PAL_calloc(len + 1, 1);
                if (m->names[i] == 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "DataAccess_RegisterCallbacks(), StarRec_PAL_calloc(2) failed.");
                } else {
                    StarRec_PAL_strcpy(m->names[i], m->name);
                    StarRec_PAL_strcat(m->names[i], cb->msg);
                    if (CDispatcher_AddCallMsgListener(m->owner, *m->dispatcher, m->names[i], cb->a, cb->b, cb->call, m)
                        != 0) {
                        fail = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_RegisterCallbacks(), CDispatcher_AddCallMsgListener() failed.");
                    } else if (CDispatcher_AddAbrtMsgListener(m->owner, *m->dispatcher, m->names[i], cb->abrt, m)
                               != 0) {
                        fail = 1;
                        CDispatcher_SendError2Router(m->owner,
                            "DataAccess_RegisterCallbacks(), CDispatcher_AddAbrtMsgListener() failed.");
                    } else {
                        i++;
                        cb++;
                    }
                }
            }
        }
    }
    if (fail == 0) {
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, *m->dispatcher, m->name, sDataAccess_Common_RespCB, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDataAccess_RegisterCallbacks(), CDispatcher_AddRespMsgListenerSrc() failed.");
        }
    }
    if (CDispatcher_AddEvntMsgListener(m->owner, *m->dispatcher, m->name, sDataAccess_Common_EvntCB, m) != 0) {
        fail = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDataAccess_RegisterCallbacks(), CDispatcher_AddEvntMsgListener() failed.");
    }
    return fail;
}
