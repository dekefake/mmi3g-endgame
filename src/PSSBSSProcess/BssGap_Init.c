/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GapConn {
    int used;
    void *a;
    void *b;
    void *c;
    void *d;
};

struct GapEntry {
    void *data;
    int pad[12];
};

struct LL {
    void *head;
    int pad[3];
};

struct BssGap {
    void *owner;
    void *cfg;
    void **dispatcher;
    char *devListFile;
    int pad10[3];
    int f1c;
    int f20;
    struct GapEntry *entries;
    int numEntries;
    int numConns;
    int active;
    struct GapConn *conns;
    int pad38;
    void *codec;
    int f40;
    char pad44[0x1e0 - 0x44];
    struct LL list;
    char pad1f0[0x6fc - 0x1f0];
};

struct GapCall {
    const char *msg;
    const char *a;
    const char *b;
    void (*cb)(void);
};

struct GapCb {
    const char *msg;
    void (*cb)(void);
};

struct BssGap bssgap __asm__("d_083b7f54");
extern int bssgap_running __asm__("d_083b574c");
struct CodecEntry {
    const char *name;
    void (*encode)();
    void (*decode)();
};

void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_LL_init(void *list) __asm__("StarRec_LL_init");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int ConfigMgr_GetValueStringDef(void *cfg, void *section, const char *key, const char *def, char **value, unsigned int *len) __asm__("ConfigMgr_GetValueStringDef");
int BSS_Init(void *owner, void *cfg) __asm__("FUN_081a9140");
int CDispatcher_AddCallMsgListener(void *owner, void *dispatcher, const char *msg, const char *a, const char *b, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddCallMsgListener");
int CDispatcher_AddAbrtMsgListener(void *owner, void *dispatcher, const char *msg, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddAbrtMsgListener");
int CDispatcher_AddRespMsgListenerSrc(void *owner, void *dispatcher, const char *src, void (*cb)(void), void *ctx) __asm__("CDispatcher_AddRespMsgListenerSrc");
int StarRec_StrCodecMgrInit(void **mgr, void *codecs) __asm__("StarRec_StrCodecMgrInit");

int BssGap_Init(struct BssGap **out, void *owner, void *cfg, void **dispatcher) __asm__("FUN_081a95b8");

void StarRec_HexCodecEncode();
void StarRec_HexCodecDecode();

struct CodecEntry bssgap_codecs[] __asm__("d_083b5750") = {
    { "CODEC_HEX", StarRec_HexCodecEncode, StarRec_HexCodecDecode },
    { 0 },
};

void BssGap_RespServiceRejectCB() __asm__("FUN_081b08bc");

struct GapCb bssgap_resps[] __asm__("d_083b5768") = {
    { "BSS_GAP_ServiceReject", BssGap_RespServiceRejectCB },
    { 0 },
};

void BssGap_AbrtDeviceSearch() __asm__("FUN_081adb64");

struct GapCb bssgap_aborts[] __asm__("d_083b5778") = {
    { "BSS_GAP_DeviceSearch", BssGap_AbrtDeviceSearch },
    { 0 },
};

void BssGap_CallDiagOpenCB() __asm__("FUN_081a9b54");
void BssGap_CallDiagExecuteCB() __asm__("FUN_081a9ff8");
void BssGap_CallDiagCloseCB() __asm__("FUN_081aa1b0");
void BssGap_CallDebugCB() __asm__("FUN_081aa3f0");
void BssGap_CallSendDataCB() __asm__("FUN_081b37c8");
void BssGap_CallOpenCB() __asm__("FUN_081b1f74");
void BssGap_CallCloseCB() __asm__("FUN_081b2ee4");
void BssGap_CallVersionGetCB() __asm__("FUN_081ab4e8");
void BssGap_CallLocalAddressGetCB() __asm__("FUN_081abec8");
void BssGap_CallLocalNameSetCB() __asm__("FUN_081ac0d4");
void BssGap_CallClassOfDeviceSetCB() __asm__("FUN_081ac254");
void BssGap_CallAccessibilitySetCB() __asm__("FUN_081ac418");
void BssGap_CallSecurityModeSetCB() __asm__("FUN_081ac6c4");
void BssGap_CallConnectionRoleSetCB() __asm__("FUN_081ac8f0");
void BssGap_CallLinkPolicySetCB() __asm__("FUN_081acb20");
void BssGap_CallPasskeySetCB() __asm__("FUN_081ad0e4");
void BssGap_CallDeviceConnectCB() __asm__("FUN_081aea1c");
void BssGap_CallDeviceDisconnectCB() __asm__("FUN_081aecb8");
void BssGap_CallDeviceSearchCB() __asm__("FUN_081ad830");
void BssGap_CallDeviceListGetCB() __asm__("FUN_081ae124");
void BssGap_CallDeviceAddCB() __asm__("FUN_081ae51c");
void BssGap_CallDeviceRemoveCB() __asm__("FUN_081ae760");
void BssGap_CallDeviceTrustSetCB() __asm__("FUN_081aee4c");
void BssGap_CallRemoteNameSetCB() __asm__("FUN_081af008");
void BssGap_CallServiceListGetCB() __asm__("FUN_081afd48");
void BssGap_CallServiceListQueryCB() __asm__("FUN_081b0108");
void BssGap_CallServiceConnectCB() __asm__("FUN_081b304c");
void BssGap_CallServiceConnectedCB() __asm__("FUN_081b0468");
void BssGap_CallServiceDisconnectCB() __asm__("FUN_081b2d28");
void BssGap_CallServiceDisconnectedCB() __asm__("FUN_081b28c0");
void BssGap_CallServiceRejectCB() __asm__("FUN_081b06e0");
void BssGap_CallRadioStatusGetCB() __asm__("FUN_081b0bf4");
void BssGap_CallConnectionHistoryGetCB() __asm__("FUN_081b0d30");
void BssGap_CallDatabaseStoreCB() __asm__("FUN_081b0f4c");
void BssGap_CallDatabaseDeleteCB() __asm__("FUN_081b1098");
void BssGap_CallRegisterEventsCB() __asm__("FUN_081b1d14");
void BssGap_CallConnectionHistoryEntryRemoveCB() __asm__("FUN_081b11c4");
void BssGap_CallEnabledServicesSetCB() __asm__("FUN_081ab798");
void BssGap_CallSupportedServicesGetCB() __asm__("FUN_081abb58");
void BssGap_CallSendHCICommandCB() __asm__("FUN_081b1760");

struct GapCall bssgap_calls[] __asm__("d_083b5788") = {
    { "BSS_DIAG_Open", "mode:[BSS_DIAG_MODE_ANTENNA_STATUS],param_list:LIST OF STRING",
        "result:[BSS_DIAG_OK,BSS_DIAG_ERROR_TIMEOUT,BSS_DIAG_ERROR_BUSY,BSS_DIAG_ERROR_NOT_SUPPORTED,BSS_DIAG_ERROR_NOT_ALLOWED,BSS_DIAG_ERROR_PARAM,BSS_DIAG_ERROR_SYSTEM]",
        BssGap_CallDiagOpenCB },
    { "BSS_DIAG_Execute", "param_list:LIST OF STRING",
        "result:[BSS_DIAG_OK,BSS_DIAG_ERROR_TIMEOUT,BSS_DIAG_ERROR_BUSY,BSS_DIAG_ERROR_NOT_SUPPORTED,BSS_DIAG_ERROR_NOT_ALLOWED,BSS_DIAG_ERROR_PARAM,BSS_DIAG_ERROR_SYSTEM],name_list:LIST OF STRING,value_list:LIST OF STRING",
        BssGap_CallDiagExecuteCB },
    { "BSS_DIAG_Close", "",
        "result:[BSS_DIAG_OK,BSS_DIAG_ERROR_TIMEOUT,BSS_DIAG_ERROR_BUSY,BSS_DIAG_ERROR_NOT_SUPPORTED,BSS_DIAG_ERROR_NOT_ALLOWED,BSS_DIAG_ERROR_PARAM,BSS_DIAG_ERROR_SYSTEM]",
        BssGap_CallDiagCloseCB },
    { "BSS_Debug", "debug_mode:[BSS_HCI_DEBUG_ON,BSS_HCI_DEBUG_OFF]", "result:[BSS_OK,BSS_ERROR,BSS_ERROR_INV_PARAM]",
        BssGap_CallDebugCB },
    { "BSS_SendData", "data:LIST OF STRING",
        "error:[SEND_DATA_ERROR_NONE,SEND_DATA_ERROR_TIMEOUT,SEND_DATA_ERROR_DEFAULT]", BssGap_CallSendDataCB },
    { "BSS_GAP_Open", "",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallOpenCB },
    { "BSS_GAP_Close", "",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallCloseCB },
    { "BSS_GAP_VersionGet", "",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT],sw_version:STRING,stack_manufacturer:STRING,stack_sw_version:STRING,baseband_hw_version:STRING,baseband_sw_version:STRING",
        BssGap_CallVersionGetCB },
    { "BSS_GAP_LocalAddressGet", "",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT],address:STRING",
        BssGap_CallLocalAddressGetCB },
    { "BSS_GAP_LocalNameSet", "name:STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallLocalNameSetCB },
    { "BSS_GAP_ClassOfDeviceSet", "class_of_device:INT",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallClassOfDeviceSetCB },
    { "BSS_GAP_AccessibilitySet",
        "accessibility:[BSS_GAP_ACCESSIBILITY_NONE,BSS_GAP_ACCESSIBILITY_GENERAL,BSS_GAP_ACCESSIBILITY_CONNECTABLE_ONLY]",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallAccessibilitySetCB },
    { "BSS_GAP_SecurityModeSet",
        "security_mode:[BSS_GAP_SECURITY_MODE_NONE,BSS_GAP_SECURITY_MODE_LEVEL2,BSS_GAP_SECURITY_MODE_LEVEL3]",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallSecurityModeSetCB },
    { "BSS_GAP_ConnectionRoleSet",
        "connection_role:[BSS_GAP_CONNECTION_ROLE_UNKNOWN,BSS_GAP_CONNECTION_ROLE_ANY,BSS_GAP_CONNECTION_ROLE_MASTER,BSS_GAP_CONNECTION_ROLE_SLAVE]",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallConnectionRoleSetCB },
    { "BSS_GAP_LinkPolicySet",
        "inbound_master_slave_switch:[BSS_GAP_MASTER_SLAVE_SWITCH_ALLOWED,BSS_GAP_MASTER_SLAVE_SWITCH_NOT_ALLOWED],inbound_hold_mode:[BSS_GAP_HOLD_MODE_OFF,BSS_GAP_HOLD_MODE_ON],inbound_sniff_mode:[BSS_GAP_SNIFF_MODE_OFF,BSS_GAP_SNIFF_MODE_ON],inbound_park_mode:[BSS_GAP_PARK_MODE_OFF,BSS_GAP_PARK_MODE_ON],outbound_master_slave_switch:[BSS_GAP_MASTER_SLAVE_SWITCH_ALLOWED,BSS_GAP_MASTER_SLAVE_SWITCH_NOT_ALLOWED],outbound_hold_mode:[BSS_GAP_HOLD_MODE_OFF,BSS_GAP_HOLD_MODE_ON],outbound_sniff_mode:[BSS_GAP_SNIFF_MODE_OFF,BSS_GAP_SNIFF_MODE_ON],outbound_park_mode:[BSS_GAP_PARK_MODE_OFF,BSS_GAP_PARK_MODE_ON]",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallLinkPolicySetCB },
    { "BSS_GAP_PasskeySet",
        "passkey:STRING,address:STRING,authentication:[BSS_GAP_AUTHENTICATION_ACCEPT,BSS_GAP_AUTHENTICATION_REJECT],trust:[BSS_GAP_TRUST_GRANT,BSS_GAP_TRUST_REVOKE]",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallPasskeySetCB },
    { "BSS_GAP_DeviceConnect", "address:STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallDeviceConnectCB },
    { "BSS_GAP_DeviceDisconnect", "address:STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallDeviceDisconnectCB },
    { "BSS_GAP_DeviceSearch",
        "search_mode:[BSS_GAP_SEARCH_MODE_STANDARD,BSS_GAP_SEARCH_MODE_NAME_REQUEST,BSS_GAP_SEARCH_MODE_NAME_AND_PROFILES_REQUEST],max_devices:INT,timeout:INT",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT],num_devices:INT",
        BssGap_CallDeviceSearchCB },
    { "BSS_GAP_DeviceListGet", "",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT],name_list:LIST OF STRING,address_list:LIST OF STRING,class_of_device_list:LIST OF INT,security_list:LIST OF [BSS_GAP_SECURITY_UNKNOWN,BSS_GAP_SECURITY_UNTRUSTED,BSS_GAP_SECURITY_TRUSTED],connection_list:LIST OF [BSS_GAP_CONNECTION_NOT_IN_RANGE,BSS_GAP_CONNECTION_IN_RANGE,BSS_GAP_CONNECTION_CONNECTED,BSS_GAP_CONNECTION_SERVICE_CONNECTED]",
        BssGap_CallDeviceListGetCB },
    { "BSS_GAP_DeviceAdd", "address:STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallDeviceAddCB },
    { "BSS_GAP_DeviceRemove", "address:STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallDeviceRemoveCB },
    { "BSS_GAP_DeviceTrustSet", "address:STRING,trust:[BSS_GAP_TRUST_GRANT,BSS_GAP_TRUST_REVOKE]",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallDeviceTrustSetCB },
    { "BSS_GAP_RemoteNameSet", "address:STRING,name:STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallRemoteNameSetCB },
    { "BSS_GAP_ServiceListGet", "address:STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT],service_list:LIST OF STRING,profile_list:LIST OF STRING,version_list: LIST OF INT",
        BssGap_CallServiceListGetCB },
    { "BSS_GAP_ServiceListQuery", "address:STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT],service_list:LIST OF STRING,profile_list:LIST OF STRING,version_list: LIST OF INT",
        BssGap_CallServiceListQueryCB },
    { "BSS_GAP_ServiceConnect", "device:STRING,instance:STRING,address:STRING,service:STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_LINKKEY,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallServiceConnectCB },
    { "BSS_GAP_ServiceConnected",
        "handle:INT,error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallServiceConnectedCB },
    { "BSS_GAP_ServiceDisconnect", "device:STRING,instance:STRING,address:STRING,service:STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT],reason:[BSS_DISCONNECT_REASON_LOCAL_TERMINATION,BSS_DISCONNECT_REASON_REMOTE_TERMINATION,BSS_DISCONNECT_REASON_LINK_LOSS,BSS_DISCONNECT_REASON_ROLE_CHANGE_NOT_ALLOWED,BSS_DISCONNECT_REASON_ERROR_TERMINATION,BSS_DISCONNECT_REASON_OTHER]",
        BssGap_CallServiceDisconnectCB },
    { "BSS_GAP_ServiceDisconnected",
        "handle:INT,error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT],reason:[BSS_DISCONNECT_REASON_LOCAL_TERMINATION,BSS_DISCONNECT_REASON_REMOTE_TERMINATION,BSS_DISCONNECT_REASON_LINK_LOSS,BSS_DISCONNECT_REASON_ROLE_CHANGE_NOT_ALLOWED,BSS_DISCONNECT_REASON_ERROR_TERMINATION,BSS_DISCONNECT_REASON_OTHER]",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallServiceDisconnectedCB },
    { "BSS_GAP_ServiceReject", "address:STRING,service:STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallServiceRejectCB },
    { "BSS_GAP_RadioStatusGet", "",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT],address_list:LIST OF STRING,connection_role_list:LIST OF [BSS_GAP_CONNECTION_ROLE_UNKNOWN,BSS_GAP_CONNECTION_ROLE_ANY,BSS_GAP_CONNECTION_ROLE_MASTER,BSS_GAP_CONNECTION_ROLE_SLAVE],link_quality_list: LIST OF INT,rssi_list: LIST OF INT,tx_pwr_list: LIST OF INT",
        BssGap_CallRadioStatusGetCB },
    { "BSS_GAP_ConnectionHistoryGet", "",
        "address_list:LIST OF STRING,service_list:LIST OF STRING,error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallConnectionHistoryGetCB },
    { "BSS_GAP_DatabaseStore", "",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallDatabaseStoreCB },
    { "BSS_GAP_DatabaseDelete", "",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallDatabaseDeleteCB },
    { "BSS_GAP_RegisterEvents", "event_list: LIST OF STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallRegisterEventsCB },
    { "BSS_GAP_ConnectionHistoryEntryRemove", "address:STRING,service:STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallConnectionHistoryEntryRemoveCB },
    { "BSS_GAP_EnabledServicesSet", "enable_list:LIST OF [BSS_GAP_TRUE,BSS_GAP_FALSE],service_list:LIST OF STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT]",
        BssGap_CallEnabledServicesSetCB },
    { "BSS_GAP_SupportedServicesGet", "",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT],enable_list:LIST OF [BSS_GAP_TRUE,BSS_GAP_FALSE],service_list:LIST OF STRING",
        BssGap_CallSupportedServicesGetCB },
    { "BSS_GAP_SendHCICommand", "hci_command:STRING",
        "error:[BSS_GAP_ERROR_NONE,BSS_GAP_ERROR_TIMEOUT,BSS_GAP_ERROR_BUSY,BSS_GAP_ERROR_STATE,BSS_GAP_ERROR_DEFAULT],hci_result:STRING",
        BssGap_CallSendHCICommandCB },
    { 0 },
};

int BssGap_Init(struct BssGap **out, void *owner, void *cfg, void **dispatcher)
{
    int ret = 1;
    unsigned int len;
    int ok;
    struct GapCall *c;
    struct GapCb *b;

    if (out == 0 || owner == 0 || cfg == 0 || dispatcher == 0 || bssgap_running != 0)
        goto out;
    bssgap_running = 1;
    StarRec_PAL_memset(&bssgap, 0, sizeof bssgap);
    bssgap.f1c = 0;
    bssgap.f40 = 0;
    bssgap.f20 = 0;
    if (StarRec_LL_init(&bssgap.list) != 0) {
        bssgap.list.head = 0;
        CDispatcher_SendError2Router(owner, "GAP_Init(): StarRec_LL_init() failed for sGAP.listPasskeyRequired.");
    }
    bssgap.owner = owner;
    bssgap.cfg = cfg;
    bssgap.dispatcher = dispatcher;
    bssgap.active = 0;
    bssgap.numConns = 16;
    bssgap.conns = internStarRec_PAL_calloc(16, sizeof(struct GapConn));
    if (bssgap.conns == 0) {
        bssgap.numConns = 0;
        CDispatcher_SendError2Router(owner, "GAP_Init(): no memory for service connection list available.");
        goto out;
    }
    ok = 0;
    len = 0;
    if (ConfigMgr_GetValueStringDef(bssgap.cfg, *bssgap.dispatcher, "DeviceListFilename", "bss.ddb",
                                    &bssgap.devListFile, &len) == 0)
        ok = 1;
    if (!ok) {
        CDispatcher_SendError2Router(owner, "GAP_Init(): ConfigMgr_GetValueString() failed.");
        goto out;
    }
    if (!BSS_Init(owner, cfg)) {
        CDispatcher_SendError2Router(owner, "GAP_Init(): BSS_Init() failed.");
        goto out;
    }
    ok = 1;
    for (c = bssgap_calls; ok == 1 && c->msg != 0; c++)
        if (CDispatcher_AddCallMsgListener(bssgap.owner, *bssgap.dispatcher, c->msg, c->a, c->b, c->cb, &bssgap) != 0)
            ok = 0;
    for (b = bssgap_aborts; ok == 1 && b->msg != 0; b++)
        if (CDispatcher_AddAbrtMsgListener(bssgap.owner, *bssgap.dispatcher, b->msg, b->cb, &bssgap) != 0)
            ok = 0;
    for (b = bssgap_resps; ok == 1 && b->msg != 0; b++)
        if (CDispatcher_AddRespMsgListenerSrc(bssgap.owner, *bssgap.dispatcher, b->msg, b->cb, &bssgap) != 0)
            ok = 0;
    if (!ok) {
        CDispatcher_SendError2Router(owner, "GAP_Init(): RegisterCallbacks() failed.");
        goto out;
    }
    if (StarRec_StrCodecMgrInit(&bssgap.codec, bssgap_codecs) != 0) {
        CDispatcher_SendError2Router(owner, "GAP_Init(): StarRec_StrCodecMgrInit() failed.");
        goto out;
    }
    *out = &bssgap;
    ret = 0;
out:
    return ret;
}
