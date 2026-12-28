/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcInfo {
    const char *service;
    const char *component;
};

struct RcCall {
    const char *name;
    const char *a;
    const char *b;
    void (*fn)(void);
};

struct GcfSrv {
    void *owner;
    struct RcInfo *info;
    void *processThread;
    void *processSema;
    int processRunning;
    void *timerThread;
    int timerRunning;
    void *timerSema;
    void *sema20;
    char *name;
    char pad28[0x3c - 0x28];
    void *mutex;
    char pad40[0x50 - 0x40];
    char readQueue[0x7c - 0x50];
    char readBuf[0xb0 - 0x7c];
    int state;
    void *codecMgr;
    const char *codecName;
    void *uniConv;
    void *grc;
    void *grcMutex;
    char padC8[0xcc - 0xc8];
    void *mq;
    char padD0[0xd8 - 0xd0];
    void *writeMutex;
    char padDc[0xec - 0xdc];
    char queue[0x118 - 0xec];
    char queueBuf[0x348 - 0x118];
    char dnlQueue[0x374 - 0x348];
    char dnlBuf[0x5d4 - 0x374];
    char *testService;
    char *testAddr;
    char *testPasskey;
};

int CDispatcher_AddCallMsgListener(void *owner, const char *service, const char *name, const char *a, const char *b, void (*fn)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddEvntMsgListener(void *owner, const char *service, const char *name, void (*fn)(void), void *ctx) __asm__("CDispatcher_AddEvntMsgListener");
int CDispatcher_AddRespMsgListenerSrc(void *owner, const char *service, const char *name, void (*fn)(void), void *ctx) __asm__("CDispatcher_AddRespMsgListenerSrc");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, const char **value,
                                unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
int Config_GetInt(void *cfg, const char *sec, const char *key, int flags, int min, int max, int def, void *out) __asm__("ConfigMgr_GetValueIntegerElemDef");
int GRemoteCtrl_Init(void *grc, void *m) __asm__("FUN_08107088");
int MsgQ_Init(void *q, int count, int size, void *buf) __asm__("FUN_08159474");
int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int RemoteCtrl_DeInit(struct GcfSrv **pc) __asm__("FUN_080fcf18");
int StarRecUniConv_Init(void **conv, const char *name, int a, int b, int c) __asm__("StarRecUniConv_Init");
int StarRec_PAL_MutexInit(void **mutex) __asm__("StarRec_PAL_MutexInit");
int StarRec_PAL_SemaInit(void **sema, int value) __asm__("StarRec_PAL_SemaInit");
int StarRec_PAL_ThreadCreate(void *thread, int (*func)(void *), void *arg) __asm__("StarRec_PAL_ThreadCreate");
int StarRec_PAL_ThreadInit(void **thread, const char *name, int prio) __asm__("StarRec_PAL_ThreadInit");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_StrCodecMgrInit(void **mgr, void **tab) __asm__("StarRec_StrCodecMgrInit");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sprintf(char *s, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");

void sRemoteCtrl_CallbackDefault(void) __asm__("FUN_080feee8");
void sRemoteCtrl_ResponseCallback(void) __asm__("FUN_080ff544");
void sRemoteCtrl_EventCallback(void) __asm__("FUN_080ff9dc");
int sRemoteCtrl_ProcessThread(void *c) __asm__("FUN_080fe9f8");
int sRemoteCtrl_TimerThread(void *c) __asm__("FUN_080fdd44");

void StarRec_NoneCodecEncode();
void StarRec_NoneCodecDecode();
void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

void *codec_tab[] __asm__("d_083a09f8") = {
    "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode, "CODEC_HEX", StarRec_HexCodecEncode,
    StarRec_HexCodecDecode, 0, 0, 0
};

void sRemoteCtrl_CallOpen() __asm__("FUN_080fe6f0");
void sRemoteCtrl_CallClose() __asm__("FUN_080fe078");
void sRemoteCtrl_CallSwdl() __asm__("FUN_080fe328");
void sRemoteCtrl_CallSetEventDestination() __asm__("FUN_080fe440");
void sRemoteCtrl_CallTestReadLoop() __asm__("FUN_080ffc9c");
void RemoteCtrl_IsBusy() __asm__("FUN_080fe5a4");
void RcssMsgReceive_SwdlGetVersion() __asm__("FUN_08113a28");

struct RcCall rc_calls[] __asm__("d_083a0a1c") = {
    { "_Open", "write_call_name:STRING,                read_call_name:STRING,                handle:INT",
        "result:[REMOTECTRL_RESULT_TIMEOUT, REMOTECTRL_RESULT_OK,                                                              REMOTECTRL_RESULT_NOT_SUPPORTED, REMOTECTRL_RESULT_NOT_ALLOWED,                                                              REMOTECTRL_RESULT_PARAMETER_ERROR, REMOTECTRL_RESULT_SYSTEM_ERROR,                                                              REMOTECTRL_RESULT_NOT_OPEN]",
        sRemoteCtrl_CallOpen },
    { "_Close", "",
        "result:[REMOTECTRL_RESULT_TIMEOUT, REMOTECTRL_RESULT_OK,                                                              REMOTECTRL_RESULT_NOT_SUPPORTED, REMOTECTRL_RESULT_NOT_ALLOWED,                                                              REMOTECTRL_RESULT_PARAMETER_ERROR, REMOTECTRL_RESULT_SYSTEM_ERROR,                                                              REMOTECTRL_RESULT_NOT_OPEN]",
        sRemoteCtrl_CallClose },
    { "_Swdl", "mode:STRING",
        "result:[REMOTECTRL_RESULT_TIMEOUT, REMOTECTRL_RESULT_OK,                                                              REMOTECTRL_RESULT_NOT_SUPPORTED, REMOTECTRL_RESULT_NOT_ALLOWED,                                                              REMOTECTRL_RESULT_PARAMETER_ERROR, REMOTECTRL_RESULT_SYSTEM_ERROR,                                                              REMOTECTRL_RESULT_NOT_OPEN]",
        sRemoteCtrl_CallSwdl },
    { "_SetEventDestination", "destination:STRING",
        "result:[REMOTECTRL_RESULT_TIMEOUT, REMOTECTRL_RESULT_OK,                                                              REMOTECTRL_RESULT_NOT_SUPPORTED, REMOTECTRL_RESULT_NOT_ALLOWED,                                                              REMOTECTRL_RESULT_PARAMETER_ERROR, REMOTECTRL_RESULT_SYSTEM_ERROR,                                                              REMOTECTRL_RESULT_NOT_OPEN]",
        sRemoteCtrl_CallSetEventDestination },
    { "_ReadLoop", "handle:INT,                codec:[CODEC_NONE, CODEC_HEX]",
        "data:STRING,                error:[READ_ERROR_NONE, READ_ERROR_DATA_LEAK, READ_ERROR_TIMEOUT, READ_ERROR_DEFAULT]",
        sRemoteCtrl_CallTestReadLoop },
    { "_AudioRequired", "switch:INT",
        "result:[BTHS_RESULT_TIMEOUT, BTHS_RESULT_OK, BTHS_RESULT_NOT_SUPPORTED, BTHS_RESULT_NOT_ALLOWED, BTHS_RESULT_PARAMETER_ERROR, BTHS_RESULT_SYSTEM_ERROR, BTHS_RESULT_ABORTED, BTHS_RESULT_NOT_OPEN, BTHS_RESULT_UNKNOWN, BTHS_RESULT_INCORRECT_PWD, BTHS_RESULT_MEMORY_FULL, BTHS_RESULT_INVALID_INDEX, BTHS_RESULT_NOT_FOUND, BTHS_RESULT_NO_NET_SERVICE, BTHS_RESULT_TMP_NOT_AVAIL, BTHS_RESULT_NET_TIMEOUT, BTHS_RESULT_NET_NOT_ALLOW]",
        RemoteCtrl_IsBusy },
    { "_SWDL_GetVersion", "",
        "protocol:INT, sys_name:STRING, hw_num:STRING, hw_ver:STRING, sw_num:STRING, sw_ver:STRING, ser_num:STRING, spare_part_num:STRING, info:STRING, mod_id:LIST (1) OF INT, mod_name:LIST (1) OF STRING, app_ver:LIST (1) OF INT, ecu_origin_hw:INT, supp_id_hw:INT, diag_ver_hw:INT, reserved_hw:INT, hw_ver_hw:STRING, sw_ver_hw:STRING, part_no_hw:STRING, no_modules_sw:INT, ecu_origin_sw:INT, supp_id_sw:INT, diag_ver_sw:INT, reserved_sw:INT, sw_ver_sw:STRING, part_no_sw:STRING, result:[BTHS_RESULT_TIMEOUT, BTHS_RESULT_OK, BTHS_RESULT_NOT_SUPPORTED, BTHS_RESULT_NOT_ALLOWED, BTHS_RESULT_PARAMETER_ERROR, BTHS_RESULT_SYSTEM_ERROR, BTHS_RESULT_ABORTED, BTHS_RESULT_NOT_OPEN, BTHS_RESULT_UNKNOWN, BTHS_RESULT_INCORRECT_PWD, BTHS_RESULT_MEMORY_FULL, BTHS_RESULT_INVALID_INDEX, BTHS_RESULT_NOT_FOUND, BTHS_RESULT_NO_NET_SERVICE, BTHS_RESULT_TMP_NOT_AVAIL, BTHS_RESULT_NET_TIMEOUT, BTHS_RESULT_NET_NOT_ALLOW]",
        RcssMsgReceive_SwdlGetVersion },
    { 0 },
};

static __inline__ int sRemoteCtrl_CheckDefValues(struct GcfSrv *m, void *cfg)
{
    int fail = 0;
    int tmp;
    const char *value;
    unsigned int len;
    const char *value2;
    unsigned int len2;

    tmp = 0;
    value = 0;
    len = 0;
    value2 = 0;
    len2 = 0;
    if (m == 0) {
        fail = 1;
    } else if (cfg == 0) {
        CDispatcher_SendError2Router(m->owner, "sRemoteCtrl_CheckDefValues(): invalid parameter.");
        fail = 1;
    } else if (Config_GetInt(cfg, m->info->component, "StringListSize", 0, 1, 1000, 30, &tmp) != 0) {
        CDispatcher_SendError2Router(m->owner,
            "sRemoteCtrl_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
        fail = 1;
    } else if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "Name", m->info->component, &value, &len) != 0) {
        CDispatcher_SendError2Router(m->owner, "sRemoteCtrl_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
        fail = 1;
    } else if ((m->name = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
        CDispatcher_SendError2Router(m->owner, "sRemoteCtrl_CheckDefValues(): StarRec_PAL_calloc() failed.");
        fail = 1;
    } else if (StarRec_PAL_strcpy(m->name, value) == 0) {
        CDispatcher_SendError2Router(m->owner, "sRemoteCtrl_CheckDefValues(): StarRec_PAL_strcpy() failed.");
        fail = 1;
    }

    if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "BthsTestSuiteConnect", "", &value2, &len2) != 0) {
        if (m != 0)
            CDispatcher_SendError2Router(m->owner,
                "sRemoteCtrl_CheckDefValues(): ConfigMgr_GetValueStringDef(RCSS_KEY_BTHS_TEST_SUITE_CONNECT) failed.");
        fail = 1;
    } else if (len2 != 0) {
        if ((m->testService = internStarRec_PAL_calloc(len2 + 1, 1)) == 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "sRemoteCtrl_CheckDefValues(): StarRec_PAL_calloc() failed.");
            fail = 1;
        } else if (StarRec_PAL_strcpy(m->testService, value2) == 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sRemoteCtrl_CheckDefValues(): StarRec_PAL_strcpy(TestSuiteConnect) failed.");
            fail = 1;
        }
    }

    if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "BthsTestSuiteBtAddr", "", &value2, &len2) != 0) {
        if (m != 0)
            CDispatcher_SendError2Router(m->owner,
                "sRemoteCtrl_CheckDefValues(): ConfigMgr_GetValueStringDef(RCSS_KEY_BTHS_TEST_SUITE_BTADDR) failed.");
        fail = 1;
    } else if (len2 != 0) {
        if ((m->testAddr = internStarRec_PAL_calloc(len2 + 1, 1)) == 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "sRemoteCtrl_CheckDefValues(): StarRec_PAL_calloc() failed.");
            fail = 1;
        } else if (StarRec_PAL_strcpy(m->testAddr, value2) == 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sRemoteCtrl_CheckDefValues(): StarRec_PAL_strcpy(TestSuiteBtAddr) failed.");
            fail = 1;
        }
    }

    if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "BthsTestSuitePassKey", "2468", &value2, &len2) != 0) {
        if (m != 0)
            CDispatcher_SendError2Router(m->owner,
                "sRemoteCtrl_CheckDefValues(): ConfigMgr_GetValueStringDef(RCSS_KEY_BTHS_TEST_SUITE_PASSKEY) failed.");
        fail = 1;
    } else if (len2 != 0) {
        if ((m->testPasskey = internStarRec_PAL_calloc(len2 + 1, 1)) == 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "sRemoteCtrl_CheckDefValues(): StarRec_PAL_calloc() failed.");
            fail = 1;
        } else if (StarRec_PAL_strcpy(m->testPasskey, value2) == 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner,
                    "sRemoteCtrl_CheckDefValues(): StarRec_PAL_strcpy(TestSuitePassKey) failed.");
            fail = 1;
        }
    }
    return fail;
}

