/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneInfo {
    void *dispatcher;
    const char *component;
};

struct sPhoneChan {
    int handle;
    char *data;
    int len;
    int pos;
    int callId;
    int pending;
};

struct sPhoneCb {
    const char *msg;
    const char *a;
    const char *b;
    int (*call)(void *, void *);
    int (*abrt)(void *, void *);
};

struct sPhoneCfg {
    char *providerCodeFile;
    int smsDeliverType;
    int disableAtdSuppServices;
    int ccapType;
    int disableEcNr;
    int disable3WayCalling;
    int disableCli;
    int disableVr;
    int disableRemVol;
    int disableEnhCallStatus;
    int disableEnhCallControl;
    int regionCode;
    int enhancedCharset;
};

struct sPhone {
    void *owner;
    struct sPhoneInfo *info;
    void *thread;
    void *dev;
    void *sema;
    int threadRunning;
    char *buf18;
    const char *addr;
    struct sPhoneChan chan[8];
    int closing;
    int fe4;
    char *bufE8;
    char calls[0xc4c - 0xec];
    int fc4c;
    void *mutex;
    void *respMgr1;
    void *respMgr2;
    const char *lineState;
    const char *lineCause;
    void *codecMgr;
    void *gcfC68;
    void *gcfC6c;
    void *callMgr;
    void *mq;
    void *writeQueue;
    void *writeThread;
    int fc80;
    int fc84;
    int fc88;
    int fc8c;
    int fc90;
    char padc94[0xed8 - 0xc94];
    signed char fed8;
    char paded9[0xedc - 0xed9];
    const char *codecIn;
    const char *codecOut;
    const char *handsfree;
    const char *audio;
    char *name;
    void *msgMgr;
    int fef4;
    void *writeSema;
    int fefc;
    char padf00[0xf3c - 0xf00];
    void *strArray;
    int ff40;
    int ff44;
    int ff48;
    int inkognitoPrefix;
    int inkognitoStatus;
    struct sPhoneCfg cfg;
    int inbandRinging;
    int flags;
    void *eventMgr;
    int callActive;
    int callHeld;
    int ff9c;
    int handsfreeReq;
    int handsfreeSet;
    int handsfreeMode;
    int pbType;
    int pbCount;
    char pbName[40];
    int pbState;
    int privacyMode;
    int cradleState;
    int ffe8;
    int ffec;
    int tempState;
    int powerState;
    int ffff8;
    int dial[4];
    void *timer;
    int f1010;
    int f1014;
    int mobileStandard;
};

struct GPhone;

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int Config_GetInt(void *cfg, const char *sect, const char *key, int a, int min, int max, int def, int *out)
    __asm__("ConfigMgr_GetValueIntegerElemDef");
int ConfigMgr_GetValueStringDef(void *cfg, const char *section, const char *key, const char *def,
                                const char **value, unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
int ConfigMgr_GetArrayCount(void *cfg, const char *sec, const char *key, unsigned int *count) __asm__("ConfigMgr_GetNumValueElems");
int ConfigMgr_GetValueStringElem(void *cfg, const char *section, const char *key, unsigned int i, const char **s,
                                 unsigned int *len) __asm__("ConfigMgr_GetValueStringElem");
int GCFStrArray_Init(void **a) __asm__("GCFStrArray_Init");
int GCFStrArray_Add(void *a, const char *s) __asm__("GCFStrArray_Add");
int GCFStrArray_AllocateNew(void *arr, unsigned int size, char **out) __asm__("GCFStrArray_AllocateNew");
void sPhone_ResetPeikerFrame(struct sPhone *p) __asm__("FUN_081202f8");
int StarRec_PAL_MutexInit(void **mutex) __asm__("StarRec_PAL_MutexInit");
int GCFMsgMgr_Init(void **m, int n, const char *name, int prio) __asm__("GCFMsgMgr_Init");
int StarRec_PAL_SemaInit(void **sema, int count) __asm__("StarRec_PAL_SemaInit");
int SysCallMgr_Init(void **mgr, void *owner, int n, int timeout, int flags) __asm__("SysCallMgr_Init");
int EventMgr_Init(void **m, void *owner) __asm__("EventMgr_Init");
int ResponseMgr_Init(void **pp) __asm__("FUN_0813ed8c");
int StarRec_StrCodecMgrInit(void **mgr, void *cfg) __asm__("StarRec_StrCodecMgrInit");
int MsgQueue_Init(void **queue, int size) __asm__("MsgQueue_Init");
int GPhone_Init(struct GPhone *g, void *owner, void (*cb)(void *, void *), struct sPhoneCfg *cfg) __asm__("FUN_08158e7c");
int StarRec_PAL_ThreadInit(void **thread, const char *name, int prio) __asm__("StarRec_PAL_ThreadInit");
int StarRec_PAL_ThreadCreate(void *thread, int (*func)(void *), void *arg) __asm__("StarRec_PAL_ThreadCreate");
int StarRec_PAL_TimerInitializeTiming(void) __asm__("StarRec_PAL_TimerInitializeTiming");
int StarRec_PAL_TimerInit(void **timer, int ms) __asm__("StarRec_PAL_TimerInit");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b,
                                   int (*cb)(void *, void *), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, const char *msg, int (*cb)(void *, void *),
                                   void *ctx) __asm__("CDispatcher_AddAbrtMsgListener");
int CDispatcher_AddRespMsgListenerSrc(void *owner, void *dispatcher, const char *src, int (*cb)(void *, void *),
                                      void *ctx) __asm__("CDispatcher_AddRespMsgListenerSrc");
int CDispatcher_AddEvntMsgListener(void *owner, void *dispatcher, const char *src, int (*cb)(void *, void *),
                                   void *ctx) __asm__("CDispatcher_AddEvntMsgListener");
void sPhone_Callback(void *handle, void *msg) __asm__("FUN_0812f964");
int sPhone_DummyCallback(void *handle, void *msg) __asm__("FUN_08125f00");
int sPhone_ResponseCallback(void *handle, void *msg) __asm__("FUN_0813ce14");
int sPhone_EventCallback(void *handle, void *msg) __asm__("FUN_0813cc8c");
int sPhone_PeikerWriteThread(void *p) __asm__("FUN_081335c4");
int sPhone_ProcessThread(void *p) __asm__("FUN_0812124c");
int Phone_DeInit(struct sPhone **pp) __asm__("FUN_08120338");
int Phone_Init(struct sPhone **pp, void *owner, void *cfg, struct sPhoneInfo *info) __asm__("FUN_081206a0");

struct CodecEntry {
    const char *name;
    void (*encode)();
    void (*decode)();
};

void StarRec_NoneCodecEncode();
void StarRec_NoneCodecDecode();
void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

struct CodecEntry phone_codecs[] __asm__("d_083b0c54") = {
    { "CODEC_NONE", StarRec_NoneCodecEncode, StarRec_NoneCodecDecode },
    { "CODEC_HEX", StarRec_HexCodecEncode, StarRec_HexCodecDecode },
    { 0 },
};

