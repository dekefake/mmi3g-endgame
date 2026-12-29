/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _Znwj=0x0807e738 _ZdlPv=0x0807e414 _ZN8CHBTraceC1EPKv=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN19CTmcMessageRequestsC1Ev=0x080d3984 _ZN24CSGTmcDataClientResponseC1ERKS_=0x080f0c10 _ZN13CNavSelectionC1Ev=0x08d66e20 _ZN16CNavSegmentCardsC1Ev=0x0815d990 _ZN29CSGRouteTreeExtensionResponseC1ERKS_=0x08180610 _ZN20CSNCTMCTunerStubDataC1Ev=0x081b2770 _ZN21CSNCTMCTunerStubData2C1Ev=0x081b2894 _ZN13CHBDataStreamC1Ev=0x0807dd08 _ZN17CHBDataStreamVoidC1Ev=0x0807dd08 _ZN20CSNCTMCTunerResponseC1ERKS_=0x081b390c _ZN19CSqlNotifyEventDataC1EiPKvii=0x0831f5a8 _ZN11CStringListD1Ev=0x0804d4b0 _ZN11CStringListC1Ev=0x080642b0 _ZN17CHBDmsTableChangeC1Ev=0x0832cfb4 _ZN12CHBSqlResultC1Ei=0x08323508 _ZN25CHBSqlSerializedRecordsetC1Ev=0x08322004 _ZN7CIdListC1Ev=0x08099b5c _ZN17CHBDmsSqlResponseC1ERKS_=0x0832df5c _ZN23CBrowserLoginDialogDataC1ERKS_=0x083b5c80 _ZN25CBrowserConfirmDialogDataC1ERKS_=0x083b6084 _ZN16CBrowserTextDataC1ERKS_=0x083b6f40 _ZN21CGQdbJobSetLocaleDataC1Eii=0x083e99f4 _ZN21CGQdbJobSetLocaleDataD1Ev=0x083e9a24 _ZN16CDriveLoaderInfoC1Ev=0x08f6fa48 _ZN17CDriveInformationC1Ev=0x08f6fb84 _ZN23CSGDriveControlResponseC1ERKS_=0x0844adcc _ZN15CVideoListStateC1Ev=0x084298c4 _ZN26CSGVideoManagementResponseC1ERKS_=0x0847edec _ZN20CSGDTCPSetupResponseC1ERKS_=0x0848d320 _ZN11SDialUpModeC1Ev=0x08f7baec _ZN16CGPRSContextListC1Ev=0x0849e810 _ZN32CSGTelephonyDeviceDialUpResponseC1ERKS_=0x084cbc78 _ZN22CSGPersistencyResponseC1ERKS_=0x0852a030 _ZN29CSGDTCPParamsProviderResponseC1ERKS_=0x0852b554 _ZN22CSPDiagDVDTestResponseC1ERKS_=0x085f2020 _ZN14CUsbDeviceListC1Ev=0x085dfad0 _ZN17CUsbDeviceDetailsC1Ev=0x085f9820 _ZN25CSPHUsbDeviceInfoResponseC1ERKS_=0x085fa6e4 _ZN38CtemicbluetoothdiagnoseserviceResponseC1ERKS_=0x089cb94c _ZN17CHBMhpMessageDataC1EPv=0x08dda9f8 _ZN17CHBMhpMessageDataD1Ev=0x08ddaa0c _ZN11MOSTMessageD1Ev=0x0808cdc0 _ZN28CHBNetBlockDeviceInfoRequestC1Ev=0x08de90bc _ZN12CHBMprcEventC1Ev=0x08de9112 _ZN30CHBNetBlockInformationResponseC1ERKS_=0x08deaca4 _ZN24CHBUnacknowledgedMessageC1Ev=0x08deb600 _ZN20CHBUnansweredMessageC1Ev=0x08deb6d6 _ZN20CHBMostErrorCountersC1Ev=0x08deb7c6 _ZN26CHBMOSTDiagnosticsResponseC1ERKS_=0x08ded264 _ZN35CSGNetworkMasterDiagnosticsResponseC1ERKS_=0x08dee5f8 _ZN19CHBNavSotRSPHandlerC1Ei=0x08e46d84 _ZN25CHBNavPropRGStrRSPHandlerC1Ei=0x08e47e24 _ZN19CHBNavMMIRSPHandlerC1Ei=0x08e4831c _ZN20CHBNavLIQueueHandlerC1Ei=0x08e48814 _ZN19CHBNavICBRSPHandlerC1Ei=0x08e48d0c _ZN19CHBNavGRMRSPHandlerC1Ei=0x08e49204 _ZN21CHBNavGRMQueueHandlerC1Ei=0x08e496fc _ZN19CHBNavDTIRSPHandlerC1Ei=0x08e49bf4 _ZN16CSNCSDTPStubDataC1Ev=0x08e4af70 _ZN9CSdtpDataC1Ev=0x08e4afb0 _ZN13CSPByteVectorC1Ev=0x08085636 _ZN16CSNCSDTPResponseC1ERKS_=0x08e4c828 _ZN9CSwdlLockC1EPv=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 _ZN12CHBErrorDataC1Ev=0x08c7aa10 _ZN26CSGErrorMemoryCtrlResponseC1ERKS_=0x0902d0a0 _ZN16CProfileSizeListC1Ev=0x08892998 _ZN22CSPProfMgrBTHSResponseC1ERKS_=0x091d2098 _ZN19CWindowRequestEventC1ERKS_=0x092452d8 */
#pragma interface