static __inline__ int sRemoteCtrl_RegisterCallbacks(struct GcfSrv *m)
{
    int fail = 0;
    struct RcCall *e;
    char *n;

    if (m == 0) {
        fail = 1;
    } else if (CDispatcher_AddCallMsgListener(m->owner, m->info->service, m->name, "",
        "result:[REMOTECTRL_RESULT_TIMEOUT, REMOTECTRL_RESULT_OK,                                                              REMOTECTRL_RESULT_NOT_SUPPORTED, REMOTECTRL_RESULT_NOT_ALLOWED,                                                              REMOTECTRL_RESULT_PARAMETER_ERROR, REMOTECTRL_RESULT_SYSTEM_ERROR,                                                              REMOTECTRL_RESULT_NOT_OPEN]",
                                              sRemoteCtrl_CallbackDefault, m) != 0) {
        CDispatcher_SendError2Router(m->owner,
            "sRemoteCtrl_RegisterCallbacks(): CDispatcher_AddCallMsgListener() failed.");
        fail = 1;
    } else {
        e = rc_calls;
        while (!(e->name == 0 && e->fn == 0) && !fail) {
            if (e->name != 0 && e->fn != 0) {
                n = internStarRec_PAL_calloc(StarRec_PAL_strlen(m->name) + StarRec_PAL_strlen(e->name) + 1, 1);
                if (n == 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sRemoteCtrl_RegisterCallbacks(): StarRec_PAL_calloc() failed.");
                    e++;
                    continue;
                }
                StarRec_PAL_strcpy(n, m->name);
                StarRec_PAL_strcat(n, e->name);
                if (CDispatcher_AddCallMsgListener(m->owner, m->info->service, n, e->a, e->b, e->fn, m) != 0) {
                    fail = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sRemoteCtrl_RegisterCallbacks(): CDispatcher_AddCallMsgListener() failed.");
                }
                internStarRec_PAL_free(n);
            }
            e++;
        }
    }
    if (fail == 0) {
        if (CDispatcher_AddRespMsgListenerSrc(m->owner, m->info->service, m->name,
                                              sRemoteCtrl_ResponseCallback, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "sRemoteCtrl_RegisterCallbacks(): CDispatcher_AddRespMsgListenerSrc() failed.");
        }
    }
    if (fail == 0) {
        if (CDispatcher_AddEvntMsgListener(m->owner, m->info->service, m->name,
                                           sRemoteCtrl_EventCallback, m) != 0) {
            fail = 1;
            CDispatcher_SendError2Router(m->owner,
                "sRemoteCtrl_RegisterCallbacks(): CDispatcher_AddEvntMsgListener() failed.");
        }
    }
    return fail;
}