void FUN_081294f4();
void sPhone_CloseCallback() __asm__("FUN_08129280");
void sPhone_SetEventDestinationCallback() __asm__("FUN_08125b68");
void sPhone_RegisterPhonebookCallback() __asm__("FUN_08125d84");
void sPhone_DialCallback() __asm__("FUN_08121dc8");
void sPhone_AbortCallback() __asm__("FUN_08134a44");
void sPhone_SendDTMFCallback() __asm__("FUN_081226b8");
void sPhone_UnlockCallback() __asm__("FUN_08123610");
void sPhone_FacilityLockCallback() __asm__("FUN_08123898");
void sPhone_GetLockStateCallback() __asm__("FUN_08123de0");
void sPhone_HangupCallback() __asm__("FUN_08123f4c");
void sPhone_HangupAllCallback() __asm__("FUN_08124128");
void sPhone_GetCallStateCallback() __asm__("FUN_081242b8");
void sPhone_GetCallListCallback() __asm__("FUN_081244b0");
void sPhone_AcceptCallback() __asm__("FUN_081247b0");
void sPhone_GetCallInfoCallback() __asm__("FUN_08128bb8");
void sPhone_IdentifyModelCallback() __asm__("FUN_08124a18");
void sPhone_SelectModelCallback() __asm__("FUN_081228d0");
void sPhone_DeSelectModelCallback() __asm__("FUN_08124bb8");
void sPhone_GetModelCallback() __asm__("FUN_08124d38");
void sPhone_SetDriverModeCallback() __asm__("FUN_0813c7f4");
void sPhone_GetPINCountCallback() __asm__("FUN_08124f68");
void sPhone_GetNetworkOperatorCallback() __asm__("FUN_08128a3c");
void sPhone_GetSignalQualityCallback() __asm__("FUN_081255d4");
void sPhone_GetBatteryChargeCallback() __asm__("FUN_081257f4");
void sPhone_GetRegisterStateCallback() __asm__("FUN_081259fc");
void sPhone_RejectCallback() __asm__("FUN_08125fa4");
void sPhone_GetPowerStateCallback() __asm__("FUN_08125194");
void sPhone_SwitchOFFCallback() __asm__("FUN_0813043c");
void sPhone_SwitchONCallback() __asm__("FUN_08130720");
void sPhone_GetInbandRingingCallback() __asm__("FUN_0813093c");
void sPhone_GetEchoCancellationCallback() __asm__("FUN_08130aa8");
void sPhone_GetSIMStateCallback() __asm__("FUN_08130c14");
void sPhone_GetLocalSIMStateCallback() __asm__("FUN_08130d80");
void sPhone_SetHandsfreeCallback() __asm__("FUN_08130eec");
void sPhone_GetCradleStateCallback() __asm__("FUN_0813117c");
void sPhone_MpyRejectCallback() __asm__("FUN_08131618");
void sPhone_MpyReplaceCallback() __asm__("FUN_08131cb0");
void sPhone_GetPhonebooksCallback() __asm__("FUN_08133828");
void sPhone_ReadPhonebookEntryCallback() __asm__("FUN_081339e8");
void sPhone_ReadPhonebookPropertyCallback() __asm__("FUN_081340e8");
void sPhone_DeletePhonebookCallback() __asm__("FUN_081343b4");
void sPhone_GetHandsfreeCallback() __asm__("FUN_081245a8");
void sPhone_MemoryDialCallback() __asm__("FUN_08122244");
void sPhone_WriteProductionDataCallback() __asm__("FUN_08122498");
void sPhone_ReadProductionDataCallback() __asm__("FUN_08128794");
void sPhone_MpySwapCallback() __asm__("FUN_081317a8");
void sPhone_MpyConferenceCallback() __asm__("FUN_08131938");
void sPhone_MpySelectCallback() __asm__("FUN_08131ac8");
void sPhone_MpyCallTransferCallback() __asm__("FUN_08131e40");
void sPhone_RH_HoldCallback() __asm__("FUN_08133040");
void sPhone_RH_AcceptCallback() __asm__("FUN_081331cc");
void sPhone_RH_RejectCallback() __asm__("FUN_08133358");
void sPhone_ReadIMEICallback() __asm__("FUN_08127adc");
void sPhone_ReadIMSICallback() __asm__("FUN_08127904");
void sPhone_ReadSIMIDCallback() __asm__("FUN_0812772c");
void sPhone_ReadVendorCallback() __asm__("FUN_08127554");
void sPhone_ReadModelCallback() __asm__("FUN_0812737c");
void sPhone_ReadRevisionCallback() __asm__("FUN_081271a0");
void sPhone_ReadSubscriberNumberListCallback() __asm__("FUN_08126230");
void sPhone_ReadOperatorListCallback() __asm__("FUN_081265c4");
void sPhone_SelectNetworkOperatorCallback() __asm__("FUN_081268f4");
void sPhone_SMS_ReadStoragesCallback() __asm__("FUN_08126c84");
void sPhone_SMS_ReadPropertyCallback() __asm__("FUN_0813e974");
void sPhone_PeekDetailCallback() __asm__("FUN_08128408");
void sPhone_SMS_ReadDetailCallback() __asm__("FUN_0812811c");
void sPhone_SMS_PeekDetailPDUCallback() __asm__("FUN_08138818");
void sPhone_SMS_ReadDetailPDUCallback() __asm__("FUN_08138af0");
void sPhone_SendPDUCallback() __asm__("FUN_08138dc8");
void sPhone_SendStorageCallback() __asm__("FUN_08138fe0");
void sPhone_SMS_WritePDUCallback() __asm__("FUN_08139260");
void sPhone_SMS_WriteSCACallback() __asm__("FUN_081397b0");
void sPhone_SMS_ReadSCACallback() __asm__("FUN_081395dc");
void sPhone_SMS_DeleteCallback() __asm__("FUN_08126e74");
void sPhone_SMS_DeleteAllCallback() __asm__("FUN_08139a00");
void sPhone_SMS_DeliverAck() __asm__("FUN_08139d68");
void sPhone_GetSMSMemStateCallback() __asm__("FUN_081253a0");
void sPhone_GetAudioModeCallback() __asm__("FUN_081246ac");
void sPhone_DownloadPhonebookCallback() __asm__("FUN_08133e28");
void sPhone_DeletePhonebookEntryCallback() __asm__("FUN_0813a37c");
void sPhone_EditPhonebookEntryCallback() __asm__("FUN_0813a670");
void sPhone_ReadVoiceMailNumberCallback() __asm__("FUN_08127d7c");
void sPhone_CLIRCallback() __asm__("FUN_08131fcc");
void sPhone_SS_CallWaitingCallback() __asm__("FUN_08132254");
void sPhone_SS_CallForwardCallback() __asm__("FUN_081325a4");
void sPhone_GetDriverInfoCallback() __asm__("FUN_0813ac08");
void sPhone_ReadEmergencyNumbersCallback() __asm__("FUN_0813b1f4");
void sPhone_DebugATCallback() __asm__("FUN_08134674");
void sPhone_SimAPStartCallback() __asm__("FUN_08132aec");
void sPhone_SimAPStopCallback() __asm__("FUN_08132de4");
void sPhone_StartUpdateCallback() __asm__("FUN_08136288");
void sPhone_TransferUpdateDataCallback() __asm__("FUN_08136d94");
void sPhone_FinishUpdateCallback() __asm__("FUN_0813651c");
void sPhone_GetHWVersionCallback() __asm__("FUN_08136760");
void sPhone_RegisterEventsCallback() __asm__("FUN_0813698c");
void sPhone_DeRegisterEventsCallback() __asm__("FUN_08136bac");
void sPhone_GetTemperatureCallback() __asm__("FUN_08139ef4");
void sPhone_GetTempStateCallback() __asm__("FUN_0813a080");
void sPhone_DiagAntennaCallback() __asm__("FUN_0813a1ec");
void sPhone_GetHFPVersionCallback() __asm__("FUN_0813aa8c");
void sPhone_ReadRingtonePropertiesCallback() __asm__("FUN_0813ae4c");
void sPhone_SetRingtoneCallback() __asm__("FUN_0813afe0");
void sPhone_GetRadioBandsCallback() __asm__("FUN_0813b42c");
void sPhone_SetRadioBandsCallback() __asm__("FUN_0813b5b4");
void sPhone_GetSupportedFeaturesCallback() __asm__("FUN_0813bf14");
void sPhone_GetDebugEERCallback() __asm__("FUN_0813c110");
void sPhone_GetExtendedReleaseCauseCallback() __asm__("FUN_0813c364");
void sPhone_GetMobileStandardCallback() __asm__("FUN_0813c538");
void sPhone_IdentifyCradleCallback() __asm__("FUN_08134898");
void sPhone_CradleSelfTestCallback() __asm__("FUN_08135280");
void sPhone_DiagOpenCallback() __asm__("FUN_08134b3c");
void sPhone_DiagCloseCallback() __asm__("FUN_08134df8");
void sPhone_DiagExecuteCallback() __asm__("FUN_081350d4");
void sPhone_SetMuteStateCallback() __asm__("FUN_0813b864");
void sPhone_GetMuteStateCallback() __asm__("FUN_0813ba78");
void sPhone_SetSuppServiceSessionCallback() __asm__("FUN_0813bc08");
void sPhone_ModemOpenCallback() __asm__("FUN_0813e300");
void sPhone_ModemCloseCallback() __asm__("FUN_0813e3fc");
void sPhone_ModemWriteDataCallback() __asm__("FUN_0813e6e0");
void sPhone_ModemReadDataCallback() __asm__("FUN_0813e4bc");