typedef __SIZE_TYPE__ size_t;
void *operator new(size_t size) throw();
void operator delete(void *ptr) throw();

extern char hbEmptyString[] __asm__("d_09a31390");

struct CHBString {
    CHBString() : m_data(hbEmptyString) {}
    CHBString(const char *text);
    CHBString(const CHBString &other);
    ~CHBString();
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    const char *cstr() const { return m_data + 17; }

    char *m_data;
};

struct CHBStringVoidAssign {
    void assign(const CHBStringVoidAssign &other) __asm__("FUN_080641d0");
    char *m_data;
};

struct CHBTrace {
    CHBTrace(const void *info);
    ~CHBTrace();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
    void warning(const char *fmt, ...) __asm__("FUN_08079d18");
    void error(const char *fmt, ...) __asm__("FUN_08079c54");

    int m_0;
};

struct CHBDataStream {
    CHBDataStream();
    CHBDataStream &operator=(const CHBDataStream &other) __asm__("FUN_0807d6b4");
    int m_0[6];
};

struct CHBDataStreamVoid {
    CHBDataStreamVoid();
    void assign(const CHBDataStreamVoid &other) __asm__("FUN_0807d6b4");
    int m_0[6];
};

struct CStringList {
    CStringList();
    ~CStringList();
    void assign(const CStringList &other) __asm__("FUN_080b1208");
    int m_0[4];
};

struct CSPByteVector {
    CSPByteVector();
    CSPByteVector &operator=(const CSPByteVector &other) __asm__("FUN_08086194");
    int m_0[4];
};

struct CBrokerSubA {
    int assign(const CBrokerSubA &other) __asm__("FUN_0808c6a0");
    int m_0[6];
};

struct CBrokerSubB {
    void assign(const CBrokerSubB &other) __asm__("FUN_08063558");
    int m_0[8];
};

struct CHBBrokerTable {
    int m_0;
    CBrokerSubA m_a;
    CBrokerSubB m_b;
    CBrokerSubB m_c;

    CHBBrokerTable &operator=(const CHBBrokerTable &other) __asm__("FUN_08089618");
};

CHBBrokerTable &CHBBrokerTable::operator=(const CHBBrokerTable &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_a.assign(other.m_a);
        m_b.assign(other.m_b);
        m_c.assign(other.m_c);
    }
    return *this;
}

extern char tmcMsgQueueTrace[] __asm__("d_09a6c9ac");
int navQueueCount(void *queue) __asm__("FUN_081fb74a");

struct CGTmcMsgQueueManager {
    char m_0[60];
    void *m_queue;

    int pendingMsgs() __asm__("FUN_080e99c8");
};

int CGTmcMsgQueueManager::pendingMsgs()
{
    CHBTrace trace(tmcMsgQueueTrace);
    return navQueueCount(m_queue);
}

struct CTmcMessageRequests {
    CTmcMessageRequests();
    CTmcMessageRequests &operator=(const CTmcMessageRequests &other) __asm__("FUN_080de1d4");
    int m_0[8];
};

struct CSGTmcDataClientResponse {
    CSGTmcDataClientResponse(const CSGTmcDataClientResponse &other);

    int m_0;
    CTmcMessageRequests m_requests;
    int m_36;
    int m_40;
};

CSGTmcDataClientResponse::CSGTmcDataClientResponse(const CSGTmcDataClientResponse &other)
    : m_requests()
{
    m_0 = other.m_0;
    m_requests = other.m_requests;
    m_36 = other.m_36;
    m_40 = other.m_40;
}

struct CNavSelection {
    CNavSelection();
    CNavSelection &operator=(const CNavSelection &other) __asm__("FUN_08d66e9c");
    int m_0[184];
};

struct CNavSegmentCards {
    CNavSegmentCards();
    CNavSegmentCards &operator=(const CNavSegmentCards &other) __asm__("FUN_08164038");
    int m_0[23];
};

struct CSGRouteTreeExtensionResponse {
    CSGRouteTreeExtensionResponse(const CSGRouteTreeExtensionResponse &other);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CNavSelection m_selection;
    int m_756;
    CNavSegmentCards m_cards;
    int m_852;
    int m_856;
    int m_860;
    int m_864;
    int m_868;
    int m_872;
    int m_876;
    int m_880;
    int m_884;
    int m_888;
};