int RemoteCtrl_Init(struct GcfSrv **pc, void *owner, void *cfg, struct RcInfo *info) __asm__("FUN_080fd574");

int RemoteCtrl_Init(struct GcfSrv **pc, void *owner, void *cfg, struct RcInfo *info)
{
    int ret = 0;
    struct GcfSrv *m = 0;
    char buf[200];

    if (pc == 0 || owner == 0 || cfg == 0 || info == 0 || (m = internStarRec_PAL_calloc(1, 0x5e4)) == 0) {
        ret = 1;
    } else {
        StarRec_PAL_memset(m, 0, 0x5e4);
        m->state = 2;
        m->codecName = "CODEC_HEX";
        m->owner = owner;
        m->info = info;
        if (MsgQ_Init(m->queue, 0x46, 8, m->queueBuf) != 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: MsgQ_Init(pHandle->Write.Queue) failed.");
            ret = 1;
        }
        if (MsgQ_Init(m->dnlQueue, 0x46, 8, m->dnlBuf) != 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: MsgQ_Init(pHandle->Write.DnlQueue) failed.");
            ret = 1;
        } else if (StarRec_PAL_MutexInit(&m->writeMutex) != 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: StarRec_PAL_MutexInit(Write) failed.");
            ret = 1;
        } else if (MsgQueue_Init(&m->mq, 0x23) != 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: MsgQueue_Init() failed.");
            ret = 1;
        } else if (StarRec_PAL_MutexInit(&m->grcMutex) != 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: StarRec_PAL_MutexInit(Read) failed.");
            ret = 1;
        }
        if (MsgQ_Init(m->readQueue, 10, 4, m->readBuf) != 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: MsgQ_Init(pHandle->SrvMsg.Queue) failed.");
            ret = 1;
        } else if (StarRec_PAL_MutexInit(&m->mutex) != 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: StarRec_PAL_MutexInit(SrvMsg) failed.");
            ret = 1;
        } else if (sRemoteCtrl_CheckDefValues(m, cfg) != 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: sRemoteCtrl_CheckDefValues() failed.");
            ret = 1;
        } else if (StarRec_StrCodecMgrInit(&m->codecMgr, codec_tab) != 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: StarRec_StrCodecMgrInit() failed.");
            ret = 1;
        } else if (StarRecUniConv_Init(&m->uniConv, "ISO_8859-1", 0, 0, 0) != 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: StarRecUniConv_Init() failed.");
            ret = 1;
        } else if (StarRec_PAL_SemaInit(&m->processSema, 0) != 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner,
                    "RemoteCtrl_Init: StarRec_PAL_SemaInit(timExpiry.pShutdownSema) failed.");
            ret = 1;
        } else if (StarRec_PAL_SemaInit(&m->timerSema, 0) != 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: StarRec_PAL_SemaInit(pShutdownSema) failed.");
            ret = 1;
        } else if (StarRec_PAL_SemaInit(&m->sema20, 0) != 0) {
            if (m != 0)
                CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: StarRec_PAL_SemaInit(pProcessSema) failed.");
            ret = 1;
        } else {
            if ((m->grc = internStarRec_PAL_calloc(1, 0x94a4)) == 0) {
                if (m != 0)
                    CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: StarRec_PAL_calloc() failed.");
                ret = 1;
            } else if (GRemoteCtrl_Init(m->grc, m) != 0) {
                if (m != 0)
                    CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: GRemote_Init() failed.");
                ret = 1;
            } else if (StarRec_PAL_ThreadInit(&m->processThread, "TimerThread", 3) != 0) {
                if (m != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "RemoteCtrl_Init: StarRec_PAL_ThreadInit(TimerThread) failed.");
                ret = 1;
            } else if (StarRec_PAL_ThreadInit(&m->timerThread, "ProcessThread", 3) != 0) {
                if (m != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "RemoteCtrl_Init: StarRec_PAL_ThreadInit(ProcessThread) failed.");
                ret = 1;
            } else if (sRemoteCtrl_RegisterCallbacks(m) != 0) {
                if (m != 0)
                    CDispatcher_SendError2Router(m->owner, "RemoteCtrl_Init: sRemoteCtrl_RegisterCallbacks() failed.");
                ret = 1;
            } else if (StarRec_PAL_ThreadCreate(m->processThread, sRemoteCtrl_ProcessThread, m) != 0) {
                if (m != 0)
                    CDispatcher_SendError2Router(m->owner,
                        "RemoteCtrl_Init: StarRec_PAL_ThreadCreate(timExpiry.pThread) failed.");
                ret = 1;
            } else {
                m->processRunning = 1;
            }
            if (ret == 0) {
                if (StarRec_PAL_ThreadCreate(m->timerThread, sRemoteCtrl_TimerThread, m) != 0) {
                    if (m != 0)
                        CDispatcher_SendError2Router(m->owner,
                            "RemoteCtrl_Init: StarRec_PAL_ThreadCreate(pProcessThread) failed.");
                    ret = 1;
                } else {
                    m->timerRunning = 1;
                }
                if (ret == 0)
                    *pc = m;
            }
        }
        if (ret != 0)
            RemoteCtrl_DeInit(&m);
    }
    sprintf(buf, "RemoteCtrl_Init: finished for %s!", m->name);
    if (m != 0)
        CDispatcher_SendInfo2Router(m->owner, buf);
    return ret;
}