struct sPhoneCb sPhone_callbacks[] __asm__("d_083b0c78") = {
    { "Open",
        "write_call_name:STRING,              read_call_name:STRING,              atc_handles: LIST (1) OF INT,              modem_handles: LIST (1) OF INT,              hfp_version:INT,              remote_features:INT",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        FUN_081294f4 },
    { "Close", "",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_CloseCallback },
    { "SetEventDestination", "destination:STRING",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SetEventDestinationCallback },
    { "RegisterPhonebook", "name:STRING",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_RegisterPhonebookCallback },
    { "Dial", "number:STRING",
        "call_id:INT,              reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_DialCallback, sPhone_AbortCallback },
    { "SendDTMF", "number:STRING",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SendDTMFCallback },
    { "Unlock", "lock_code_type:[PHONE_LOCKTYPE_PIN, PHONE_LOCKTYPE_PUK],              lock_code:STRING",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_UnlockCallback },
    { "FacilityLock",
        "type:[PHONE_SSFL_TYPE_OUTGOING,                                           PHONE_SSFL_TYPE_OUTGOING_INT,                                           PHONE_SSFL_TYPE_OUTGOING_INT_EX,                                           PHONE_SSFL_TYPE_INCOMING,                                           PHONE_SSFL_TYPE_INCOMING_ROAM,                                           PHONE_SSFL_TYPE_ALL,                                           PHONE_SSFL_TYPE_ALL_OUTGOING,                                           PHONE_SSFL_TYPE_ALL_INCOMING,                                           PHONE_SSFL_TYPE_PIN_ENTRY],              action:[PHONE_SSACTION_DEACTIVATE,                                             PHONE_SSACTION_ACTIVATE,                                             PHONE_SSACTION_QUERY],              password:STRING,              class:LIST (1) OF [PHONE_CALLCLASS_VOICE,                                                        PHONE_CALLCLASS_DATA,                                                        PHONE_CALLCLASS_FAX,                                                        PHONE_CALLCLASS_SMS,                                                        PHONE_CALLCLASS_DATA_CIRCUIT_SYNC,                                                        PHONE_CALLCLASS_DATA_CIRCUIT_ASYNC,                                                        PHONE_CALLCLASS_DED_PACKET_ACCESS,                                                        PHONE_CALLCLASS_DED_PAD_ACCESS]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_FacilityLockCallback, sPhone_AbortCallback },
    { "GetLockState", "",
        "lock_state:[PHONE_LOCKSTATE_UNDEFINED, PHONE_LOCKSTATE_UNLOCKED, PHONE_LOCKSTATE_PIN,                          PHONE_LOCKSTATE_PIN2, PHONE_LOCKSTATE_PUK, PHONE_LOCKSTATE_PUK2,                          PHONE_LOCKSTATE_PUK_BLOCKED, PHONE_LOCKSTATE_PUK2_BLOCKED, PHONE_LOCKSTATE_NO_SIM],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetLockStateCallback },
    { "Hangup", "call_id:INT",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_HangupCallback },
    { "HangupAll", "",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_HangupAllCallback },
    { "GetCallState", "",
        "call_state:[PHONE_CALLSTATE_IDLE, PHONE_CALLSTATE_RINGING, PHONE_CALLSTATE_DIALLING,                          PHONE_CALLSTATE_NO_DIALTONE, PHONE_CALLSTATE_ALERTING, PHONE_CALLSTATE_BUSY,                          PHONE_CALLSTATE_ACTIVE, PHONE_CALLSTATE_ON_HOLD, PHONE_CALLSTATE_WAITING ],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetCallStateCallback },
    { "GetCallList", "",
        "call_id_list:LIST (1) OF INT,              call_state_list:LIST (1) OF [PHONE_CALLSTATE_IDLE, PHONE_CALLSTATE_RINGING, PHONE_CALLSTATE_DIALLING,                                           PHONE_CALLSTATE_NO_DIALTONE, PHONE_CALLSTATE_ALERTING, PHONE_CALLSTATE_BUSY,                                           PHONE_CALLSTATE_ACTIVE, PHONE_CALLSTATE_ON_HOLD, PHONE_CALLSTATE_WAITING],              call_type_list:LIST (1) OF [PHONE_CALLTYPE_UNDEFINED, PHONE_CALLTYPE_NORMAL, PHONE_CALLTYPE_EMERGENCY],              number_list:LIST (1) OF STRING,              number_type_list:LIST (1) OF INT,              name_list:LIST (1) OF STRING,              conference_list: LIST (1) OF INT,              rh_state_list: LIST (1) OF [PHONE_RESPONSEHOLD_STATE_OFF, PHONE_RESPONSEHOLD_STATE_ON],              release_cause_list: LIST (1) OF [PHONE_RELEASECAUSE_UNKNOWN, PHONE_RELEASECAUSE_BUSY, PHONE_RELEASECAUSE_NO_CARRIER,                                               PHONE_RELEASECAUSE_NO_DIALTONE, PHONE_RELEASECAUSE_NO_ANSWER, PHONE_RELEASECAUSE_DELAYED, PHONE_RELEASECAUSE_BLACKLISTED],              mode_list: LIST (1) OF [PHONE_CALLMODE_VOICE, PHONE_CALLMODE_DATA, PHONE_CALLMODE_FAX, PHONE_CALLMODE_VOICE_FF_DATA_VOICE,                                      PHONE_CALLMODE_ALT_VOICE_DATA_VOICE, PHONE_CALLMODE_ALT_VOICE_FAX_VOICE, PHONE_CALLMODE_VOICE_FF_DATA_DATA,                                      PHONE_CALLMODE_ALT_VOICE_DATA_DATA, PHONE_CALLMODE_ALT_VOICE_FAX_FAX, PHONE_CALLMODE_UNKNOWN],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetCallListCallback },
    { "Accept", "",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_AcceptCallback },
    { "GetCallInfo", "call_id:INT",
        "number:STRING,              number_type:INT,              name:STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetCallInfoCallback },
    { "IdentifyModel", "",
        "vendor:[PHONE_VENDOR_UNDEFINED,                      PHONE_VENDOR_SIEMENS,                      PHONE_VENDOR_NOKIA,                      PHONE_VENDOR_MOTOROLA,                      PHONE_VENDOR_SONYERICSSON,                      PHONE_VENDOR_RIM,                      PHONE_VENDOR_PIKER,                      PHONE_VENDOR_APPLE,                      PHONE_VENDOR_HB,                      PHONE_VENDOR_SAMSUNG],              model:[PHONE_MODEL_UNDEFINED,                     PHONE_MODEL_CLCC,                     PHONE_MODEL_CCAP,                     PHONE_MODEL_HFP15,                     PHONE_MODEL_SIEMENS_x,                     PHONE_MODEL_NOKIA_x,                     PHONE_MODEL_MOTOROLA_x,                     PHONE_MODEL_SONYERICSSON_x,                     PHONE_MODEL_RIM_x,                     PHONE_MODEL_APPLE_x,                     PHONE_MODEL_HB_ECALL,                     PHONE_MODEL_SAMSUNG_x,                     PHONE_MODEL_PEIKER_PSC],              version:[PHONE_VERSION_UNDEFINED,                       PHONE_VERSION_CLCC,                       PHONE_VERSION_CCAP,                       PHONE_VERSION_HFP15],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_IdentifyModelCallback },
    { "SelectModel",
        "vendor:[PHONE_VENDOR_x],              model:[PHONE_MODEL_x],              version:[PHONE_VERSION_UNDEFINED,                       PHONE_VERSION_CLCC,                       PHONE_VERSION_CCAP,                       PHONE_VERSION_HFP15]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SelectModelCallback },
    { "DeSelectModel", "",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_DeSelectModelCallback },
    { "GetModel", "",
        "vendor:[PHONE_VENDOR_x],              model:[PHONE_MODEL_x],              version:[PHONE_VERSION_UNDEFINED,                       PHONE_VERSION_CLCC,                       PHONE_VERSION_CCAP,                       PHONE_VERSION_HFP15],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetModelCallback },
    { "SetDriverMode", "mode:[PHONE_DRIVERMODE_RUNNING, PHONE_DRIVERMODE_PAUSED]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SetDriverModeCallback },
    { "GetPINCount", "",
        "pin_count:INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetPINCountCallback },
    { "GetNetworkOperator", "",
        "code:STRING,              name:STRING,              short_name:STRING,              mode:[PHONE_OPERATORMODE_AUTO, PHONE_OPERATORMODE_MANU,                    PHONE_OPERATORMODE_DEREGISTER, PHONE_OPERATORMODE_MANU_AUTO, PHONE_OPERATORMODE_UNDEFINED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetNetworkOperatorCallback },
    { "GetSignalQuality", "",
        "rssi:INT,              ber:INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetSignalQualityCallback },
    { "GetBatteryCharge", "",
        "level:INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetBatteryChargeCallback },
    { "GetRegisterState", "",
        "register_state:[PHONE_REGSTATE_UNKNOWN, PHONE_REGSTATE_NOT_REGISTERED, PHONE_REGSTATE_HOME,                              PHONE_REGSTATE_SEARCHING, PHONE_REGSTATE_DENIED, PHONE_REGSTATE_ROAMING, PHONE_REGSTATE_OPERATOR_DENIED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetRegisterStateCallback },
    { "Reject", "",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_RejectCallback },
    { "GetPowerState", "",
        "power_state:[PHONE_POWERSTATE_UNDEFINED, PHONE_POWERSTATE_OFF, PHONE_POWERSTATE_ON,                           PHONE_POWERSTATE_SWITCHING_OFF, PHONE_POWERSTATE_SWITCHING_ON],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetPowerStateCallback },
    { "SwitchOFF", "",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SwitchOFFCallback },
    { "SwitchON", "",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SwitchONCallback },
    { "GetInbandRinging", "",
        "mode:[PHONE_INBAND_RINGING_UNDEFINED, PHONE_INBAND_RINGING_SUPPORTED, PHONE_INBAND_RINGING_NOT_SUPPORTED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetInbandRingingCallback },
    { "GetEchoCancellation", "",
        "mode:[PHONE_ECHO_CANCELLATION_OFF, PHONE_ECHO_CANCELLATION_ON],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetEchoCancellationCallback },
    { "GetSIMState", "",
        "sim_state:[PHONE_SIMSTATE_UNDEFINED, PHONE_SIMSTATE_NO_SIM, PHONE_SIMSTATE_INSERTED,                         PHONE_SIMSTATE_READY, PHONE_SIMSTATE_ERROR],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetSIMStateCallback },
    { "GetLocalSIMState", "",
        "local_sim_state:[PHONE_LOCAL_SIMSTATE_UNDEFINED, PHONE_LOCAL_SIMSTATE_NO_SIM, PHONE_LOCAL_SIMSTATE_INSERTED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetLocalSIMStateCallback },
    { "SetHandsfree", "mode:[PHONE_HANDSFREE_ON, PHONE_HANDSFREE_OFF]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SetHandsfreeCallback },
    { "GetCradleState", "",
        "cradle_state:[PHONE_CRADLESTATE_UNDEFINED, PHONE_CRADLESTATE_NOT_CONNECTED,                            PHONE_CRADLESTATE_CONNECTED, PHONE_CRADLESTATE_ATTACHED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetCradleStateCallback },
    { "MPY_Reject", "",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                     PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_MpyRejectCallback },
    { "MPY_Replace", "",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                     PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_MpyReplaceCallback },
    { "GetPhonebooks", "",
        "phonebook_list:LIST (1) OF [PB_TYPE_SM, PB_TYPE_ME, PB_TYPE_LD, PB_TYPE_DC, PB_TYPE_MC,                                          PB_TYPE_RC, PB_TYPE_MT, PB_TYPE_ON, PB_TYPE_FD, PB_TYPE_EN,                                          PB_TYPE_TA, PB_TYPE_AP],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetPhonebooksCallback },
    { "ReadPhonebookEntry",
        "phonebook:[PB_TYPE_SM, PB_TYPE_ME, PB_TYPE_LD, PB_TYPE_DC, PB_TYPE_MC, PB_TYPE_RC,                         PB_TYPE_MT, PB_TYPE_ON, PB_TYPE_FD, PB_TYPE_EN, PB_TYPE_TA, PB_TYPE_AP],              first_index:INT,              last_index:INT",
        "index_list:LIST (1) OF INT,              number_list:LIST (1) OF STRING,              number_type_list:LIST (1) OF INT,              category_list:LIST (1) OF [PB_CAT_OFFICE, PB_CAT_HOME, PB_CAT_MAIN, PB_CAT_MOBILE, PB_CAT_FAX,                                         PB_CAT_PAGER, PB_CAT_EMAIL, PB_CAT_LIST, PB_CAT_CAR],              name_list:LIST (1) OF STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadPhonebookEntryCallback },
    { "ReadPhonebookProperty",
        "phonebook:[PB_TYPE_SM, PB_TYPE_ME, PB_TYPE_LD, PB_TYPE_DC, PB_TYPE_MC, PB_TYPE_RC,                         PB_TYPE_MT, PB_TYPE_ON, PB_TYPE_FD, PB_TYPE_EN, PB_TYPE_TA, PB_TYPE_AP]",
        "used:INT,              total:INT,              first_index:INT,              last_index:INT,              number_length:INT,              name_length:INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadPhonebookPropertyCallback },
    { "DeletePhonebook",
        "phonebook:[PB_TYPE_SM, PB_TYPE_ME, PB_TYPE_LD, PB_TYPE_DC, PB_TYPE_MC, PB_TYPE_RC,                         PB_TYPE_MT, PB_TYPE_ON, PB_TYPE_FD, PB_TYPE_EN, PB_TYPE_TA, PB_TYPE_AP]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_DeletePhonebookCallback },
    { "GetHandsfree", "",
        "mode:[PHONE_HANDSFREE_ON, PHONE_HANDSFREE_OFF],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetHandsfreeCallback },
    { "MemoryDial", "index:INT",
        "call_id:INT,              reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                     PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_MemoryDialCallback },
    { "WriteProductionData", "data:STRING",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_WriteProductionDataCallback },
    { "ReadProductionData", "",
        "data:STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadProductionDataCallback },
    { "MPY_Swap", "",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                     PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_MpySwapCallback },
    { "Hold", "",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                     PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_MpySwapCallback },
    { "Resume", "",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                     PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_MpySwapCallback },
    { "MPY_Conference", "",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                     PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_MpyConferenceCallback },
    { "MPY_Select", "call_id:INT",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                     PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_MpySelectCallback },
    { "MPY_CallTransfer", "",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                     PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_MpyCallTransferCallback },
    { "RH_Hold", "",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                     PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_RH_HoldCallback },
    { "RH_Accept", "",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                     PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_RH_AcceptCallback },
    { "RH_Reject", "",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                     PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_RH_RejectCallback },
    { "ReadIMEI", "",
        "imei:STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadIMEICallback },
    { "ReadIMSI", "",
        "imsi:STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadIMSICallback },
    { "ReadSIMID", "",
        "sim_id:STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadSIMIDCallback },
    { "ReadVendor", "",
        "vendor:STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadVendorCallback },
    { "ReadModel", "",
        "model:STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadModelCallback },
    { "ReadRevision", "",
        "revision:STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadRevisionCallback },
    { "ReadSubscriberNumberList", "max_count:INT",
        "count:INT,              number_list:LIST (1) OF STRING,              number_type_list:LIST (1) OF INT,              service_list:LIST (1) OF [PHONE_CNUM_SERVICE_ASYNC_MODEM, PHONE_CNUM_SERVICE_SYNC_MODEM,                                        PHONE_CNUM_SERVICE_PAD_ACCESS, PHONE_CNUM_SERVICE_PACKET_ACCESS,                                        PHONE_CNUM_SERVICE_VOICE, PHONE_CNUM_SERVICE_FAX,                                        PHONE_CNUM_SERVICE_UNKNOWN],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadSubscriberNumberListCallback },
    { "ReadOperatorList", "max_count:INT",
        "count:INT,              state_list:LIST (1) OF [PHONE_OPERATORSTATE_UNKNOWN,PHONE_OPERATORSTATE_AVAILABLE,                                      PHONE_OPERATORSTATE_SELECTED, PHONE_OPERATORSTATE_FORBIDDEN],              code_list:LIST (1) OF STRING,              name_list:LIST (1) OF STRING,              short_name_list:LIST (1) OF STRING,              reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadOperatorListCallback, sPhone_AbortCallback },
    { "SelectNetworkOperator",
        "mode:[PHONE_OPERATORMODE_AUTO, PHONE_OPERATORMODE_MANU,                    PHONE_OPERATORMODE_DEREGISTER, PHONE_OPERATORMODE_MANU_AUTO],              code:STRING",
        "reason:[PHONE_REASON_UNKNOWN, PHONE_REASON_OPP_NOT_ALLOWED, PHONE_REASON_OPP_NOT_SUPPORTED,                      PHONE_REASON_SIM_NOT_INSERTED, PHONE_REASON_SIM_PIN_REQUIRED, PHONE_REASON_SIM_PUK_REQUIRED,                      PHONE_REASON_SIM_FAILURE, PHONE_REASON_SIM_BUSY, PHONE_REASON_INCORRECT_PASSWORD,                      PHONE_REASON_SIM_PIN2_REQUIRED, PHONE_REASON_SIM_PUK2_REQUIRED, PHONE_REASON_MEMORY_FULL,                      PHONE_REASON_INVALID_INDEX, PHONE_REASON_MEMORY_FAILURE, PHONE_REASON_TEXT_STRING_TOO_LONG,                      PHONE_REASON_INVALID_CHARS_IN_TEXT_STRING, PHONE_REASON_DIAL_STRING_TOO_LONG, PHONE_REASON_INVALID_CHARS_IN_DIAL_STRING,                      PHONE_REASON_NO_NETWORK_SERVICE, PHONE_REASON_NETWORK_NOT_ALLOWED, PHONE_REASON_SERVICE_OPTION_NOT_SUPPORTED,                      PHONE_REASON_OPERATION_TEMP_NOT_ALLOWED, PHONE_REASON_CALL_BARRED, PHONE_REASON_PHONE_BUSY,                      PHONE_REASON_SIM_BLOCKED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_SelectNetworkOperatorCallback, sPhone_AbortCallback },
    { "SMS_ReadStorages", "",
        "storage_list_rd:LIST (1) OF [PHONE_SMS_STORAGE_SM, PHONE_SMS_STORAGE_ME, PHONE_SMS_STORAGE_MT,                                           PHONE_SMS_STORAGE_BM, PHONE_SMS_STORAGE_TA, PHONE_SMS_STORAGE_SR],              storage_list_wr:LIST (1) OF [PHONE_SMS_STORAGE_SM, PHONE_SMS_STORAGE_ME, PHONE_SMS_STORAGE_MT,                                           PHONE_SMS_STORAGE_BM, PHONE_SMS_STORAGE_TA, PHONE_SMS_STORAGE_SR],              storage_list_rx:LIST (1) OF [PHONE_SMS_STORAGE_SM, PHONE_SMS_STORAGE_ME, PHONE_SMS_STORAGE_MT,                                           PHONE_SMS_STORAGE_BM, PHONE_SMS_STORAGE_TA, PHONE_SMS_STORAGE_SR],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_SMS_ReadStoragesCallback },
    { "SMS_ReadProperty",
        "storage:[PHONE_SMS_STORAGE_SM, PHONE_SMS_STORAGE_ME, PHONE_SMS_STORAGE_MT,                       PHONE_SMS_STORAGE_BM, PHONE_SMS_STORAGE_TA, PHONE_SMS_STORAGE_SR]",
        "used:INT,              total:INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_SMS_ReadPropertyCallback },
    { "SMS_PeekDetail",
        "index:INT,              storage:[PHONE_SMS_STORAGE_SM, PHONE_SMS_STORAGE_ME, PHONE_SMS_STORAGE_MT,                       PHONE_SMS_STORAGE_BM, PHONE_SMS_STORAGE_TA, PHONE_SMS_STORAGE_SR]",
        "service_center:STRING,              year: INT,              month: INT,              day: INT,              hour: INT,              minute: INT,              second: INT,              timezone: INT,              name: STRING,              number: STRING,              status: LIST (1) OF [PHONE_SMSSTATUS_RECEIVED_UNREAD, PHONE_SMSSTATUS_RECEIVED_READ,                                   PHONE_SMSSTATUS_STORED_UNSENT, PHONE_SMSSTATUS_STORED_SENT],              text: STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_PeekDetailCallback },
    { "SMS_ReadDetail",
        "index:INT,              storage:[PHONE_SMS_STORAGE_SM, PHONE_SMS_STORAGE_ME, PHONE_SMS_STORAGE_MT,                       PHONE_SMS_STORAGE_BM, PHONE_SMS_STORAGE_TA, PHONE_SMS_STORAGE_SR]",
        "service_center:STRING,              year: INT,              month: INT,              day: INT,              hour: INT,              minute: INT,              second: INT,              timezone: INT,              name: STRING,              number: STRING,              status: LIST (1) OF [PHONE_SMSSTATUS_RECEIVED_UNREAD, PHONE_SMSSTATUS_RECEIVED_READ,                                   PHONE_SMSSTATUS_STORED_UNSENT, PHONE_SMSSTATUS_STORED_SENT],              text: STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_SMS_ReadDetailCallback },
    { "SMS_PeekDetailPDU",
        "index:INT,              storage:[PHONE_SMS_STORAGE_SM, PHONE_SMS_STORAGE_ME, PHONE_SMS_STORAGE_MT,                       PHONE_SMS_STORAGE_BM, PHONE_SMS_STORAGE_TA, PHONE_SMS_STORAGE_SR]",
        "name: STRING,              status:[PHONE_SMSSTATUS_RECEIVED_UNREAD, PHONE_SMSSTATUS_RECEIVED_READ,                      PHONE_SMSSTATUS_STORED_UNSENT, PHONE_SMSSTATUS_STORED_SENT],              pdu: STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_SMS_PeekDetailPDUCallback },
    { "SMS_ReadDetailPDU",
        "index:INT,              storage:[PHONE_SMS_STORAGE_SM, PHONE_SMS_STORAGE_ME, PHONE_SMS_STORAGE_MT,                       PHONE_SMS_STORAGE_BM, PHONE_SMS_STORAGE_TA, PHONE_SMS_STORAGE_SR]",
        "name: STRING,              status:[PHONE_SMSSTATUS_RECEIVED_UNREAD, PHONE_SMSSTATUS_RECEIVED_READ,                      PHONE_SMSSTATUS_STORED_UNSENT, PHONE_SMSSTATUS_STORED_SENT],              pdu: STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_SMS_ReadDetailPDUCallback },
    { "SMS_SendPDU", "pdu: STRING",
        "msg_reference: INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_SendPDUCallback },
    { "SMS_SendStorage",
        "index: INT,              storage:[PHONE_SMS_STORAGE_SM, PHONE_SMS_STORAGE_ME, PHONE_SMS_STORAGE_MT,                       PHONE_SMS_STORAGE_BM, PHONE_SMS_STORAGE_TA, PHONE_SMS_STORAGE_SR]",
        "msg_reference: INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_SendStorageCallback },
    { "SMS_WritePDU",
        "storage:[PHONE_SMS_STORAGE_SM, PHONE_SMS_STORAGE_ME, PHONE_SMS_STORAGE_MT,                       PHONE_SMS_STORAGE_BM, PHONE_SMS_STORAGE_TA, PHONE_SMS_STORAGE_SR],              pdu: STRING,              status:[PHONE_SMSSTATUS_RECEIVED_UNREAD, PHONE_SMSSTATUS_RECEIVED_READ,                      PHONE_SMSSTATUS_STORED_UNSENT, PHONE_SMSSTATUS_STORED_SENT]",
        "index: INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_SMS_WritePDUCallback },
    { "SMS_WriteSCA", "number: STRING,              number_type: INT",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SMS_WriteSCACallback },
    { "SMS_ReadSCA", "",
        "number: STRING,              number_type: INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_SMS_ReadSCACallback },
    { "SMS_Delete",
        "index:INT,              storage:[PHONE_SMS_STORAGE_SM, PHONE_SMS_STORAGE_ME, PHONE_SMS_STORAGE_MT,                       PHONE_SMS_STORAGE_BM, PHONE_SMS_STORAGE_TA, PHONE_SMS_STORAGE_SR]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SMS_DeleteCallback },
    { "SMS_DeleteAll",
        "storage:[PHONE_SMS_STORAGE_SM, PHONE_SMS_STORAGE_ME, PHONE_SMS_STORAGE_MT,                       PHONE_SMS_STORAGE_BM, PHONE_SMS_STORAGE_TA, PHONE_SMS_STORAGE_SR],              status_list: LIST (1) OF [PHONE_SMSSTATUS_RECEIVED_UNREAD, PHONE_SMSSTATUS_RECEIVED_READ,                                        PHONE_SMSSTATUS_STORED_UNSENT, PHONE_SMSSTATUS_STORED_SENT,                                        PHONE_SMSSTATUS_ALL]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SMS_DeleteAllCallback },
    { "SMS_DeliverAck", "",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_SMS_DeliverAck },
    { "SMS_GetMemState", "",
        "state:[PHONE_SMS_MEMSTATE_UNDEFINED, PHONE_SMS_MEMSTATE_FREE, PHONE_SMS_MEMSTATE_FULL,                     PHONE_SMS_MEMSTATE_OVERFLOW],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetSMSMemStateCallback },
    { "GetAudioMode", "",
        "mode:[PHONE_AUDIO_ON, PHONE_AUDIO_OFF],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetAudioModeCallback },
    { "DownloadPhonebook",
        "phonebook:[PB_TYPE_SM, PB_TYPE_ME, PB_TYPE_LD, PB_TYPE_DC, PB_TYPE_MC, PB_TYPE_RC,                         PB_TYPE_MT, PB_TYPE_ON, PB_TYPE_FD, PB_TYPE_EN, PB_TYPE_TA, PB_TYPE_AP]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_DownloadPhonebookCallback, sPhone_AbortCallback },
    { "DeletePhonebookEntry",
        "phonebook:[PB_TYPE_SM, PB_TYPE_ME, PB_TYPE_LD, PB_TYPE_DC, PB_TYPE_MC, PB_TYPE_RC,                         PB_TYPE_MT, PB_TYPE_ON, PB_TYPE_FD, PB_TYPE_EN, PB_TYPE_TA, PB_TYPE_AP],              index: INT",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_DeletePhonebookEntryCallback },
    { "EditPhonebookEntry",
        "index: INT,              name: STRING,              number: STRING,              number_type: INT,              category: [PB_CAT_OFFICE, PB_CAT_HOME, PB_CAT_MAIN, PB_CAT_MOBILE, PB_CAT_FAX,                         PB_CAT_PAGER, PB_CAT_EMAIL, PB_CAT_LIST, PB_CAT_CAR],              phonebook:[PB_TYPE_SM, PB_TYPE_ME, PB_TYPE_LD, PB_TYPE_DC, PB_TYPE_MC, PB_TYPE_RC,                         PB_TYPE_MT, PB_TYPE_ON, PB_TYPE_FD, PB_TYPE_EN, PB_TYPE_TA, PB_TYPE_AP]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_EditPhonebookEntryCallback },
    { "ReadVoiceMailNumber", "",
        "number: STRING,              number_type: INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadVoiceMailNumberCallback },
    { "SS_CLIR",
        "action:[PHONE_SSACTION_DEACTIVATE, PHONE_SSACTION_ACTIVATE, PHONE_SSACTION_QUERY,                      PHONE_SSACTION_REGISTER, PHONE_SSACTION_ERASE],              mode:[PHONE_CLIRMODE_DEPENDANT, PHONE_CLIRMODE_INVOKE, PHONE_CLIRMODE_SUPPRESS]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_CLIRCallback },
    { "SS_CallWaiting",
        "action: [PHONE_SSACTION_DEACTIVATE,                       PHONE_SSACTION_ACTIVATE,                       PHONE_SSACTION_QUERY,                       PHONE_SSACTION_REGISTER,                       PHONE_SSACTION_ERASE],              class: LIST (1) OF [PHONE_CALLCLASS_VOICE,                                  PHONE_CALLCLASS_DATA, PHONE_CALLCLASS_FAX,                                  PHONE_CALLCLASS_SMS,                                  PHONE_CALLCLASS_DATA_CIRCUIT_SYNC,                                  PHONE_CALLCLASS_DATA_CIRCUIT_ASYNC,                                  PHONE_CALLCLASS_DED_PACKET_ACCESS,                                  PHONE_CALLCLASS_DED_PAD_ACCESS]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SS_CallWaitingCallback },
    { "SS_CallForward",
        "reason:[PHONE_SSCF_REASON_UNCOND,                                             PHONE_SSCF_REASON_BUSY,                                             PHONE_SSCF_REASON_NO_REPLY,                                             PHONE_SSCF_REASON_NO_REACH,                                             PHONE_SSCF_REASON_ALL,                                             PHONE_SSCF_REASON_ALL_COND],              action:[PHONE_SSACTION_DEACTIVATE,                                             PHONE_SSACTION_ACTIVATE,                                             PHONE_SSACTION_QUERY,                                             PHONE_SSACTION_REGISTER,                                             PHONE_SSACTION_ERASE],              number:STRING,              type:INT,              class:LIST (1) OF [PHONE_CALLCLASS_VOICE,                                                        PHONE_CALLCLASS_DATA,                                                        PHONE_CALLCLASS_FAX,                                                        PHONE_CALLCLASS_SMS,                                                        PHONE_CALLCLASS_DATA_CIRCUIT_SYNC,                                                        PHONE_CALLCLASS_DATA_CIRCUIT_ASYNC,                                                        PHONE_CALLCLASS_DED_PACKET_ACCESS,                                                        PHONE_CALLCLASS_DED_PAD_ACCESS],              time:INT",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SS_CallForwardCallback },
    { "GetDriverInfo", "",
        "name:STRING,              version:STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetDriverInfoCallback },
    { "ReadEmergencyNumbers", "max_count:INT",
        "count:INT,              number_list:LIST (1) OF STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadEmergencyNumbersCallback },
    { "DebugAT", "at_string:STRING",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_DebugATCallback },
    { "SimAPStart", "param:STRING",
        "simap_result:[PHONE_SIMAP_RESULT_OK, PHONE_SIMAP_RESULT_ERR_UNSPECIFIED, PHONE_SIMAP_RESULT_ERR_BUSY,                            PHONE_SIMAP_RESULT_ERR_NOMUX, PHONE_SIMAP_RESULT_ERR_WRONGMUX, PHONE_SIMAP_RESULT_ERR_IDBUSY,                            PHONE_SIMAP_RESULT_ERR_ACTIVE, PHONE_SIMAP_RESULT_ERR_PARAMETER],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_SimAPStartCallback },
    { "SimAPStop", "param:STRING",
        "simap_result:[PHONE_SIMAP_RESULT_OK, PHONE_SIMAP_RESULT_ERR_UNSPECIFIED, PHONE_SIMAP_RESULT_ERR_BUSY,                            PHONE_SIMAP_RESULT_ERR_NOMUX, PHONE_SIMAP_RESULT_ERR_WRONGMUX, PHONE_SIMAP_RESULT_ERR_IDBUSY,                            PHONE_SIMAP_RESULT_ERR_ACTIVE, PHONE_SIMAP_RESULT_ERR_PARAMETER],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_SimAPStopCallback },
    { "StartUpdate", "data_size:INT",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_StartUpdateCallback },
    { "TransferUpdateData", "data:STRING",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_TransferUpdateDataCallback },
    { "FinishUpdate", "",
        "success:[PHONE_UPDATE_OK, PHONE_UPDATE_ABORTED, PHONE_UPDATE_ERROR],             result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_FinishUpdateCallback },
    { "GetHWVersion", "",
        "sw_version:STRING,              hw_version:STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetHWVersionCallback },
    { "RegisterEvents", "event_list: LIST (1) OF STRING",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_RegisterEventsCallback },
    { "DeRegisterEvents", "event_list: LIST (1) OF STRING",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_DeRegisterEventsCallback },
    { "GetTemperature", "",
        "temperature:INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetTemperatureCallback },
    { "GetTempState", "",
        "temp_state:[PHONE_TEMPSTATE_UNDEFINED, PHONE_TEMPSTATE_NORMAL, PHONE_TEMPSTATE_WARNING_LOW,                          PHONE_TEMPSTATE_WARNING_HIGH, PHONE_TEMPSTATE_ALERT_LOW, PHONE_TEMPSTATE_ALERT_HIGH],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetTempStateCallback },
    { "DiagAntenna", "",
        "status:[PHONE_DIAG_ANTENNA_NORMAL, PHONE_DIAG_ANTENNA_SHORT_GND, PHONE_DIAG_ANTENNA_SHORT_VCC,                      PHONE_DIAG_ANTENNA_NOT_CONNECED],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_DiagAntennaCallback },
    { "GetHFPVersion", "",
        "hfp_version:INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetHFPVersionCallback },
    { "ReadRingtoneProperties", "",
        "min_index:INT,              max_index:INT,              min_volume:INT,              max_volume:INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_ReadRingtonePropertiesCallback },
    { "SetRingtone", "tone: INT,              volume: INT",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SetRingtoneCallback },
    { "GetRadioBands", "",
        "bands: LIST (1) OF [PHONE_RADIO_BAND_GSM_850, PHONE_RADIO_BAND_GSM_900,                                  PHONE_RADIO_BAND_GSM_1800, PHONE_RADIO_BAND_GSM_1900],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetRadioBandsCallback },
    { "SetRadioBands",
        "bands: LIST (1) OF [PHONE_RADIO_BAND_GSM_850, PHONE_RADIO_BAND_GSM_900,                                  PHONE_RADIO_BAND_GSM_1800, PHONE_RADIO_BAND_GSM_1900, PHONE_RADIO_BAND_GSM_ALL]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SetRadioBandsCallback },
    { "GetSupportedFeatures", "",
        "feature_list:LIST (1) OF [PHONE_FEATURE_REJECT, PHONE_FEATURE_REPLACE, PHONE_FEATURE_SWAP,                                        PHONE_FEATURE_HANGUP_ENH, PHONE_FEATURE_SELECT, PHONE_FEATURE_CONFERENCE,                                        PHONE_FEATURE_CALLTRANSFER, PHONE_FEATURE_CALLSTATUS_ENH, PHONE_FEATURE_RESP_AND_HOLD],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetSupportedFeaturesCallback },
    { "GetDebugEER", "",
        "location_id:INT,              reason:INT,              ss_release:INT,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetDebugEERCallback },
    { "GetExtendedReleaseCause", "",
        "release_cause:[PHONE_RELCS_EXT_UNKNOWN, PHONE_RELCS_EXT_NORMAL, PHONE_RELCS_EXT_NO_LINE,                             PHONE_RELCS_EXT_SYSTEM_BUSY, PHONE_RELCS_EXT_NUMBER_BUSY, PHONE_RELCS_EXT_NUMBER_NOT_ASSIGNED,                             PHONE_RELCS_EXT_NUMBER_NOT_REACHABLE, PHONE_RELCS_EXT_NETWORK_FAILURE, PHONE_RELCS_EXT_CALL_BARRING_ACTIVE,                             PHONE_RELCS_EXT_USER_NOT_RESPONDING, PHONE_RELCS_EXT_CALL_REJECTED, PHONE_RELCS_EXT_NUMBER_CHANGED,                             PHONE_RELCS_EXT_NUMBER_INVALID_INCOMPLETE, PHONE_RELCS_EXT_SERVICE_NOT_AVAILABLE],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetExtendedReleaseCauseCallback },
    { "GetMobileStandard", "",
        "mobile_standard:[PHONE_MOBILESTANDARD_UNDEFINED, PHONE_MOBILESTANDARD_GSM, PHONE_MOBILESTANDARD_CDMA],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_GetMobileStandardCallback },
    { "IdentifyCradle", "",
        "service_id:INT,              record_local_id:INT,              part_number:STRING,              hw_date:STRING,              sw_date:STRING,              suplier_id:INT,              manufacturing_date:STRING,              serial_number:STRING,              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                      PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN]",
        sPhone_IdentifyCradleCallback },
    { "CradleSelfTest", "",
        "status:                [                    PHONE_CR_SELFTEST_IN_PROGRESS,                     PHONE_CR_SELFTEST_SUCCESS,                     PHONE_CR_SELFTEST_FAILED,                     PHONE_CR_SELFTEST_IDLE                 ],              audio_connection:                [                    PHONE_DIAG_OK,                     PHONE_DIAG_ERROR                 ],             mobile_communication:                [                    PHONE_DIAG_OK,                     PHONE_DIAG_ERROR                 ],            hw_defect:                [                    PHONE_DIAG_OK,                     PHONE_DIAG_ERROR                 ],             result:                [                    PHONE_RESULT_TIMEOUT,                     PHONE_RESULT_OK,                     PHONE_RESULT_NOT_SUPPORTED,                     PHONE_RESULT_NOT_ALLOWED,                     PHONE_RESULT_PARAMETER_ERROR,                     PHONE_RESULT_SYSTEM_ERROR,                     PHONE_RESULT_NOT_OPEN                 ]",
        sPhone_CradleSelfTestCallback },
    { "DiagOpen",
        "mode:                [                    DIAG_MODE_PEIKER_BT_PHONE_CONNECTOR,                     DIAG_MODE_PEIKER_COMPENSATOR                 ],              param_list:LIST(1) OF STRING",
        "result:                [                    DIAG_RESULT_TIMEOUT,                     DIAG_RESULT_OK,                     DIAG_RESULT_NOT_SUPPORTED,                     DIAG_RESULT_NOT_ALLOWED,                     DIAG_RESULT_PARAMETER_ERROR,                     DIAG_RESULT_SYSTEM_ERROR,                     DIAG_RESULT_ALREADY_OPENED                 ]",
        sPhone_DiagOpenCallback },
    { "DiagClose", "",
        "result:                [                    DIAG_RESULT_TIMEOUT,                     DIAG_RESULT_OK,                     DIAG_RESULT_NOT_SUPPORTED,                     DIAG_RESULT_NOT_ALLOWED,                     DIAG_RESULT_PARAMETER_ERROR,                     DIAG_RESULT_SYSTEM_ERROR,                     DIAG_RESULT_ALREADY_OPENED                 ]",
        sPhone_DiagCloseCallback },
    { "DiagExecute", "param_list:LIST(1) OF STRING",
        "name_list:LIST(1) OF STRING,              value_list:LIST(1) OF STRING,              result:                [                    DIAG_RESULT_TIMEOUT,                     DIAG_RESULT_OK,                     DIAG_RESULT_NOT_SUPPORTED,                     DIAG_RESULT_NOT_ALLOWED,                     DIAG_RESULT_PARAMETER_ERROR,                     DIAG_RESULT_SYSTEM_ERROR,                     DIAG_RESULT_ALREADY_OPENED                 ]",
        sPhone_DiagExecuteCallback },
    { "SetMuteState", "mute_state:[PHONE_MUTESTATE_ON, PHONE_MUTESTATE_OFF]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SetMuteStateCallback },
    { "GetMuteState", "",
        "mute_state:[PHONE_MUTESTATE_UNDEFINED, PHONE_MUTESTATE_ON, PHONE_MUTESTATE_OFF],              result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK, PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,              PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR, PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_GetMuteStateCallback },
    { "SetSuppServiceSession", "session_mode:[PHONE_SSERVICESESSIONMODE_ON, PHONE_SSERVICESESSIONMODE_OFF]",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_SetSuppServiceSessionCallback },
    { "ModemOpen", "",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_ModemOpenCallback },
    { "ModemClose", "",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_ModemCloseCallback },
    { "ModemWriteData", "data:STRING",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_ModemWriteDataCallback },
    { "ModemReadData", "data:STRING",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
        sPhone_ModemReadDataCallback },
    { 0 },
};

static __inline__ int sPhone_CheckDefValues(struct sPhone *const p, void *cfg)
{
    int err;
    int stringListSize;
    const char *name;
    unsigned int nameLen;
    const char *pcf;
    unsigned int pcfLen;
    unsigned int count;
    const char *elem;
    unsigned int elemLen;
    char *num;
    const char *status;
    unsigned int statusLen;
    unsigned int i;

    err = 0;
    stringListSize = 0;
    name = 0;
    nameLen = 0;
    elem = 0;
    num = 0;
    elemLen = 0;
    status = 0;
    statusLen = 0;
    pcf = 0;
    pcfLen = 0;
    if (p == 0)
        err = 1;
    else if (cfg == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): invalid parameter.");
        err = 1;
    } else if (Config_GetInt(cfg, p->info->component, "StringListSize", 0, 1, 1000, 30, &stringListSize) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
        err = 1;
    } else if (Config_GetInt(cfg, p->info->component, "InkognitoPrefix", 0, 0, 1, 0, &p->inkognitoPrefix) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
        err = 1;
    } else if (Config_GetInt(cfg, p->info->component, "CCAPType", 0, 0, 1, 0, &p->cfg.ccapType) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
        err = 1;
    } else if (Config_GetInt(cfg, "Handsfree", "DISABLE_EC_NR", 0, 0, 1, 0, &p->cfg.disableEcNr) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
        err = 1;
    } else if (Config_GetInt(cfg, "Handsfree", "DISABLE_3WAY_CALLING", 0, 0, 1, 0, &p->cfg.disable3WayCalling) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
        err = 1;
    } else if (Config_GetInt(cfg, "Handsfree", "DISABLE_CLI", 0, 0, 1, 0, &p->cfg.disableCli) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
        err = 1;
    } else if (Config_GetInt(cfg, "Handsfree", "DISABLE_VR", 0, 0, 1, 0, &p->cfg.disableVr) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
        err = 1;
    } else if (Config_GetInt(cfg, "Handsfree", "DISABLE_REM_VOL", 0, 0, 1, 0, &p->cfg.disableRemVol) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
        err = 1;
    } else if (Config_GetInt(cfg, "Handsfree", "DISABLE_ENH_CALL_STATUS", 0, 0, 1, 0,
        &p->cfg.disableEnhCallStatus) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
        err = 1;
    } else if (Config_GetInt(cfg, "Handsfree", "DISABLE_ENH_CALL_CONTROL", 0, 0, 1, 0,
        &p->cfg.disableEnhCallControl) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef() failed.");
        err = 1;
    } else if (Config_GetInt(cfg, p->info->component, "SMSDeliverType", 0, 0, 3, 1, &p->cfg.smsDeliverType) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef(SMSDeliverType) failed.");
        err = 1;
    } else if (Config_GetInt(cfg, p->info->component, "Disable_ATD_SuppServices", 0, 0, 1, 0,
                             &p->cfg.disableAtdSuppServices) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef(Dis_ATD_SService) failed.");
        err = 1;
    } else if (Config_GetInt(cfg, p->info->component, "RegionCode", 0, 0, 4, 0, &p->cfg.regionCode) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef(RegionCode) failed.");
        err = 1;
    } else if (Config_GetInt(cfg, p->info->component, "EnhancedCharset", 0, 0, 1, 0, &p->cfg.enhancedCharset) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_CheckDefValues(): ConfigMgr_GetValueIntegerElemDef(EnhancedCharset) failed.");
        err = 1;
    } else if (ConfigMgr_GetValueStringDef(cfg, p->info->component, "Name", p->info->component, &name,
                                           &nameLen) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
        err = 1;
    } else if ((p->name = internStarRec_PAL_calloc(nameLen + 1, 1)) == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): StarRec_PAL_calloc() failed.");
        err = 1;
    } else if (StarRec_PAL_strcpy(p->name, name) == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): StarRec_PAL_strcpy() failed.");
        err = 1;
    }
    if (err == 0) {
        if (ConfigMgr_GetValueStringDef(cfg, p->info->component, "ProviderCodeFile", "", &pcf,
                                        &pcfLen) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
            err = 1;
        } else if (pcfLen != 0) {
            if ((p->cfg.providerCodeFile = internStarRec_PAL_calloc(pcfLen + 1, 1)) == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): StarRec_PAL_calloc() failed.");
                err = 1;
            } else if (StarRec_PAL_strcpy(p->cfg.providerCodeFile, pcf) == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): StarRec_PAL_strcpy() failed.");
                err = 1;
            }
        }
    }
    if (err == 0) {
        if (ConfigMgr_GetArrayCount(cfg, p->info->component, "EmergencyNumbers", &count) != 0)
            count = 0;
        if (count == 0) {
            if (GCFStrArray_Add(p->strArray, "112") != 0) {
                err = 1;
                CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): GCFStrArray_Add() failed.");
            }
        } else
            for (i = 0; i < count && err == 0; i++) {
                if (ConfigMgr_GetValueStringElem(cfg, p->info->component, "EmergencyNumbers", i, &elem,
                                                 &elemLen) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_CheckDefValues(): ConfigMgr_GetValueStringElem() failed.");
                    err = 1;
                } else if (GCFStrArray_AllocateNew(p->strArray, elemLen + 1, &num) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_CheckDefValues(): GCFStrArray_AllocateNew() failed.");
                    err = 1;
                } else if (StarRec_PAL_strncpy(num, elem, elemLen) == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): StarRec_PAL_strncpy() failed.");
                    err = 1;
                } else
                    num[elemLen] = 0;
            }
    }
    if (err == 0 && p->inkognitoPrefix != 0) {
        if (ConfigMgr_GetValueStringDef(cfg, p->info->component, "InkognitoStatus", "NO", &status,
                                        &statusLen) != 0) {
            err = 1;
            CDispatcher_SendError2Router(p->owner, "sPhone_CheckDefValues(): ConfigMgr_GetValueStringDef() failed.");
        } else if (StarRec_PAL_strcmp(status, "OFF") == 0)
            p->inkognitoStatus = 1;
        else if (StarRec_PAL_strcmp(status, "ON") == 0)
            p->inkognitoStatus = 2;
        else
            p->inkognitoStatus = 0;
    }
    return err;
}

static __inline__ int sPhone_RegisterCallbacks(struct sPhone *const p)
{
    int fail = 0;
    struct sPhoneCb *cb;
    char *buf;

    if (p == 0)
        fail = 1;
    else if (CDispatcher_AddCallMsgListener(p->owner, p->info->dispatcher, p->name, "",
        "result:[PHONE_RESULT_TIMEOUT, PHONE_RESULT_OK,                                                         PHONE_RESULT_NOT_SUPPORTED, PHONE_RESULT_NOT_ALLOWED,                                                         PHONE_RESULT_PARAMETER_ERROR, PHONE_RESULT_SYSTEM_ERROR,                                                         PHONE_RESULT_NOT_OPEN, PHONE_RESULT_ABORTED]",
                                            sPhone_DummyCallback, p) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_RegisterCallbacks(): CDispatcher_AddCallMsgListener() failed.");
        fail = 1;
    } else
        for (cb = sPhone_callbacks; (cb->msg != 0) & !fail; cb++) {
            buf = internStarRec_PAL_calloc(StarRec_PAL_strlen(p->name) + StarRec_PAL_strlen(cb->msg) + 2, 1);
            if (buf == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_RegisterCallbacks(): StarRec_PAL_calloc() failed.");
                fail = 1;
            } else {
                StarRec_PAL_strcpy(buf, p->name);
                StarRec_PAL_strcat(buf, "_");
                StarRec_PAL_strcat(buf, cb->msg);
                if (CDispatcher_AddCallMsgListener(p->owner, p->info->dispatcher, buf, cb->a, cb->b, cb->call,
                                                   p) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_RegisterCallbacks(): CDispatcher_AddCallMsgListener() failed.");
                    fail = 1;
                }
                if (cb->abrt != 0
                    && CDispatcher_AddAbrtMsgListener(p->owner, p->info->dispatcher, buf, cb->abrt, p) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_RegisterCallbacks(): CDispatcher_AddAbrtMsgListener() failed.");
                    fail = 1;
                }
                internStarRec_PAL_free(buf);
            }
        }
    if (fail == 0
        && CDispatcher_AddRespMsgListenerSrc(p->owner, p->info->dispatcher, p->name, sPhone_ResponseCallback,
                                             p) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_RegisterCallbacks(): CDispatcher_AddRespMsgListenerSrc() failed.");
        fail = 1;
    }
    if (fail == 0
        && CDispatcher_AddEvntMsgListener(p->owner, p->info->dispatcher, p->name, sPhone_EventCallback, p) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_OpenCallback(): CDispatcher_AddEvntMsgListener() failed.");
        fail = 1;
    }
    return fail;
}

int Phone_Init(struct sPhone **pp, void *owner, void *cfg, struct sPhoneInfo *info)
{
    int ret = 0;
    struct sPhone *p = 0;
    int i;

    if (pp == 0 || owner == 0 || cfg == 0 || info == 0)
        ret = 1;
    else if ((p = internStarRec_PAL_calloc(1, sizeof(struct sPhone))) == 0) {
        CDispatcher_SendError2Router(owner, "Phone_Init(): no memory available.");
        ret = 1;
    } else {
        p->info = info;
        p->owner = owner;
        p->dev = 0;
        p->thread = 0;
        p->closing = 2;
        p->fe4 = 0;
        p->bufE8 = 0;
        p->threadRunning = 0;
        p->sema = 0;
        p->fc4c = 1;
        p->respMgr1 = 0;
        p->lineState = "PHONE_LINESTATE_FREE";
        p->respMgr2 = 0;
        p->lineCause = "PHONE_LINESTATE_CAUSE_NORMAL";
        p->codecMgr = 0;
        p->gcfC68 = 0;
        p->gcfC6c = 0;
        p->callMgr = 0;
        p->writeQueue = 0;
        p->mq = 0;
        p->buf18 = 0;
        p->addr = 0;
        p->writeThread = 0;
        p->fc80 = 0;
        p->fc88 = 0;
        p->fc8c = 0;
        p->fc90 = 0;
        p->fed8 = -1;
        p->codecIn = "CODEC_HEX";
        p->codecOut = "CODEC_HEX";
        p->handsfree = "PHONE_HANDSFREE_OFF";
        p->audio = "PHONE_AUDIO_OFF";
        p->name = 0;
        p->ff40 = 0;
        p->ff44 = 0;
        p->ff48 = 0;
        p->strArray = 0;
        p->inkognitoPrefix = 0;
        p->inkognitoStatus = 0;
        p->inbandRinging = 0;
        p->eventMgr = 0;
        p->cradleState = 0;
        StarRec_PAL_memset(&p->msgMgr, 0, 76);
        p->fef4 = 0;
        p->fefc = 0;
        p->callActive = 0;
        p->callHeld = 0;
        p->ff9c = 0;
        p->handsfreeReq = 0;
        p->handsfreeSet = 0;
        p->handsfreeMode = 0;
        p->privacyMode = 0;
        p->pbType = 0;
        p->pbCount = 12;
        StarRec_PAL_memset(p->pbName, 0, sizeof(p->pbName));
        p->f1014 = 0;
        p->pbState = -1;
        p->ffe8 = 0;
        p->tempState = 0;
        p->powerState = 0;
        p->ffec = 0;
        p->ffff8 = 0;
        for (i = 0; i < 8; i++) {
            p->chan[i].handle = 0;
            p->chan[i].data = 0;
            p->chan[i].len = 0;
            p->chan[i].pos = 0;
            p->chan[i].callId = 0;
            p->chan[i].pending = 0;
        }
        sPhone_ResetPeikerFrame(p);
        StarRec_PAL_memset(p->calls, 0, sizeof(p->calls));
        StarRec_PAL_memset(&p->cfg, 0, sizeof(p->cfg));
        StarRec_PAL_memset(p->dial, 0, sizeof(p->dial));
        if (GCFStrArray_Init(&p->strArray) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): GCFStrArray_Init() failed.");
            ret = 1;
        } else if (sPhone_CheckDefValues(p, cfg) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): sPhone_CheckDefValues() failed.");
            ret = 1;
        } else if (StarRec_PAL_MutexInit(&p->mutex) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): StarRec_PAL_MutexInit() failed.");
            ret = 1;
        } else if (GCFMsgMgr_Init(&p->msgMgr, 4, "Phone_GCFMsgMgrThread", 3) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): GCFMsgMgr_Init() failed.");
            ret = 1;
        } else if (StarRec_PAL_SemaInit(&p->writeSema, 0) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): StarRec_PAL_SemaInit() failed.");
            ret = 1;
        } else if (SysCallMgr_Init(&p->callMgr, owner, 4, 1000, 1) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): SysCallMgr_Init() failed.");
            ret = 1;
        } else if (EventMgr_Init(&p->eventMgr, p->owner) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): EventMgr_Init() failed.");
            ret = 1;
        } else if (ResponseMgr_Init(&p->respMgr1) != 0 || ResponseMgr_Init(&p->respMgr2) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): ResponseMgr_Init() failed.");
            ret = 1;
        } else if (StarRec_StrCodecMgrInit(&p->codecMgr, phone_codecs) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): StarRec_StrCodecMgrInit() failed.");
            ret = 1;
        } else if (MsgQueue_Init(&p->mq, 20) != 0 || MsgQueue_Init(&p->writeQueue, 20) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): MsgQueue_Init() failed.");
            ret = 1;
        } else if (StarRec_PAL_SemaInit(&p->sema, 0) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): StarRec_PAL_SemaInit() failed.");
            ret = 1;
        } else if ((p->dev = internStarRec_PAL_calloc(1, 0x512c)) == 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): StarRec_PAL_calloc() failed.");
            ret = 1;
        } else if (GPhone_Init(p->dev, p, sPhone_Callback, &p->cfg) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): GPhone_Init() failed.");
            ret = 1;
        } else if (StarRec_PAL_ThreadInit(&p->thread, "ProcessThread", 3) != 0
                   || StarRec_PAL_ThreadInit(&p->writeThread, "PeikerWriteThread", 3) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): StarRec_PAL_ThreadInit() failed.");
            ret = 1;
        } else if (sPhone_RegisterCallbacks(p) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): sPhone_RegisterCallbacks() failed.");
            ret = 1;
        } else if (StarRec_PAL_TimerInitializeTiming() != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): StarRec_PAL_TimerInitializeTiming() failed.");
            ret = 1;
        } else if (StarRec_PAL_TimerInit(&p->timer, 250) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): StarRec_PAL_TimerInit() failed.");
            ret = 1;
        } else if (StarRec_PAL_ThreadCreate(p->writeThread, sPhone_PeikerWriteThread, p) != 0
                   || StarRec_PAL_ThreadCreate(p->thread, sPhone_ProcessThread, p) != 0) {
            CDispatcher_SendError2Router(owner, "Phone_Init(): StarRec_PAL_ThreadCreate() failed.");
            ret = 1;
        } else {
            p->threadRunning = 1;
            *pp = p;
        }
        if (ret != 0)
            Phone_DeInit(&p);
    }
    return ret;
}