CSGRouteTreeExtensionResponse::CSGRouteTreeExtensionResponse(const CSGRouteTreeExtensionResponse &other)
    : m_selection(), m_cards()
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_selection = other.m_selection;
    m_756 = other.m_756;
    m_cards = other.m_cards;
    m_852 = other.m_852;
    m_856 = other.m_856;
    m_860 = other.m_860;
    m_864 = other.m_864;
    m_868 = other.m_868;
    m_872 = other.m_872;
    m_876 = other.m_876;
    m_880 = other.m_880;
    m_884 = other.m_884;
    m_888 = other.m_888;
}

struct CSNCTMCTunerStubData {
    CSNCTMCTunerStubData();
    CSNCTMCTunerStubData &operator=(const CSNCTMCTunerStubData &other) __asm__("FUN_081b29ec");
    int m_0[10];
};

struct CSNCTMCTunerStubData2 {
    CSNCTMCTunerStubData2();
    CSNCTMCTunerStubData2 &operator=(const CSNCTMCTunerStubData2 &other) __asm__("FUN_081b2aec");
    int m_0[15];
};

struct CSNCTMCTunerResponse {
    CSNCTMCTunerResponse(const CSNCTMCTunerResponse &other);

    int m_0;
    CSNCTMCTunerStubData m_a;
    CSNCTMCTunerStubData2 m_b;
    CHBDataStream m_stream;
    int m_128;
    short m_132;
};

CSNCTMCTunerResponse::CSNCTMCTunerResponse(const CSNCTMCTunerResponse &other)
    : m_a(), m_b(), m_stream()
{
    m_0 = other.m_0;
    m_a = other.m_a;
    m_b = other.m_b;
    m_stream = other.m_stream;
    m_128 = other.m_128;
    m_132 = other.m_132;
}

struct CSqlNotifyEventData {
    CSqlNotifyEventData(int a, const void *tables, int b, int c);
    int m_0;
    CStringList m_tables;
    int m_20;
    int m_24;
};

void sendSqlNotifyEvent(const CSqlNotifyEventData &data) __asm__("FUN_0831f7b4");

struct CSqlJobNotifyTables {
    int m_0[9];
    int m_a;
    int m_tables[4];
    int m_b;
    int m_c;

    int notify() __asm__("FUN_0831f7d4");
};

int CSqlJobNotifyTables::notify()
{
    CSqlNotifyEventData data(m_a, m_tables, m_b, m_c);
    sendSqlNotifyEvent(data);
    return 1;
}

struct CHBDmsTableChange {
    CHBDmsTableChange();
    CHBDmsTableChange &operator=(const CHBDmsTableChange &other) __asm__("FUN_0832cfd4");
    int m_0[2];
};

struct CHBSqlResult {
    CHBSqlResult(int value);
    CHBSqlResult &operator=(const CHBSqlResult &other)
    {
        if (this != &other)
            m_0 = other.m_0;
        return *this;
    }
    int m_0;
};

struct CHBSqlSerializedRecordset {
    CHBSqlSerializedRecordset();
    CHBSqlSerializedRecordset &operator=(const CHBSqlSerializedRecordset &other) __asm__("FUN_08322bbc");
    int m_0[22];
};

struct CIdList {
    CIdList();
    CIdList &operator=(const CIdList &other) __asm__("FUN_0832d5f8");
    int m_0[4];
};

struct CHBDmsSqlResponse {
    CHBDmsSqlResponse(const CHBDmsSqlResponse &other);

    CHBDmsTableChange m_change;
    CHBSqlResult m_result;
    int m_12;
    int m_16;
    CHBSqlSerializedRecordset m_recordset;
    CIdList m_ids;
};

CHBDmsSqlResponse::CHBDmsSqlResponse(const CHBDmsSqlResponse &other)
    : m_change(), m_result(0), m_recordset(), m_ids()
{
    m_change = other.m_change;
    m_result = other.m_result;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_recordset = other.m_recordset;
    m_ids = other.m_ids;
}

struct CBrowserLoginDialogData {
    CBrowserLoginDialogData(const CBrowserLoginDialogData &other);

    int m_0;
    CHBString m_a;
    CHBString m_b;
    CHBString m_c;
};

CBrowserLoginDialogData::CBrowserLoginDialogData(const CBrowserLoginDialogData &other)
    : m_0(other.m_0), m_a(other.m_a), m_b(other.m_b), m_c(other.m_c)
{
}

struct CBrowserConfirmDialogData {
    CBrowserConfirmDialogData(const CBrowserConfirmDialogData &other);

    int m_0;
    CHBString m_a;
    CHBString m_b;
    CHBString m_c;
};

CBrowserConfirmDialogData::CBrowserConfirmDialogData(const CBrowserConfirmDialogData &other)
    : m_0(other.m_0), m_a(other.m_a), m_b(other.m_b), m_c(other.m_c)
{
}

struct CBrowserTextData {
    CBrowserTextData(const CBrowserTextData &other);

    int m_0;
    CHBString m_a;
    CHBString m_b;
    CHBString m_c;
    int m_16;
    int m_20;
};

