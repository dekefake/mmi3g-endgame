/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccessInfo {
    void *service;
    const char *component;
};

struct NetAccessSerial {
    int port;
    int baud;
    int data;
    int parity;
    int flow;
    int stop;
};

struct NetAccessLine {
    char port[44];
    int polarity;
};

struct NetAccessCmd {
    int f0;
    const char *cmd;
    int f8;
    int type;
    int f10;
};

struct NetAccessNad {
    const char *name;
    int f4;
    int f8;
    int fc;
    struct NetAccessCmd *cmds;
};

struct SermuxChannel {
    char name[36];
    int dlci;
    int port;
};

struct NetAccessPort {
    int open;
    int owned;
    char flag;
    char pad9[3];
    char fc[8];
    int f14[9];
    int f38;
};

struct NetAccessCall {
    const char *name;
    const char *a;
    const char *b;
    void (*cb)(void);
};

struct NetAccess {
    void *owner;
    void *config;
    struct NetAccessInfo *info;
    void *readThread;
    void *readSema;
    int readRunning;
    void *mutex18;
    void *powerThread;
    void *powerSema;
    int powerRunning;
    void *mutex28;
    void *updateThread;
    void *updateSema;
    int updateRunning;
    void *restoreThread;
    void *restoreSema;
    int restoreRunning;
    void *mutex44;
    void *escThread;
    void *escSema;
    int escRunning;
    void *mutex54;
    int portType;
    void *io;
    struct NetAccessSerial serial;
    struct NetAccessSerial serialCur;
    void *nad;
    struct NetAccessCmd *cmds;
    int f98;
    int f9c;
    int fa0;
    char *ctrlDevice;
    struct NetAccessLine onOff;
    struct NetAccessLine reset;
    struct NetAccessLine statusLine;
    struct NetAccessLine enable;
    char *nadName;
    void *buf16c;
    void *buf170;
    void *buf174;
    char *settingsFile;
    int f17c;
    int f180;
    int f184;
    int f188;
    int powerStatus;
    int initialPower;
    int wakeUpDelay;
    int wakeUpRetries;
    int f19c;
    int f1a0;
    void *sema1a4;
    int f1a8;
    int f1ac;
    int f1b0;
    char f1b4[0x210];
    int f3c4;
    int f3c8;
    void *buf3cc;
    void *buf3d0;
    char pad3d4[0x3e0 - 0x3d4];
    struct NetAccessPort port[5];
    int f50c;
    int f510;
    unsigned int nmux;
    int f518;
    int f51c;
    int f520;
    struct SermuxChannel *channels;
    char f528[20];
    void *gcf53c;
    void *gcf540;
    void *readResp[4];
    int readPending[4];
    void *queues[4];
    char pad574[0x7f8 - 0x574];
    struct NetAccess *codecMgr;
    void *eventMgr;
    char log[0x104];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void *StarRec_PAL_memset(void *p, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
int ConfigMgr_Init(void **cfg) __asm__("ConfigMgr_Init");
int ConfigMgr_LoadFile(void *cfg, const char *file, const char *mode) __asm__("ConfigMgr_LoadFile");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def, const char **value,
                                unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
int ConfigMgr_GetArrayCount(void *cfg, const char *sec, const char *key, unsigned int *count) __asm__("ConfigMgr_GetNumValueElems");
int ConfigMgr_GetIntArrayItem(void *cfg, const char *sec, const char *key, unsigned int idx, int *val) __asm__("ConfigMgr_GetValueIntegerElem");
int ConfigMgr_GetValueStringElem(void *cfg, const char *section, const char *key, unsigned int i, const char **s,
                                 unsigned int *len) __asm__("ConfigMgr_GetValueStringElem");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, int *out)
    __asm__("ConfigMgr_GetValueIntegerElemDef");
int StarRec_PAL_MutexInit(void **mutex) __asm__("StarRec_PAL_MutexInit");
int StarRec_PAL_SemaInit(void **s, int n) __asm__("StarRec_PAL_SemaInit");
int EventMgr_Init(void **m, void *owner) __asm__("EventMgr_Init");
int StarRec_StrCodecMgrInit(void **mgr, const void **codecs) __asm__("StarRec_StrCodecMgrInit");
int StarRec_PAL_ThreadInit(void **thread, const char *name, int prio) __asm__("StarRec_PAL_ThreadInit");
int StarRec_PAL_ThreadCreate(void *thread, void *(*func)(void *), void *arg) __asm__("StarRec_PAL_ThreadCreate");
int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int StarRec_PAL_NADOpen(void **nad, const char *device, struct NetAccessLine onOff, struct NetAccessLine reset,
                        struct NetAccessLine status, struct NetAccessLine enable) __asm__("StarRec_PAL_NADOpen");
int StarRec_PAL_NADEnableOutputs(void *nad, int enable) __asm__("StarRec_PAL_NADEnableOutputs");
int StarRec_PAL_NADGetPowerState(void *nad) __asm__("StarRec_PAL_NADGetStatus");
int StarRec_PAL_NADReset(void *nad) __asm__("StarRec_PAL_NADReset");
int NetAccess_DeInit(struct NetAccess **pp) __asm__("FUN_0814f2ac");
void *sNetAccess_NADPowerThread(void *arg) __asm__("FUN_08151cb4");

extern struct NetAccessNad netAccess_nads[] __asm__("d_083b16d0");

int NetAccess_Init(struct NetAccess **pp, void *owner, void *cfg, struct NetAccessInfo *info) __asm__("FUN_0814f688");

void StarRec_NoneCodecEncode();
void StarRec_NoneCodecDecode();
void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

const void *netAccess_codecs[] __asm__("d_083b16ac") = {
    "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode, "CODEC_HEX", StarRec_HexCodecEncode,
    StarRec_HexCodecDecode, 0, 0, 0
};

void sNetAccess_OpenCallback() __asm__("FUN_0814c818");
void sNetAccess_CloseCallback() __asm__("FUN_0814cccc");
void sNetAccess_WriteCallback() __asm__("FUN_08150bb0");
void sNetAccess_ReadCallback() __asm__("FUN_0814cfb8");
void sNetAccess_GetPowerCallback() __asm__("FUN_0814d374");
void sNetAccess_SetPowerCallback() __asm__("FUN_0814d490");
void sNetAccess_SetDefPwrCallbk() __asm__("FUN_0814d730");
void sNetAccess_GetVerCallback() __asm__("FUN_0814efbc");
void sNetAccess_StUpdateCallback() __asm__("FUN_0814d8b4");
void sNetAccess_TransferCallback() __asm__("FUN_0814dac8");
void sNetAccess_FiUpdateCallback() __asm__("FUN_0814dd58");
void sNetAccess_SetEvDstCallback() __asm__("FUN_0814df3c");
void sNetAccess_RegEventCallback() __asm__("FUN_0814e1dc");
void sNetAccess_DeRegEvntCallbck() __asm__("FUN_0814e548");
void sNetAccess_GetStatCallback() __asm__("FUN_0814e734");
void sNetAccess_RestFactCallback() __asm__("FUN_0814e84c");
void sNetAccess_GetIODumpCback() __asm__("FUN_0814e9c0");

struct NetAccessCall netAccess_calls[] __asm__("d_083b17e8") = {
    { "NetAccess_Open", "device:STRING",
        "handle:INT, dlci:INT, max_read:INT, max_write:INT, result:[NET_ACCESS_RESULT_OK, NET_ACCESS_RESULT_NOT_ALLOWED, NET_ACCESS_RESULT_SYSTEM_ERROR]",
        sNetAccess_OpenCallback },
    { "NetAccess_Close", "handle:INT",
        "result:[NET_ACCESS_RESULT_OK, NET_ACCESS_RESULT_PARAMETER_ERROR, NET_ACCESS_RESULT_NOT_OPEN, NET_ACCESS_RESULT_SYSTEM_ERROR]",
        sNetAccess_CloseCallback },
    { "NetAccess_Write", "handle:INT, codec:[CODEC_NONE, CODEC_HEX], data:STRING",
        "error:[WRITE_ERROR_NONE, WRITE_ERROR_NOT_OPEN, WRITE_ERROR_PHONE_OFF, WRITE_ERROR_DEFAULT]",
        sNetAccess_WriteCallback },
    { "NetAccess_Read", "handle:INT, codec:[CODEC_NONE, CODEC_HEX]",
        "data:STRING, error:[READ_ERROR_NONE, READ_ERROR_NOT_OPEN, READ_ERROR_PHONE_OFF, READ_ERROR_DEFAULT]",
        sNetAccess_ReadCallback },
    { "NetAccess_GetPhonePower", "", "power_state:[UNDEFINED, CHECK, OFF, ON]", sNetAccess_GetPowerCallback },
    { "NetAccess_SetPhonePower", "power_state:[OFF, ON]",
        "result:[NET_ACCESS_RESULT_OK, NET_ACCESS_RESULT_NOT_ALLOWED, NET_ACCESS_RESULT_PARAMETER_ERROR, NET_ACCESS_RESULT_SYSTEM_ERROR, NET_ACCESS_RESULT_NOT_OPEN]",
        sNetAccess_SetPowerCallback },
    { "NetAccess_SetDefaultPower", "power_state:[OFF, ON]",
        "result:[NET_ACCESS_RESULT_OK, NET_ACCESS_RESULT_NOT_ALLOWED, NET_ACCESS_RESULT_PARAMETER_ERROR, NET_ACCESS_RESULT_SYSTEM_ERROR]",
        sNetAccess_SetDefPwrCallbk },
    { "NetAccess_GetVersion", "",
        "def_version_list:LIST (2) OF STRING, need_version_list:LIST (2) OF STRING, getversion_error:[NET_ACCESS_RESULT_OK, NET_ACCESS_RESULT_NOT_ALLOWED, NET_ACCESS_RESULT_SYSTEM_ERROR]",
        sNetAccess_GetVerCallback },
    { "NetAccess_StartUpdate", "datasize:INT",
        "result:[NET_ACCESS_RESULT_OK, NET_ACCESS_RESULT_NOT_ALLOWED, NET_ACCESS_RESULT_PARAMETER_ERROR, NET_ACCESS_RESULT_SYSTEM_ERROR, NET_ACCESS_RESULT_NOT_OPEN]",
        sNetAccess_StUpdateCallback },
    { "NetAccess_TransferData", "data:STRING",
        "result:[NET_ACCESS_RESULT_OK, NET_ACCESS_RESULT_NOT_ALLOWED, NET_ACCESS_RESULT_PARAMETER_ERROR, NET_ACCESS_RESULT_SYSTEM_ERROR, NET_ACCESS_RESULT_NOT_OPEN, NET_ACCESS_RESULT_RETRY]",
        sNetAccess_TransferCallback },
    { "NetAccess_FinishUpdate", "",
        "success:[UPDATE_RESULT_OK, UPDATE_RESULT_ABORTED, UPDATE_RESULT_ERROR], result:[NET_ACCESS_RESULT_OK, NET_ACCESS_RESULT_NOT_ALLOWED, NET_ACCESS_RESULT_SYSTEM_ERROR, NET_ACCESS_RESULT_NOT_OPEN]",
        sNetAccess_FiUpdateCallback },
    { "NetAccess_SetEventDestination", "destination:STRING",
        "result:[NET_ACCESS_RESULT_OK, NET_ACCESS_RESULT_PARAMETER_ERROR]", sNetAccess_SetEvDstCallback },
    { "NetAccess_RegisterEvents", "event_list: LIST (1) OF STRING",
        "result:[NET_ACCESS_RESULT_OK, NET_ACCESS_RESULT_PARAMETER_ERROR]", sNetAccess_RegEventCallback },
    { "NetAccess_DeRegisterEvents", "event_list: LIST (1) OF STRING",
        "result:[NET_ACCESS_RESULT_OK, NET_ACCESS_RESULT_PARAMETER_ERROR]", sNetAccess_DeRegEvntCallbck },
    { "NetAccess_GetStatus", "",
        "status:[NAD_STATUS_UNDEFINED, NAD_STATUS_NOT_AVAILABLE, NAD_STATUS_STARTUP, NAD_STATUS_READY, NAD_STATUS_RECOVER, NAD_STATUS_INOPERABLE, NAD_STATUS_UPDATING]",
        sNetAccess_GetStatCallback },
    { "NetAccess_RestoreFactorySettings", "",
        "result:[NET_ACCESS_RESULT_OK, NET_ACCESS_RESULT_NOT_ALLOWED, NET_ACCESS_RESULT_SYSTEM_ERROR]",
        sNetAccess_RestFactCallback },
    { "NetAccess_GetIODump", "",
        "data:STRING, error:[NET_ACCESS_RESULT_OK, NET_ACCESS_RESULT_NOT_ALLOWED, NET_ACCESS_RESULT_SYSTEM_ERROR]",
        sNetAccess_GetIODumpCback },
    { 0 },
};

static __inline__ int sNetAccess_CheckDefValues(struct NetAccess *const m, void *const cfg)
{
    int err;
    char buf[128];
    const char *value;
    unsigned int len;
    int val;
    unsigned int names;
    unsigned int numbers;
    unsigned int i;
    unsigned int j;
    int chan;
    int id = -1;
    int r;

    value = 0;
    i = 0;
    len = 0;
    names = 0;
    numbers = 0;
    val = 0;
    err = 0;
    if (m == 0)
        err = 1;
    else if (cfg == 0) {
        CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): invalid parameter.");
        err = 1;
    } else {
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "SettingsFile", "", &value, &len) != 0) {
            CDispatcher_SendError2Router(m->owner,
                "sNetAccess_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
            err = 1;
        } else if (len != 0) {
            if (ConfigMgr_Init(&m->config) != 0) {
                CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): ConfigMgr_Init() failed.");
                err = 1;
            } else {
                r = ConfigMgr_LoadFile(m->config, value, "*");
                if (r != 0) {
                    if (r != 5 && r != 6 && r != 8 && r != 9) {
                        CDispatcher_SendError2Router(m->owner,
                            "sNetAccess_CheckDefValues(): ConfigMgr_LoadFile() failed.");
                        err = 1;
                    }
                }
            }
            if ((m->settingsFile = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
                CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): StarRec_PAL_calloc() failed.");
                err = 1;
            } else if (StarRec_PAL_strcpy(m->settingsFile, value) == 0) {
                CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): gcf_strcpy() failed.");
                err = 1;
            }
        }
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "NADName", "", &value, &len) != 0) {
            CDispatcher_SendError2Router(m->owner,
                "sNetAccess_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
            err = 1;
        } else if ((m->nadName = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
            CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): StarRec_PAL_calloc() failed.");
            err = 1;
        } else if (StarRec_PAL_strcpy(m->nadName, value) == 0) {
            CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): gcf_strcpy() failed.");
            err = 1;
        } else {
            i = 0;
            id = -1;
            while ((netAccess_nads[i].name != 0) & (id == -1)) {
                if (StarRec_PAL_strcmp(m->nadName, netAccess_nads[i].name) == 0)
                    id = i;
                else
                    i++;
            }
            if (id >= 0) {
                m->cmds = netAccess_nads[i].cmds;
                m->f98 = netAccess_nads[i].f4;
                m->fa0 = netAccess_nads[i].f8;
                m->f9c = netAccess_nads[i].fc;
            }
        }
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "PortType", "Undefined", &value, &len) != 0) {
            CDispatcher_SendError2Router(m->owner,
                "sNetAccess_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
            err = 1;
        } else if (StarRec_PAL_strcmp(value, "Serial") == 0)
            m->portType = 0;
        else
            m->portType = 0;
        if (m->portType == 0) {
        if (Config_GetInt(cfg, m->info->component, "PortNumber", 0, 1, 10, 1, &m->serial.port) != 0) {
            CDispatcher_SendError2Router(m->owner,
                "sNetAccess_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
            err = 1;
        } else if (Config_GetInt(cfg, m->info->component, "Bitrate", 0, 19200, 921600, 115200, &val) != 0) {
            CDispatcher_SendError2Router(m->owner,
                "sNetAccess_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
            err = 1;
        } else {
            i = 0;
            id = -1;
            if (m->cmds != 0) {
                while ((m->cmds[i].cmd != 0) & (id == -1)) {
                    if (m->cmds[i].type == 1)
                        id = i;
                    else
                        i++;
                }
            }
            switch (val) {
            case 19200:
                m->serial.baud = 8;
                if (id >= 0)
                    m->cmds[id].cmd = "AT+IPR=19200\r";
                break;
            case 38400:
                m->serial.baud = 9;
                if (id >= 0)
                    m->cmds[id].cmd = "AT+IPR=38400\r";
                break;
            case 57600:
                m->serial.baud = 11;
                if (id >= 0)
                    m->cmds[id].cmd = "AT+IPR=57600\r";
                break;
            case 115200:
                m->serial.baud = 12;
                if (id >= 0)
                    m->cmds[id].cmd = "AT+IPR=115200\r";
                break;
            case 230400:
                m->serial.baud = 13;
                if (id >= 0)
                    m->cmds[id].cmd = "AT+IPR=230400\r";
                break;
            case 460800:
                m->serial.baud = 14;
                if (id >= 0)
                    m->cmds[id].cmd = "AT+IPR=460800\r";
                break;
            default:
                CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): invalid Bitrate.");
                err = 1;
                break;
            }
            m->serial.data = 1;
            m->serial.parity = 0;
            m->serial.flow = 0;
            m->serial.stop = 2;
        }
        } else {
            CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): Port type undefined.");
            err = 1;
        }
        m->serialCur = m->serial;
        if (Config_GetInt(cfg, m->info->component, "SermuxChannels", 0, 0, 4, 1, (int *)&m->nmux) != 0) {
            CDispatcher_SendError2Router(m->owner,
                "sNetAccess_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
            err = 1;
        } else if (m->nmux != 0) {
            i = 0;
            id = -1;
            if (m->cmds != 0) {
                while ((m->cmds[i].cmd != 0) & (id == -1)) {
                    if (m->cmds[i].type == 2)
                        id = i;
                    else
                        i++;
                }
            if (id >= 0) {
                if (m->nmux <= 3)
                    m->cmds[id].cmd = "AT^SCFG=\"MEopMode/Mux/Instances\",\"3\"\r";
                else if (m->nmux == 4)
                    m->cmds[id].cmd = "AT^SCFG=\"MEopMode/Mux/Instances\",\"4\"\r";
                else {
                    CDispatcher_SendError2Router(m->owner,
                        "sNetAccess_CheckDefValues(): invalid number of SERMUX channels.");
                    err = 1;
                }
            }
            }
        }
        if (ConfigMgr_GetArrayCount(cfg, m->info->component, "SermuxPortNames", &names) != 0) {
            CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): ConfigMgr_GetNumValueElems() failed.");
            err = 1;
        } else if (names == 0) {
            CDispatcher_SendError2Router(m->owner,
                "sNetAccess_CheckDefValues(): SERMUX channels allocation undefined.");
            err = 1;
        } else if (ConfigMgr_GetArrayCount(cfg, m->info->component, "SermuxPortNumbers", &numbers) != 0) {
            CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): ConfigMgr_GetNumValueElems() failed.");
            err = 1;
        } else if (names != numbers) {
            CDispatcher_SendError2Router(m->owner,
                "sNetAccess_CheckDefValues(): number of SermuxPortNumbers does not match number of SermuxPortNames.");
            err = 1;
        } else if ((m->channels = internStarRec_PAL_calloc(names + 1, sizeof(struct SermuxChannel))) == 0) {
            CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): StarRec_PAL_calloc() failed.");
            err = 1;
        } else {
            chan = 0;
            for (i = 0; (names > i) & !err; i++) {
                if (ConfigMgr_GetIntArrayItem(cfg, m->info->component, "SermuxPortNumbers", i, &val) != 0) {
                    CDispatcher_SendError2Router(m->owner,
                        "sNetAccess_CheckDefValues(): ConfigMgr_GetValueIntegerElem() failed.");
                    err = 1;
                } else if ((unsigned int)val > 61) {
                    StarRec_PAL_sprintf(buf, "sNetAccess_CheckDefValues(): %s[%d] exceeds MAX_VALUE_DLCI (%d > %d)",
                        "SermuxPortNumbers", i, val, 61);
                    CDispatcher_SendError2Router(m->owner, buf);
                    err = 1;
                } else if (ConfigMgr_GetValueStringElem(cfg, m->info->component, "SermuxPortNames", i, &value,
                    &len) != 0) {
                    CDispatcher_SendError2Router(m->owner,
                        "sNetAccess_CheckDefValues(): ConfigMgr_GetValueStringElem() failed.");
                    err = 1;
                } else if (len <= 32) {
                    StarRec_PAL_strncpy(m->channels[i].name, value, len);
                    m->channels[i].dlci = val;
                    m->channels[i].port = chan;
                    chan++;
                    for (j = 0; j < i; j++) {
                        if (val == m->channels[j].dlci) {
                            m->channels[i].port = m->channels[j].port;
                            chan--;
                        }
                    }
                    StarRec_PAL_sprintf(buf, "sNetAccess_CheckDefValues(): SERMUX channel #%d (port %d) is \"%s\"",
                        m->channels[i].dlci, m->channels[i].port, m->channels[i].name);
                    CDispatcher_SendInfo2Router(m->owner, buf);
                } else {
                    CDispatcher_SendError2Router(m->owner,
                        "sNetAccess_CheckDefValues(): length of SermuxPortName exceeds SERMUX_CHANNEL_NAME_MAX_LEN.");
                    err = 1;
                }
            }
            m->channels[names].dlci = 0;
        }
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "CtrlDevice", "", &value, &len) != 0) {
            CDispatcher_SendError2Router(m->owner,
                "sNetAccess_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
            err = 1;
        } else if ((m->ctrlDevice = internStarRec_PAL_calloc(len + 1, 1)) == 0) {
            CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): StarRec_PAL_calloc() failed.");
            err = 1;
        } else if (StarRec_PAL_strcpy(m->ctrlDevice, value) == 0) {
            CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): gcf_strcpy() failed.");
            err = 1;
        }
        if (len != 0) {
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "OnOffPort", "", &value, &len) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
                err = 1;
            } else if (len > 40) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_CheckDefValues(): length of port name exceeds length of array.");
                err = 1;
            } else if (StarRec_PAL_strcpy(m->onOff.port, value) == 0) {
                CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): gcf_strcpy() failed.");
                err = 1;
            }
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "ResetPort", "", &value, &len) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
                err = 1;
            } else if (len > 40) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_CheckDefValues(): length of port name exceeds length of array.");
                err = 1;
            } else if (StarRec_PAL_strcpy(m->reset.port, value) == 0) {
                CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): gcf_strcpy() failed.");
                err = 1;
            }
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "StatusPort", "", &value, &len) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
                err = 1;
            } else if (len > 40) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_CheckDefValues(): length of port name exceeds length of array.");
                err = 1;
            } else if (StarRec_PAL_strcpy(m->statusLine.port, value) == 0) {
                CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): gcf_strcpy() failed.");
                err = 1;
            }
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "EnablePort", "", &value, &len) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
                err = 1;
            } else if (len > 40) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_CheckDefValues(): length of port name exceeds length of array.");
                err = 1;
            } else if (StarRec_PAL_strcpy(m->enable.port, value) == 0) {
                CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): gcf_strcpy() failed.");
                err = 1;
            }
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "OnOffPolarity", "", &value, &len) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
                err = 1;
            } else if (StarRec_PAL_strcmp(value, "ACTIVE_LOW") == 0)
                m->onOff.polarity = -1;
            else if (StarRec_PAL_strcmp(value, "ACTIVE_HIGH") == 0)
                m->onOff.polarity = 1;
            else {
                CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): invalid polarity value.");
                err = 1;
            }
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "ResetPolarity", "", &value, &len) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
                err = 1;
            } else if (StarRec_PAL_strcmp(value, "ACTIVE_LOW") == 0)
                m->reset.polarity = -1;
            else if (StarRec_PAL_strcmp(value, "ACTIVE_HIGH") == 0)
                m->reset.polarity = 1;
            else {
                CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): invalid polarity value.");
                err = 1;
            }
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "StatusPolarity", "", &value, &len) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
                err = 1;
            } else if (StarRec_PAL_strcmp(value, "ACTIVE_LOW") == 0)
                m->statusLine.polarity = -1;
            else if (StarRec_PAL_strcmp(value, "ACTIVE_HIGH") == 0)
                m->statusLine.polarity = 1;
            else {
                CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): invalid polarity value.");
                err = 1;
            }
            if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "EnablePolarity", "", &value, &len) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
                err = 1;
            } else if (StarRec_PAL_strcmp(value, "ACTIVE_LOW") == 0)
                m->enable.polarity = -1;
            else if (StarRec_PAL_strcmp(value, "ACTIVE_HIGH") == 0)
                m->enable.polarity = 1;
            else {
                CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): invalid polarity value.");
                err = 1;
            }
        }
        if (ConfigMgr_GetValueStringDef(cfg, m->info->component, "InitialPowerState", "ON", &value, &len) != 0) {
            CDispatcher_SendError2Router(m->owner,
                "sNetAccess_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
            err = 1;
        } else if (StarRec_PAL_strcmp(value, "OFF") == 0)
            m->initialPower = 2;
        else if (StarRec_PAL_strcmp(value, "ON") == 0)
            m->initialPower = 4;
        else {
            CDispatcher_SendError2Router(m->owner, "sNetAccess_CheckDefValues(): invalid initial power status.");
            err = 1;
        }
        if (m->config != 0) {
            if (ConfigMgr_GetValueStringDef(m->config, 0, "DefaultPower", "", &value, &len) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
                err = 1;
            } else if (StarRec_PAL_strcmp(value, "OFF") == 0)
                m->initialPower = 2;
            else if (StarRec_PAL_strcmp(value, "ON") == 0)
                m->initialPower = 4;
        }
        if (Config_GetInt(cfg, m->info->component, "WakeUpRetries", 0, 1, 10000, 10, &val) != 0) {
            CDispatcher_SendError2Router(m->owner,
                "sNetAccess_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
            err = 1;
        } else
            m->wakeUpRetries = val;
        if (Config_GetInt(cfg, m->info->component, "WakeUpDelay", 0, 15, 300, 30, &val) != 0) {
            CDispatcher_SendError2Router(m->owner,
                "sNetAccess_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
            err = 1;
        } else
            m->wakeUpDelay = val * 10;
    }
    return err;
}

static __inline__ int sNetAccess_RegisterCallbacks(struct NetAccess *const m)
{
    int err = 0;
    struct NetAccessCall *p;
    int go;

    if (m == 0)
        err = 1;
    else {
        p = netAccess_calls;
        go = (p->name != 0) & !err;
        for (;;) {
            if (!go)
                break;
            if (CDispatcher_AddCallMsgListener(m->owner, m->info->service, p->name, p->a, p->b, p->cb, m) != 0) {
                CDispatcher_SendError2Router(m->owner,
                    "sNetAccess_RegistrCallbacks(): CDispatcher_AddCallMsgListener() failed.");
                err = 1;
            }
            p++;
            go = (p->name != 0) & !err;
        }
    }
    return err;
}

int NetAccess_Init(struct NetAccess **pp, void *owner, void *cfg, struct NetAccessInfo *info)
{
    int ret = 0;
    char buf[256];
    struct NetAccess *m = 0;
    int state = 1;
    int i;
    int j;
    int resets;
    int n;
    struct NetAccessPort *port;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((m = internStarRec_PAL_calloc(1, sizeof(struct NetAccess))) == 0) {
        CDispatcher_SendError2Router(owner, "NetAccess_Init(): no memory available.");
        ret = 1;
    } else {
        m->owner = owner;
        m->escThread = 0;
        m->info = info;
        m->escSema = 0;
        m->mutex44 = 0;
        m->mutex54 = 0;
        m->restoreRunning = 0;
        m->escRunning = 0;
        m->portType = 1;
        m->io = 0;
        m->config = 0;
        m->readThread = 0;
        m->powerThread = 0;
        m->updateThread = 0;
        m->restoreThread = 0;
        m->readSema = 0;
        m->powerSema = 0;
        m->updateSema = 0;
        m->restoreSema = 0;
        m->mutex18 = 0;
        m->mutex28 = 0;
        m->readRunning = 0;
        m->powerRunning = 0;
        m->updateRunning = 0;
        m->nad = 0;
        m->ctrlDevice = 0;
        m->nadName = 0;
        m->buf16c = 0;
        m->buf174 = 0;
        m->buf170 = 0;
        m->settingsFile = 0;
        m->cmds = 0;
        m->fa0 = 98;
        m->f98 = 0;
        m->f9c = 0;
        m->f17c = 0;
        m->f180 = 0;
        m->wakeUpDelay = -1;
        m->wakeUpRetries = -1;
        m->f19c = -1;
        m->f1a0 = -1;
        m->f184 = 0;
        m->f188 = 0;
        m->powerStatus = 0;
        m->initialPower = 0;
        m->sema1a4 = 0;
        m->f1a8 = 0;
        m->f1ac = 1;
        m->f1b0 = 0;
        m->gcf53c = 0;
        m->gcf540 = 0;
        m->f3c4 = 0;
        m->f3c8 = 0;
        m->nmux = 1;
        m->f510 = 0;
        m->f518 = 0;
        m->f51c = 0;
        m->f50c = 0;
        m->f520 = 0;
        m->channels = 0;
        m->buf3cc = 0;
        m->codecMgr = 0;
        m->buf3d0 = 0;
        m->eventMgr = 0;
        for (i = 0; i < 4; i++) {
            m->readResp[i] = 0;
            m->readPending[i] = 0;
            m->queues[i] = 0;
        }
        for (j = 0; j <= 4; j++) {
            port = &m->port[j];
            port->f38 = 0;
            port->flag = 0;
            port->open = 0;
            port->owned = 0;
            StarRec_PAL_memset(port->fc, 0, sizeof(port->fc));
            StarRec_PAL_memset(port->f14, 0, sizeof(port->f14));
            port->f14[0] = 0;
        }
        StarRec_PAL_memset(&m->onOff, 0, sizeof(m->onOff));
        StarRec_PAL_memset(&m->reset, 0, sizeof(m->reset));
        StarRec_PAL_memset(&m->statusLine, 0, sizeof(m->statusLine));
        StarRec_PAL_memset(&m->enable, 0, sizeof(m->enable));
        StarRec_PAL_memset(m->log, 0, sizeof(m->log));
        StarRec_PAL_memset(m->f528, 0, sizeof(m->f528));
        StarRec_PAL_memset(m->f1b4, 0, sizeof(m->f1b4));
        if (sNetAccess_CheckDefValues(m, cfg) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): sPhone_CheckDefValues() failed.");
            ret = 1;
        } else if (StarRec_PAL_MutexInit(&m->mutex18) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_MutexInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_MutexInit(&m->mutex28) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_MutexInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_MutexInit(&m->mutex44) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_MutexInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_MutexInit(&m->mutex54) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_MutexInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_SemaInit(&m->readSema, 0) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_SemaInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_SemaInit(&m->powerSema, 0) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_SemaInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_SemaInit(&m->updateSema, 0) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_SemaInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_SemaInit(&m->restoreSema, 0) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_SemaInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_SemaInit(&m->escSema, 0) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_SemaInit() failed.");
            ret = 1;
        } else if (EventMgr_Init(&m->eventMgr, m->owner) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): EventMgr_Init() failed.");
            ret = 1;
        } else if (StarRec_StrCodecMgrInit((void **)&m->codecMgr, netAccess_codecs) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_StrCodecMgrInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_ThreadInit(&m->readThread, "ProcessThread", 3) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_ThreadInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_ThreadInit(&m->powerThread, "NADPowerThread", 3) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_ThreadInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_ThreadInit(&m->updateThread, "UpdateThread", 3) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_ThreadInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_ThreadInit(&m->restoreThread, "RestoreThread", 3) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_ThreadInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_ThreadInit(&m->escThread, "ESCSequenceThread", 3) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_ThreadInit() failed.");
            ret = 1;
        } else if (sNetAccess_RegisterCallbacks(m) != 0) {
            CDispatcher_SendError2Router(owner, "NetAccess_Init(): sNetAccess_RegisterCallbacks() failed.");
            ret = 1;
        }
        n = m->nmux == 0 ? 1 : m->nmux;
        for (i = 0; i < n; i++) {
            if (MsgQueue_Init(&m->queues[i], 32) != 0) {
                CDispatcher_SendError2Router(owner, "NetAccess_Init(): MsgQueue_Init() failed.");
                ret = 1;
                break;
            }
        }
        if (ret == 0) {
            switch (StarRec_PAL_NADOpen(&m->nad, m->ctrlDevice, m->onOff, m->reset, m->statusLine, m->enable)) {
            case 1:
                CDispatcher_SendError2Router(owner, "NetAccess_Init(): Could not get handle for device control.");
                break;
            case 0:
                if (StarRec_PAL_NADEnableOutputs(m->nad, 0) != 0)
                    CDispatcher_SendInfo2Router(m->owner,
                        "NetAccess_Init(): StarRec_PAL_NADEnableOutputs(FALSE) returned ERROR.");
                state = StarRec_PAL_NADGetPowerState(m->nad);
                if (state != 1) {
                    CDispatcher_SendInfo2Router(m->owner, "NetAccess_Init(): NAD Status ON at startup.");
                    resets = 0;
                    do {
                        StarRec_PAL_msleep(100);
                        if (StarRec_PAL_NADReset(m->nad) == 0) {
                            StarRec_PAL_msleep(10);
                            resets++;
                            state = StarRec_PAL_NADGetPowerState(m->nad);
                        } else {
                            resets = 2;
                            CDispatcher_SendError2Router(m->owner,
                                "NetAccess_Init(): could not toggle NAD Reset line.");
                            m->powerStatus = 0;
                        }
                    } while ((state != 1) & (resets <= 1));
                    if (state == 1) {
                        StarRec_PAL_sprintf(buf,
                            "NetAccess_Init(): NAD Status OFF after %d resets -> nadPowerStatus = OFF", resets);
                        CDispatcher_SendInfo2Router(m->owner, buf);
                        m->powerStatus = 2;
                    } else {
                        StarRec_PAL_sprintf(buf,
                            "NetAccess_Init(): NAD Status still ON after %d resets -> nadPowerStatus  = UNDEFINED",
                            resets);
                        CDispatcher_SendInfo2Router(m->owner, buf);
                        m->powerStatus = 0;
                        CDispatcher_SendInfo2Router(m->owner, "NetAccess_Init(): NADStatus = NOT AVAILABLE.");
                        m->f180 = 1;
                    }
                } else
                    m->powerStatus = 2;
                if (StarRec_PAL_ThreadCreate(m->powerThread, sNetAccess_NADPowerThread, m) != 0) {
                    CDispatcher_SendError2Router(owner, "NetAccess_Init(): StarRec_PAL_ThreadCreate() failed.");
                    ret = 1;
                } else
                    m->powerRunning = 1;
                break;
            }
        }
        if (ret == 0)
            *pp = m;
        else
            NetAccess_DeInit(&m);
    }
    return ret;
}
