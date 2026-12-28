/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

struct SimServiceInfo {
    void *service;
    const char *component;
};

struct SimService_Mutex {
    void *handle;
    int count;
};

struct SimService {
    void *owner;
    struct SimServiceInfo *info;
    void *procThread;
    void *timerThread;
    void *procSema;
    void *procSema2;
    void *timerSema;
    int procRunning;
    int timerRunning;
    void *buf24;
    void *buf28;
    void *buf2c;
    void *buf30;
    void *buf34;
    void *buf38;
    void *buf3c;
    void *buf40;
    void *buf44;
    void *buf48;
    void *buf4c;
    int f50;
    int f54;
    struct SimService_Mutex mutex58;
    int f60;
    struct SimService_Mutex mutex64;
    int f6c;
    void *gcf70;
    void *gcf74;
    void *buf78;
    void *buf7c;
    void *codecMgr;
    const char *codec;
    char *name;
    char pad8c[0x6f8 - 0x8c];
    void *f6f8;
    int f6fc;
    struct EventMgr *eventMgr;
};

struct SimService_Call {
    const char *name;
    const char *a;
    const char *b;
    void (*cb)(void);
};

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, int *out) __asm__("ConfigMgr_GetValueIntegerElemDef");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, char **value, unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int EventMgr_Init(struct EventMgr **m, void *owner) __asm__("EventMgr_Init");
int StarRec_StrCodecMgrInit(void **mgr, const void **codecs) __asm__("StarRec_StrCodecMgrInit");
int StarRec_PAL_MutexInit(struct SimService_Mutex *m) __asm__("StarRec_PAL_MutexInit");
int StarRec_PAL_SemaInit(void **s, int n) __asm__("StarRec_PAL_SemaInit");
int StarRec_PAL_ThreadInit(void **t, const char *name, int prio) __asm__("StarRec_PAL_ThreadInit");
int StarRec_PAL_ThreadCreate(void *thread, void (*func)(void), void *arg) __asm__("StarRec_PAL_ThreadCreate");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddRespMsgListenerSrc(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddRespMsgListenerSrc");
int CDispatcher_AddEvntMsgListener(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddEvntMsgListener");
void sSimService_DummyCallback(void) __asm__("FUN_081562ac");
void sSimService_ResponseCallbck(void) __asm__("FUN_08156f60");
void sSimService_EventCallback(void) __asm__("FUN_08156d80");
void sSimService_TimerThread(void) __asm__("FUN_08154dc8");
void sSimService_SIMClntProcThrd(void) __asm__("FUN_08154d20");
int SimService_DeInit(struct SimService **pp) __asm__("FUN_08154634");

void StarRec_NoneCodecEncode();
void StarRec_NoneCodecDecode();
void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

const void *simService_codecs[] __asm__("d_083b1910") = {
    "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode, "CODEC_HEX", StarRec_HexCodecEncode,
    StarRec_HexCodecDecode, 0, 0, 0
};

void sSimService_OpenCallback() __asm__("FUN_08155aac");
void sSimService_CloseCallback() __asm__("FUN_081557e4");
void sSimService_ConnectCallback() __asm__("FUN_08156464");
void sSimService_DisconCallback() __asm__("FUN_08154fe4");
void sSimService_SetEvDstCallbck() __asm__("FUN_08155158");
void sSimService_RegEvntCallback() __asm__("FUN_08155368");
void sSimService_DeRegEvntCallbck() __asm__("FUN_081555f8");
void sSimService_GetVersCallback() __asm__("FUN_08156104");

struct SimService_Call simService_calls[] __asm__("d_083b1934") = {
    { "Open",
        "sap_handle:INT,                sap_read_name:STRING,                sap_write_name:STRING,                nad_handle:INT,                nad_phone_name:STRING,                nad_read_name:STRING,                nad_write_name:STRING",
        "result:[SIMSERVICE_RESULT_OK,                                                            SIMSERVICE_RESULT_TIMEOUT,                                                            SIMSERVICE_RESULT_NOT_ALLOWED,                                                            SIMSERVICE_RESULT_PARAMETER_ERROR,                                                            SIMSERVICE_RESULT_NOT_OPEN]",
        sSimService_OpenCallback },
    { "Close", "",
        "result:[SIMSERVICE_RESULT_OK,                                                            SIMSERVICE_RESULT_TIMEOUT,                                                            SIMSERVICE_RESULT_NOT_ALLOWED,                                                            SIMSERVICE_RESULT_PARAMETER_ERROR,                                                            SIMSERVICE_RESULT_NOT_OPEN]",
        sSimService_CloseCallback },
    { "Connect", "",
        "result:[SIMSERVICE_RESULT_OK,                                                            SIMSERVICE_RESULT_TIMEOUT,                                                            SIMSERVICE_RESULT_NOT_ALLOWED,                                                            SIMSERVICE_RESULT_PARAMETER_ERROR,                                                            SIMSERVICE_RESULT_NOT_OPEN]",
        sSimService_ConnectCallback },
    { "Disconnect", "",
        "result:[SIMSERVICE_RESULT_OK,                                                            SIMSERVICE_RESULT_TIMEOUT,                                                            SIMSERVICE_RESULT_NOT_ALLOWED,                                                            SIMSERVICE_RESULT_PARAMETER_ERROR,                                                            SIMSERVICE_RESULT_NOT_OPEN]",
        sSimService_DisconCallback },
    { "SetEventDestination", "destination:STRING",
        "result:[SIMSERVICE_RESULT_OK,                                                            SIMSERVICE_RESULT_TIMEOUT,                                                            SIMSERVICE_RESULT_NOT_ALLOWED,                                                            SIMSERVICE_RESULT_PARAMETER_ERROR,                                                            SIMSERVICE_RESULT_NOT_OPEN]",
        sSimService_SetEvDstCallbck },
    { "RegisterEvents", "event_list: LIST (1) OF STRING",
        "result:[SIMSERVICE_RESULT_OK, SIMSERVICE_RESULT_PARAMETER_ERROR]", sSimService_RegEvntCallback },
    { "DeRegisterEvents", "event_list: LIST (1) OF STRING",
        "result:[SIMSERVICE_RESULT_OK, SIMSERVICE_RESULT_PARAMETER_ERROR]", sSimService_DeRegEvntCallbck },
    { "GetVersion", "",
        "def_version_list:LIST (2) OF STRING, need_version_list:LIST (2) OF STRING, getversion_error:[SIMSERVICE_RESULT_OK, SIMSERVICE_RESULT_ERROR, SIMSERVICE_RESULT_TIMEOUT]",
        sSimService_GetVersCallback },
    { 0 },
};

static __inline__ int sSimService_CheckDefValues(struct SimService *const s, void *const cfg)
{
    int ret = 0;
    int size = 0;
    char *value = 0;
    unsigned int len = 0;

    if (cfg == 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_CheckDefValues() : invalid parameter.");
        ret = 1;
    } else if (Config_GetInt(cfg, s->info->component, "StringListSize", 0, 1, 1000, 30, &size) != 0) {
        CDispatcher_SendError2Router(s->owner,
            "sSimService_CheckDefValues() : ConfigMgr_GetValueIntegerElemDef() failed.");
        ret = 1;
    } else if (ConfigMgr_GetValueStringDef(cfg, s->info->component, "Name", s->info->component, &value, &len) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_CheckDefValues() : ConfigMgr_GetValueStringDef() failed.");
        ret = 1;
    } else if ((s->name = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_CheckDefValues() : StarRec_PAL_calloc() failed.");
        ret = 1;
    } else if (StarRec_PAL_strcpy(s->name, value) == 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_CheckDefValues() : StarRec_PAL_strcpy() failed.");
        ret = 1;
    }
    return ret;
}

static __inline__ int sSimService_RegCallbacks(struct SimService *s)
{
    int ret = 0;
    const struct SimService_Call *call;
    char *name;

    if (s == 0)
        ret = 1;
    else if (CDispatcher_AddCallMsgListener(s->owner, s->info->service, s->name, "",
        "result:[SIMSERVICE_RESULT_OK,                                                            SIMSERVICE_RESULT_TIMEOUT,                                                            SIMSERVICE_RESULT_NOT_ALLOWED,                                                            SIMSERVICE_RESULT_PARAMETER_ERROR,                                                            SIMSERVICE_RESULT_NOT_OPEN]",
        sSimService_DummyCallback, s) != 0) {
        CDispatcher_SendError2Router(s->owner,
            "sSimService_RegCallbacks()   : CDispatcher_AddCallMsgListener() failed.");
        ret = 1;
    } else {
        call = simService_calls;
        while ((call->name != 0) & (ret == 0)) {
            if ((name = internStarRec_PAL_calloc(StarRec_PAL_strlen(s->name) + StarRec_PAL_strlen(call->name) + 2, 1)) == 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_RegCallbacks()   : StarRec_PAL_calloc() failed.");
                ret = 1;
            } else {
                StarRec_PAL_strcpy(name, s->name);
                StarRec_PAL_strcat(name, "_");
                StarRec_PAL_strcat(name, call->name);
                if (CDispatcher_AddCallMsgListener(s->owner, s->info->service, name, call->a, call->b, call->cb, s) != 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_RegCallbacks()   : CDispatcher_AddCallMsgListener() failed.");
                    ret = 1;
                }
                internStarRec_PAL_free(name);
            }
            call++;
        }
    }
    if (ret == 0) {
        if (CDispatcher_AddRespMsgListenerSrc(s->owner, s->info->service, s->name, sSimService_ResponseCallbck, s) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_RegCallbacks()   : CDispatcher_AddRespMsgListenerSrc() failed.");
            ret = 1;
        }
    }
    if (ret == 0) {
        if (CDispatcher_AddEvntMsgListener(s->owner, s->info->service, s->name, sSimService_EventCallback, s) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_RegCallbacks()   : CDispatcher_AddEvntMsgListener() failed.");
            ret = 1;
        }
    }
    return ret;
}

int SimService_Init(struct SimService **pp, void *owner, void *cfg, struct SimServiceInfo *info) __asm__("FUN_08154834");

int SimService_Init(struct SimService **pp, void *owner, void *cfg, struct SimServiceInfo *info)
{
    int ret = 0;
    struct SimService *s = 0;
    struct SimService *m;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((s = internStarRec_PAL_calloc(1, sizeof(struct SimService)), m = s, s) == 0) {
        CDispatcher_SendError2Router(owner, "SimService_Init()            : no memory available.");
        ret = 1;
    } else {
        s->owner = owner;
        s->info = info;
        s->procThread = 0;
        s->timerThread = 0;
        s->procSema = 0;
        s->procSema2 = 0;
        s->timerSema = 0;
        s->procRunning = 0;
        s->timerRunning = 0;
        s->buf38 = 0;
        s->buf34 = 0;
        s->buf30 = 0;
        s->buf2c = 0;
        s->buf3c = 0;
        s->buf24 = 0;
        s->buf28 = 0;
        s->buf40 = 0;
        s->buf44 = 0;
        s->buf48 = 0;
        s->buf4c = 0;
        s->f50 = 0;
        s->f54 = 0;
        s->mutex58.count = 0;
        s->f60 = 1;
        s->mutex64.count = 0;
        s->f6c = 0;
        s->gcf70 = 0;
        s->gcf74 = 0;
        s->buf78 = 0;
        s->buf7c = 0;
        s->codecMgr = 0;
        s->codec = "CODEC_HEX";
        s->name = 0;
        s->f6fc = 0;
        s->f6f8 = 0;
        s->eventMgr = 0;
        if (sSimService_CheckDefValues(s, cfg) != 0) {
            CDispatcher_SendError2Router(owner, "SimService_Init()            : sSimService_CheckDefValues() failed.");
            ret = 1;
        } else if (EventMgr_Init(&s->eventMgr, s->owner) != 0) {
            CDispatcher_SendError2Router(owner, "SimService_Init()            : EventMgr_Init() failed.");
            ret = 1;
        } else if (StarRec_StrCodecMgrInit(&s->codecMgr, simService_codecs) != 0) {
            CDispatcher_SendError2Router(owner, "SimService_Init()            : StarRec_StrCodecMgrInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_MutexInit(&s->mutex58) != 0) {
            CDispatcher_SendError2Router(owner, "SimService_Init()            : StarRec_PAL_MutexInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_MutexInit(&s->mutex64) != 0) {
            CDispatcher_SendError2Router(owner, "SimService_Init()            : StarRec_PAL_MutexInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_SemaInit(&s->procSema, 0) != 0) {
            CDispatcher_SendError2Router(owner, "SimService_Init()            : StarRec_PAL_SemaInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_SemaInit(&s->procSema2, 0) != 0) {
            CDispatcher_SendError2Router(owner, "SimService_Init()            : StarRec_PAL_SemaInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_SemaInit(&s->timerSema, 0) != 0) {
            CDispatcher_SendError2Router(owner, "SimService_Init()            : StarRec_PAL_SemaInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_ThreadInit(&s->timerThread, "TimerThread", 3) != 0) {
            CDispatcher_SendError2Router(owner, "SimService_Init()            : StarRec_PAL_ThreadInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_ThreadInit(&s->procThread, "SIMClientProcessThread", 3) != 0) {
            CDispatcher_SendError2Router(owner, "SimService_Init()            : StarRec_PAL_ThreadInit() failed.");
            ret = 1;
        } else if (sSimService_RegCallbacks(s) != 0) {
            CDispatcher_SendError2Router(owner,
                "SimService_Init()            : sSimService_RegisterCallbacks() failed.");
            ret = 1;
        } else if (StarRec_PAL_ThreadCreate(s->timerThread, sSimService_TimerThread, s) != 0) {
            CDispatcher_SendError2Router(owner, "SimService_Init()            : StarRec_PAL_ThreadCreate() failed.");
            ret = 1;
        } else {
            s->timerRunning = 1;
            if (StarRec_PAL_ThreadCreate(s->procThread, sSimService_SIMClntProcThrd, s) != 0) {
                CDispatcher_SendError2Router(owner,
                    "SimService_Init()            : StarRec_PAL_ThreadCreate() failed.");
                ret = 1;
            } else {
                s->procRunning = 1;
                *pp = s;
            }
        }
        if (ret != 0)
            SimService_DeInit(&s);
    }
    return ret;
}