CBrowserTextData::CBrowserTextData(const CBrowserTextData &other)
    : m_0(other.m_0), m_a(other.m_a), m_b(other.m_b), m_c(other.m_c), m_16(other.m_16), m_20(other.m_20)
{
}

extern char traceSetLocaleInfo[] __asm__("d_09cdab00");
extern const char sCantDisconnectQdb[] __asm__("s_094fffd4");

struct CGQdbJobSetLocaleData {
    CGQdbJobSetLocaleData(int a, int b);
    ~CGQdbJobSetLocaleData();
    int m_0[3];
};

void sendSetLocaleEvent(const CGQdbJobSetLocaleData &data) __asm__("FUN_083ea398");

struct CQdbConnection {
    int disconnect() __asm__("FUN_08f94674");
    int m_0;
    CHBString m_name;
};

struct CQdbJobSetLocale {
    int m_0[9];
    CQdbConnection m_db;
    int m_44[3];
    int m_result;
    int m_60[3];
    int m_locale;

    void finish() __asm__("FUN_083ea3b8");
};

void CQdbJobSetLocale::finish()
{
    CHBTrace trace(traceSetLocaleInfo);
    CGQdbJobSetLocaleData data(m_locale, m_result);
    sendSetLocaleEvent(data);
    if (m_db.disconnect() != 0)
        trace.error(sCantDisconnectQdb, m_db.m_name.cstr());
}

struct CDriveLoaderInfo {
    CDriveLoaderInfo();
    CDriveLoaderInfo &operator=(const CDriveLoaderInfo &other) __asm__("FUN_08f6fa80");
    int m_0[10];
};

struct CDriveInformation {
    CDriveInformation();
    CDriveInformation &operator=(const CDriveInformation &other) __asm__("FUN_08f6fce8");
    int m_0[11];
};

struct CSGDriveControlResponse {
    CSGDriveControlResponse(const CSGDriveControlResponse &other);

    int m_0;
    int m_4;
    int m_8;
    CDriveLoaderInfo m_loader;
    int m_52;
    int m_56;
    int m_60;
    CDriveInformation m_info;
    int m_108;
};

CSGDriveControlResponse::CSGDriveControlResponse(const CSGDriveControlResponse &other)
    : m_loader(), m_info()
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_loader = other.m_loader;
    m_52 = other.m_52;
    m_56 = other.m_56;
    m_60 = other.m_60;
    m_info = other.m_info;
    m_108 = other.m_108;
}

struct CVideoListState {
    CVideoListState();
    CVideoListState &operator=(const CVideoListState &other) __asm__("FUN_0847d2a0");
    int m_0[4];
};

struct CSGVideoManagementResponse {
    CSGVideoManagementResponse(const CSGVideoManagementResponse &other);

    int m_0;
    CVideoListState m_state;
    char m_20;
    char m_21;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

CSGVideoManagementResponse::CSGVideoManagementResponse(const CSGVideoManagementResponse &other)
    : m_state()
{
    m_0 = other.m_0;
    m_state = other.m_state;
    m_20 = other.m_20;
    m_21 = other.m_21;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
}

struct CSGDTCPSetupResponse {
    CSGDTCPSetupResponse(const CSGDTCPSetupResponse &other);

    CHBDataStreamVoid m_a;
    CHBDataStreamVoid m_b;
};

CSGDTCPSetupResponse::CSGDTCPSetupResponse(const CSGDTCPSetupResponse &other)
    : m_a(), m_b()
{
    m_a.assign(other.m_a);
    m_b.assign(other.m_b);
}

struct SDialUpMode {
    SDialUpMode();
    SDialUpMode &operator=(const SDialUpMode &other) __asm__("FUN_08f7bb24");
    int m_0[2];
};

struct CGPRSContextList {
    CGPRSContextList();
    CGPRSContextList &operator=(const CGPRSContextList &other) __asm__("FUN_084cb3a4");
    int m_0[4];
};

struct CSGTelephonyDeviceDialUpResponse {
    CSGTelephonyDeviceDialUpResponse(const CSGTelephonyDeviceDialUpResponse &other);

    SDialUpMode m_mode;
    int m_8;
    CGPRSContextList m_contexts;
};

CSGTelephonyDeviceDialUpResponse::CSGTelephonyDeviceDialUpResponse(const CSGTelephonyDeviceDialUpResponse &other)
    : m_mode(), m_contexts()
{
    m_mode = other.m_mode;
    m_8 = other.m_8;
    m_contexts = other.m_contexts;
}

extern char traceRegistrationInfo[] __asm__("d_09cdf4a4");
extern const char sRemoveClientRole[] __asm__("s_0954a4e8");
extern const char sRemoveClientNotReg[] __asm__("s_0954a520");

class CPersistencyClientEntry {
public:
    virtual ~CPersistencyClientEntry();
};

struct CPersistencyClientList {
    void remove(CPersistencyClientEntry *const &entry) __asm__("FUN_0807bf28");
};

struct CPersistencyRegistrationAccess {
    int m_0;
    CPersistencyClientList m_clients;

    CPersistencyClientEntry *findClient(const CHBString &roleName) __asm__("FUN_08516b48");
    void printRegistration() const __asm__("FUN_08517370");
    void clientDied(const CHBString &roleName) __asm__("FUN_0851789c");
};

void CPersistencyRegistrationAccess::clientDied(const CHBString &roleName)
{
    CHBTrace trace(traceRegistrationInfo);
    trace.info(sRemoveClientRole, roleName.cstr());
    CPersistencyClientEntry *client = findClient(roleName);
    if (client) {
        CPersistencyClientEntry *entry = client;
        m_clients.remove(entry);
        delete client;
        printRegistration();
    } else {
        trace.warning(sRemoveClientNotReg, roleName.cstr());
    }
}

struct CSGPersistencyResponse {
    CSGPersistencyResponse(const CSGPersistencyResponse &other);

    int m_0;
    CHBString m_name;
    char m_8;
    int m_12;
};

CSGPersistencyResponse::CSGPersistencyResponse(const CSGPersistencyResponse &other)
    : m_name()
{
    m_0 = other.m_0;
    m_name = other.m_name;
    m_8 = other.m_8;
    m_12 = other.m_12;
}

struct CSGDTCPParamsProviderResponse {
    CSGDTCPParamsProviderResponse(const CSGDTCPParamsProviderResponse &other);

    int m_0;
    CHBDataStreamVoid m_a;
    CHBDataStreamVoid m_b;
    CHBDataStreamVoid m_c;
};

CSGDTCPParamsProviderResponse::CSGDTCPParamsProviderResponse(const CSGDTCPParamsProviderResponse &other)
    : m_a(), m_b(), m_c()
{
    m_0 = other.m_0;
    m_a.assign(other.m_a);
    m_b.assign(other.m_b);
    m_c.assign(other.m_c);
}

struct CSPDiagDVDTestResponse {
    CSPDiagDVDTestResponse(const CSPDiagDVDTestResponse &other);

    short m_0;
    int m_4;
    int m_8;
    int m_12;
    short m_16;
    short m_18;
    int m_20;
    short m_24;
    int m_28;
};

CSPDiagDVDTestResponse::CSPDiagDVDTestResponse(const CSPDiagDVDTestResponse &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_18(other.m_18),
      m_20(other.m_20), m_24(other.m_24), m_28(other.m_28)
{
}

struct CMlPayloadC {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    char m_20;
    int m_24;
    int m_28;
    char m_32;
    char m_33;
    char m_34;
    CHBStringVoidAssign m_s0;
    CHBStringVoidAssign m_s1;
    CHBStringVoidAssign m_s2;
    CHBStringVoidAssign m_s3;
    CHBStringVoidAssign m_s4;
    CHBStringVoidAssign m_s5;

    CMlPayloadC &operator=(const CMlPayloadC &other) __asm__("FUN_085f72e4");
};

CMlPayloadC &CMlPayloadC::operator=(const CMlPayloadC &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
        m_28 = other.m_28;
        m_32 = other.m_32;
        m_33 = other.m_33;
        m_34 = other.m_34;
        m_s0.assign(other.m_s0);
        m_s1.assign(other.m_s1);
        m_s2.assign(other.m_s2);
        m_s3.assign(other.m_s3);
        m_s4.assign(other.m_s4);
        m_s5.assign(other.m_s5);
    }
    return *this;
}

struct CUsbDeviceList {
    CUsbDeviceList();
    CUsbDeviceList &operator=(const CUsbDeviceList &other) __asm__("FUN_085f9dcc");
    int m_0[4];
};

struct CUsbDeviceDetails {
    CUsbDeviceDetails();
    CUsbDeviceDetails &operator=(const CUsbDeviceDetails &other) __asm__("FUN_085f9878");
    int m_0[4];
};

struct CSPHUsbDeviceInfoResponse {
    CSPHUsbDeviceInfoResponse(const CSPHUsbDeviceInfoResponse &other);

    CUsbDeviceList m_list;
    int m_16;
    CUsbDeviceDetails m_details;
};

CSPHUsbDeviceInfoResponse::CSPHUsbDeviceInfoResponse(const CSPHUsbDeviceInfoResponse &other)
    : m_list(), m_details()
{
    m_list = other.m_list;
    m_16 = other.m_16;
    m_details = other.m_details;
}

extern char swdlDvdTraceInfo[] __asm__("d_09ce4e5c");
extern const char sOpenedAppFileFmt[] __asm__("s_095c4310");
extern const char sEmptyModuleName[] __asm__("d_095c4340");

struct CSwdlDvdClientAccess {
    void startUpdate(int handle, int size) __asm__("FUN_086b172c");
    void setProgress(int progress) __asm__("FUN_086b19c4");
    void setModule(int index, const CHBString &name) __asm__("FUN_086b1a6c");
    void onSystemFileOpened(int handle, int size) __asm__("FUN_086afd60");
};

void CSwdlDvdClientAccess::onSystemFileOpened(int handle, int size)
{
    CHBTrace trace(swdlDvdTraceInfo);
    trace.info(sOpenedAppFileFmt, size, handle);
    startUpdate(handle, size);
    setProgress(0);
    setModule(0, CHBString(sEmptyModuleName));
}

struct CtemicbluetoothdiagnoseserviceResponse {
    CtemicbluetoothdiagnoseserviceResponse(const CtemicbluetoothdiagnoseserviceResponse &other);

    CHBString m_name;
    int m_4;
    int m_8;
    CStringList m_a;
    CStringList m_b;
};

CtemicbluetoothdiagnoseserviceResponse::CtemicbluetoothdiagnoseserviceResponse(
    const CtemicbluetoothdiagnoseserviceResponse &other)
    : m_name(), m_a(), m_b()
{
    m_name = other.m_name;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_a.assign(other.m_a);
    m_b.assign(other.m_b);
}

struct CHBTraceStream;
struct CGMapLandmarkViewRequest {
    int m_rect[4];
    unsigned m_16;
    int m_pos[2];
    unsigned long long m_28;
    int m_hotArea[6];
    long m_60;
    int m_64;
};

CHBTraceStream &writeRect(CHBTraceStream &stream, const int *rect) __asm__("FUN_08d32080");
CHBTraceStream &writeUInt(CHBTraceStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CHBTraceStream &writePos(CHBTraceStream &stream, const int *pos) __asm__("FUN_08d31ba8");
CHBTraceStream &writeUInt64(CHBTraceStream &stream, const unsigned long long &value) __asm__("FUN_0810f3f6");
CHBTraceStream &writeHotArea(CHBTraceStream &stream, const int *area) __asm__("FUN_08d31610");
CHBTraceStream &writeLong(CHBTraceStream &stream, const long &value) __asm__("FUN_0805e9f6");
CHBTraceStream &writeInt(CHBTraceStream &stream, const int &value) __asm__("FUN_0806232e");

CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMapLandmarkViewRequest &request) __asm__("FUN_08d22a1c");

CHBTraceStream &operator<<(CHBTraceStream &stream, const CGMapLandmarkViewRequest &request)
{
    writeRect(stream, request.m_rect);
    writeUInt(stream, request.m_16);
    writePos(stream, request.m_pos);
    writeUInt64(stream, request.m_28);
    writeHotArea(stream, request.m_hotArea);
    writeLong(stream, request.m_60);
    writeInt(stream, request.m_64);
    return stream;
}

class IEventDispatchable {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void send();
};

struct CHBMhpMessageData {
    CHBMhpMessageData(void *msg);
    ~CHBMhpMessageData();
    int m_0[11];
};

struct MOSTMessage {
    ~MOSTMessage();
};

IEventDispatchable *createMhpMessageEvent(const CHBMhpMessageData &data) __asm__("FUN_08de4f44");

int dispatchMhpMessage(MOSTMessage *msg) __asm__("FUN_08de509c");

int dispatchMhpMessage(MOSTMessage *msg)
{
    IEventDispatchable *event;
    {
        CHBMhpMessageData data(msg);
        event = createMhpMessageEvent(data);
    }
    event->send();
    delete msg;
    return 0;
}

extern char nalcbRegisterTrace[] __asm__("d_09d0ffbc");
extern const char sNalcbRegisterFmt[] __asm__("s_09858740");
extern char nalcbChangeKeyTrace[] __asm__("d_09d0ffc8");
extern const char sNalcbChangeKeyFmt[] __asm__("s_09858774");

class CHBMostRegEvent : public IEventDispatchable {
public:
    void setKind(char kind) { m_kind = kind; }
    void setFBlock(const short &fblock) { m_fblock = fblock; }
    void setKey(const char &key) { m_key = key; }

    int m_4[4];
    char m_kind;
    char m_21;
    short m_fblock;
    char m_key;
};

CHBMostRegEvent *createMostRegEvent() __asm__("FUN_08de5330");

void nalcbRegisterFBlock(int fblock, int inst) __asm__("FUN_08de5458");
int nalcbChangeFBlockKey(int unused, short fblock, char key) __asm__("FUN_08de54c8");

void nalcbRegisterFBlock(int fblock, int inst)
{
    CHBTrace trace(nalcbRegisterTrace);
    trace.info(sNalcbRegisterFmt, fblock, inst);
    CHBMostRegEvent *event = createMostRegEvent();
    event->m_kind = 1;
    event->m_fblock = (fblock << 8) + inst;
    event->send();
}

int nalcbChangeFBlockKey(int unused, short fblock, char key)
{
    CHBTrace trace(nalcbChangeKeyTrace);
    trace.info(sNalcbChangeKeyFmt);
    CHBMostRegEvent *event = createMostRegEvent();
    event->setKind(3);
    event->setFBlock(fblock);
    event->setKey(key);
    event->send();
    return 1;
}

struct CHBNetBlockDeviceInfoRequest {
    CHBNetBlockDeviceInfoRequest();
    CHBNetBlockDeviceInfoRequest &operator=(const CHBNetBlockDeviceInfoRequest &other) __asm__("FUN_08de90d8");
    int m_0;
};

struct CHBMprcEvent {
    CHBMprcEvent();
    CHBMprcEvent &operator=(const CHBMprcEvent &other) __asm__("FUN_08de9128");
    int m_0[2];
};

struct CHBNetBlockInformationResponse {
    CHBNetBlockInformationResponse(const CHBNetBlockInformationResponse &other);

    char m_0;
    int m_4;
    CHBNetBlockDeviceInfoRequest m_device;
    CHBMprcEvent m_version;
    int m_20;
    int m_24;
    short m_28;
    char m_30;
    int m_32;
    CHBDataStream m_stream;
};

CHBNetBlockInformationResponse::CHBNetBlockInformationResponse(const CHBNetBlockInformationResponse &other)
    : m_device(), m_version(), m_stream()
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_device = other.m_device;
    m_version = other.m_version;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_30 = other.m_30;
    m_32 = other.m_32;
    m_stream = other.m_stream;
}

struct CHBUnacknowledgedMessage {
    CHBUnacknowledgedMessage();
    CHBUnacknowledgedMessage &operator=(const CHBUnacknowledgedMessage &other) __asm__("FUN_08deb624");
    int m_0[5];
};

struct CHBUnansweredMessage {
    CHBUnansweredMessage();
    CHBUnansweredMessage &operator=(const CHBUnansweredMessage &other) __asm__("FUN_08deb700");
    int m_0[3];
};

struct CHBMostErrorCounters {
    CHBMostErrorCounters();
    CHBMostErrorCounters &operator=(const CHBMostErrorCounters &other) __asm__("FUN_08deb7e4");
    int m_0[4];
};

struct CHBMOSTDiagnosticsResponse {
    CHBMOSTDiagnosticsResponse(const CHBMOSTDiagnosticsResponse &other);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CHBUnacknowledgedMessage m_unack;
    char m_40;
    int m_44;
    int m_48;
    CHBUnansweredMessage m_unans;
    CHBMostErrorCounters m_counters;
};

CHBMOSTDiagnosticsResponse::CHBMOSTDiagnosticsResponse(const CHBMOSTDiagnosticsResponse &other)
    : m_unack(), m_unans(), m_counters()
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_unack = other.m_unack;
    m_40 = other.m_40;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_unans = other.m_unans;
    m_counters = other.m_counters;
}

struct CSGNetworkMasterDiagnosticsResponse {
    CSGNetworkMasterDiagnosticsResponse(const CSGNetworkMasterDiagnosticsResponse &other);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    char m_20;
    int m_24;
};

CSGNetworkMasterDiagnosticsResponse::CSGNetworkMasterDiagnosticsResponse(
    const CSGNetworkMasterDiagnosticsResponse &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20),
      m_24(other.m_24)
{
}

#define DEFINE_NAV_HANDLER(Cls, glob, sym, addr)            \
    struct Cls {                                            \
        Cls(int arg);                                       \
        int m_0[21];                                        \
    };                                                      \
    extern Cls *glob __asm__(sym);                          \
    Cls *get##Cls(int arg) __asm__(addr);                   \
    Cls *get##Cls(int arg)                                  \
    {                                                       \
        if (!glob)                                          \
            glob = new Cls(arg);                            \
        return glob;                                        \
    }

DEFINE_NAV_HANDLER(CHBNavSotRSPHandler, navSotHandler, "d_09a5b168", "FUN_08e46de4")
DEFINE_NAV_HANDLER(CHBNavPropRGStrRSPHandler, navPropRGStrHandler, "d_09a5b174", "FUN_08e47e84")
DEFINE_NAV_HANDLER(CHBNavMMIRSPHandler, navMmiHandler, "d_09a5b180", "FUN_08e4837c")
DEFINE_NAV_HANDLER(CHBNavLIQueueHandler, navLiQueueHandler, "d_09a5b18c", "FUN_08e48874")
DEFINE_NAV_HANDLER(CHBNavICBRSPHandler, navIcbHandler, "d_09a5b198", "FUN_08e48d6c")
DEFINE_NAV_HANDLER(CHBNavGRMRSPHandler, navGrmHandler, "d_09a5b1a4", "FUN_08e49264")
DEFINE_NAV_HANDLER(CHBNavGRMQueueHandler, navGrmQueueHandler, "d_09a5b1b0", "FUN_08e4975c")
DEFINE_NAV_HANDLER(CHBNavDTIRSPHandler, navDtiHandler, "d_09a5b1bc", "FUN_08e49c54")

struct CSNCSDTPStubData {
    CSNCSDTPStubData();
    CSNCSDTPStubData &operator=(const CSNCSDTPStubData &other) __asm__("FUN_08e4af84");
    int m_0[2];
};

struct CSdtpData {
    CSdtpData();
    CSdtpData &operator=(const CSdtpData &other) __asm__("FUN_08e4afe8");
    int m_0[7];
};

struct CSNCSDTPResponse {
    CSNCSDTPResponse(const CSNCSDTPResponse &other);

    int m_0;
    CSNCSDTPStubData m_stub;
    CSdtpData m_data;
    short m_40;
    short m_42;
    CSPByteVector m_bytes;
    int m_60;
};

CSNCSDTPResponse::CSNCSDTPResponse(const CSNCSDTPResponse &other)
    : m_stub(), m_data(), m_bytes()
{
    m_0 = other.m_0;
    m_stub = other.m_stub;
    m_data = other.m_data;
    m_40 = other.m_40;
    m_42 = other.m_42;
    m_bytes = other.m_bytes;
    m_60 = other.m_60;
}

struct CBTDeviceAddress {
    int m_0;
    CSPByteVector m_bytes;

    CBTDeviceAddress &operator=(const CBTDeviceAddress &other) __asm__("FUN_08f6e78c");
};

CBTDeviceAddress &CBTDeviceAddress::operator=(const CBTDeviceAddress &other)
{
    if (this != &other)
        m_bytes = other.m_bytes;
    return *this;
}

struct CDriveAttribute3 {
    int m_0;
    CHBStringVoidAssign m_s0;
    CHBStringVoidAssign m_s1;
    CHBStringVoidAssign m_s2;
    CHBStringVoidAssign m_s3;
    CHBStringVoidAssign m_s4;
    int m_24;
    CHBStringVoidAssign m_s5;
    CHBStringVoidAssign m_s6;
    CHBStringVoidAssign m_s7;
    int m_40;

    CDriveAttribute3 &operator=(const CDriveAttribute3 &other) __asm__("FUN_08f6fce8");
};

CDriveAttribute3 &CDriveAttribute3::operator=(const CDriveAttribute3 &other)
{
    if (&other != this) {
        m_s0.assign(other.m_s0);
        m_s1.assign(other.m_s1);
        m_s2.assign(other.m_s2);
        m_s3.assign(other.m_s3);
        m_s4.assign(other.m_s4);
        m_24 = other.m_24;
        m_s5.assign(other.m_s5);
        m_s6.assign(other.m_s6);
        m_s7.assign(other.m_s7);
        m_40 = other.m_40;
    }
    return *this;
}

struct CSwdlLock {
    CSwdlLock(void *mutex);
    ~CSwdlLock();
    int m_0[2];
};

struct CHBJobDUAccess {
    char m_0[308];
    char m_state[104];
    int m_mutex;

    void stopWorker() __asm__("FUN_08f9ea98");
    void finishJob(int errorCode) __asm__("FUN_08f9eab4");
};

void finishSwdlJobState(void *state, int errorCode) __asm__("FUN_08f9e4c4");

void CHBJobDUAccess::finishJob(int errorCode)
{
    CSwdlLock lock(&m_mutex);
    stopWorker();
    finishSwdlJobState(m_state, errorCode);
}

struct CHBErrorData {
    CHBErrorData();
    CHBErrorData &operator=(const CHBErrorData &other) __asm__("FUN_08c7abb0");
    int m_0[4];
};

struct CSGErrorMemoryCtrlResponse {
    CSGErrorMemoryCtrlResponse(const CSGErrorMemoryCtrlResponse &other);

    int m_0;
    CHBErrorData m_data;
};

CSGErrorMemoryCtrlResponse::CSGErrorMemoryCtrlResponse(const CSGErrorMemoryCtrlResponse &other)
    : m_data()
{
    m_0 = other.m_0;
    m_data = other.m_data;
}

struct CProfileSizeList {
    CProfileSizeList();
    CProfileSizeList &operator=(const CProfileSizeList &other) __asm__("FUN_091d137c");
    int m_0[4];
};

struct CSPProfMgrBTHSResponse {
    CSPProfMgrBTHSResponse(const CSPProfMgrBTHSResponse &other);

    int m_0;
    CProfileSizeList m_sizes;
};

CSPProfMgrBTHSResponse::CSPProfMgrBTHSResponse(const CSPProfMgrBTHSResponse &other)
    : m_sizes()
{
    m_0 = other.m_0;
    m_sizes = other.m_sizes;
}

struct CWindowRequestEvent {
    CWindowRequestEvent(const CWindowRequestEvent &other);

    int m_0;
    long long m_4;
    short m_12;
    short m_14;
    short m_16;
    short m_18;
    short m_20;
    char m_22;
    int m_24;
    CHBDataStream m_stream;
};

CWindowRequestEvent::CWindowRequestEvent(const CWindowRequestEvent &other)
    : m_0(other.m_0), m_4(other.m_4), m_12(other.m_12), m_14(other.m_14), m_16(other.m_16), m_18(other.m_18),
      m_20(other.m_20), m_22(other.m_22), m_24(other.m_24), m_stream()
{
    m_stream = other.m_stream;
}
