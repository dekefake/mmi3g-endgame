/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN11CGMapJVImpl13setReadyStateEi=0x080bac4c _ZN11CGMapJVImpl14requestSetDemoERKi=0x080bacb0 _ZN14CNavRouteField3setERK9CNavRoute=0x08137380 _ZN15CPNavUpdateCtrl17restoreAciosDbIniEv=0x08589e7c _ZN22CACtrlSoftwareDownload19processErrorInfoGetEi=0x08669194 _ZN22CACtrlSoftwareDownload15prepareDownloadEv=0x08669424 _ZN26CASWDLDigitalRightsManager7onTimerEi=0x0869d628 _ZN13CSWDLITClient24requestVersionListFailedEi=0x086adae8 _ZN11CPDiagnosis22processDiagCommandEvt2EPK15CDiagCommandEvt=0x086f1cac _ZN16CBrowserMediaMgrD1Ev=0x08821490 _ZN17CCarLightPresCtrl24requestSetIntLightAddon2ERKi=0x08866a94 _ZN12CAdbCarProxy12onLockFinishEv=0x08881204 _ZN23CProfileManagerPresCtrl21restartDownloadResultERKi=0x08891f78 _ZN23CProfileManagerPresCtrl15onDatabaseReadyEv=0x08894a84 _ZN17CDABTunerPresCtrl17onAudioManagementERK18CHBNotificationEvt=0x088b0b54 _ZN20SPHDisplayManagement13switchContextERKiS1_=0x088cd1f0 _ZN20SPHDisplayManagement13unlockContextERKi=0x088cd81c _ZN17CMOSTInfoPresCtrl12sendMostInfoEi=0x088d5c74 _ZN14COnOffPresCtrl19storePersistentDataEv=0x088da58c _ZN12CRACPresCtrl18requestWriteBufferERKx=0x088f68f4 _ZN12CRACPresCtrl18requestWriteStringERKx=0x088f6958 _ZN12CRACPresCtrl17requestReadStringERKx=0x088f69bc _ZN12CRACPresCtrl17requestWriteArrayERKx=0x088f6a4c _ZN12CRACPresCtrl16requestReadArrayERKx=0x088f6cdc _ZN18CSISAccessPresCtrl13processStatusEP10CSISStatus=0x088fc918 _ZN14CSDARSAppProxy19selectOperatingModeERKiPKh=0x08956f6c _ZN14CSDARSAppProxy13selectStationERKiPKh=0x08959c48 _ZN19CSmsGenObjectAccess15operationFailedEv=0x0896a92c _ZN12CTTSPresCtrl15requestSetPitchERKj=0x089aa4b0 _ZN12CTTSPresCtrl15requestSetSpeedERKj=0x089aa518 _ZN12CTTSPresCtrl16requestSetVolumeERKj=0x089aa580 _ZN12CTTSPresCtrl7addJobsEv=0x089aa854 _ZN29CtemicbluetoothmostdeviceCtrl9messageOfEP17CHBDeviceInfoData=0x089ce1e4 _ZN29CtemicbluetoothmostdeviceCtrl14respSetPasskeyEiP17CHBDeviceInfoData=0x089cedf0 _ZN9CGMapView19notifyStyleInfoDataEv=0x08d351dc _ZN15CTmcUpdateProxy12applyUpdatesEv=0x08d5fffc _ZN15CNavTimerRouter11handleTimerEPv=0x08d690f0 _ZN13CInternalType9querySizeEP17CInternalTypeItem=0x08e74c54 _ZN19CHBDmsSqlClientView9queryViewEi=0x08f5d780 _ZN16CHBSyncSourceSRM11forwardSyncEiii=0x09033dd8 _ZNK12CGSyncSrcSRM9isPendingEv=0x0903bf04 _ZNK12CGSyncSrcSRM8isLockedEv=0x0903bf1c _ZN16CGMapNameManager12containsNameEPK9CGMapName=0x09288748 _ZN15CGMapViewHelper10clearFlagsEv=0x0928d98c _ZTV16CBrowserMediaMgr=0x09657ad0 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN18CBrowserMediumListD1Ev=0x088213b4 _ZN26CSGMediaDetectorClientBaseD2Ev=0x08fb705c _ZN7CIdListC1Ev=0x08099b5c _ZN7CIdListD1Ev=0x080728e0 _ZN20CTmcStorageIdUpdatesC1Ev=0x080f84ec _ZN20CTmcStorageIdUpdatesD1Ev=0x080f84b4 */
#pragma interface

typedef unsigned int size_t;

extern "C" {
    void *memcpy(void *dst, const void *src, size_t n) __asm__("FUN_08049910");
    int rename(const char *oldpath, const char *newpath) __asm__("FUN_0804a534");
}

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
    void warning(const char *fmt, ...) __asm__("FUN_08079d18");
    void error(const char *fmt, ...) __asm__("FUN_08079c54");
    void detail(const char *fmt, ...) __asm__("FUN_08079b9c");
    int isEnabled(int mask) __asm__("FUN_080796b0");
};

class CHBString {
    char *m_data;
public:
    CHBString(const char *s);
    ~CHBString();
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    const char *c_str() const { return m_data + 17; }
};

struct CGMapDemoTarget {
    void setDemoIndex(int index) __asm__("FUN_080c2e4c");
};

extern const CHBTraceInfo traceJvSetReadyState __asm__("d_09a6c4ac");
extern const CHBTraceInfo traceJvRequestSetDemo __asm__("d_09a6c4a0");
extern const char kStrTrue[] __asm__("s_093e055c");
extern const char kStrFalse[] __asm__("s_093e0564");
extern const char kStrStateFmt[] __asm__("s_093e05c4");

class CGMapJVImpl {
    char m_pad[304];
    CGMapDemoTarget m_demo;
public:
    void setState(int val) __asm__("FUN_08d241cc");
    void setReadyState(int state);
    void requestSetDemo(const int &index);
};

void CGMapJVImpl::setReadyState(int state) {
    Log log(&traceJvSetReadyState);
    log.info(kStrStateFmt, state != 0 ? kStrTrue : kStrFalse);
    setState(state);
}

void CGMapJVImpl::requestSetDemo(const int &index) {
    Log log(&traceJvRequestSetDemo);
    m_demo.setDemoIndex(index);
}

struct CNavRoute {
    char m_data[140];
    int operator!=(const CNavRoute &other) const __asm__("FUN_0833f0ec");
    CNavRoute &operator=(const CNavRoute &other) __asm__("FUN_0833f170");
};

struct CNavRouteObserver {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void notifyChanged();
    virtual int isListening();
};

class CNavRouteField {
    int m_pad;
    CNavRoute m_route;
    CNavRouteObserver *m_observer;
    int m_enabled;
public:
    void set(const CNavRoute &value);
};

void CNavRouteField::set(const CNavRoute &value) {
    if (value != m_route) {
        m_route = value;
        if (m_observer->isListening() && m_enabled != 0) {
            m_observer->notifyChanged();
        }
    }
}

extern const CHBTraceInfo traceNavUpdateWorker __asm__("d_09ce0e08");
extern const CHBString g_aciosDbTmp __asm__("d_09ce0c3c");
extern const CHBString g_aciosDbIni __asm__("d_09ce0c40");
extern const char kStrRenameFailed[] __asm__("s_0956f2c4");
extern const char kStrRenameOk[] __asm__("s_0956f310");

class CPNavUpdateCtrl {
public:
    static int restoreAciosDbIni();
};

int CPNavUpdateCtrl::restoreAciosDbIni() {
    Log log(&traceNavUpdateWorker);
    if (rename(g_aciosDbTmp.c_str(), g_aciosDbIni.c_str()) != 0) {
        if (log.isEnabled(64)) {
            log.detail(kStrRenameFailed, g_aciosDbTmp.c_str(), g_aciosDbIni.c_str());
        }
        return 0;
    }
    if (log.isEnabled(64)) {
        log.detail(kStrRenameOk, g_aciosDbTmp.c_str(), g_aciosDbIni.c_str());
    }
    return 1;
}

struct CSwdlErrorProxy {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual int requestErrorInfo(int devId, int a, int b);
};

struct CSwdlStateMgr {
    void setFinalState(int state) __asm__("FUN_086cd17c");
};

struct CSwdlModeList {
    void initList() __asm__("FUN_086c842c");
};

extern const CHBTraceInfo traceErrInfoGet __asm__("d_09ce3abc");
extern const CHBTraceInfo tracePrepBroadcast __asm__("d_09ce3a44");
extern const char kStrCtrlSwdlPrefix[] __asm__("s_095b3c34");
extern const char kStrFmtSS[] __asm__("s_095b3c40");
extern const char kStrProcErrInfoGet[] __asm__("s_095b3c68");
extern const char kStrProcErrInfoEnd[] __asm__("s_095b3c90");
extern const char kStrPrepBroadcast[] __asm__("s_095b3cfc");

class CACtrlSoftwareDownload {
    char m_pad0[20];
    CSwdlStateMgr m_states;
    char m_pad1[107];
    CSwdlErrorProxy *m_proxy;
    char m_pad2[212];
    CSwdlModeList m_modeList;
public:
    int sendDownloadModeToNextDevice() __asm__("FUN_0866922c");
    void processErrorInfoGet(int devId);
    int prepareDownload();
};

void CACtrlSoftwareDownload::processErrorInfoGet(int devId) {
    Log log(&traceErrInfoGet);
    log.info(kStrProcErrInfoGet, kStrCtrlSwdlPrefix, devId);
    m_proxy->requestErrorInfo(devId, 32, 62);
    log.info(kStrFmtSS, kStrCtrlSwdlPrefix, kStrProcErrInfoEnd);
}

int CACtrlSoftwareDownload::prepareDownload() {
    Log log(&tracePrepBroadcast);
    log.info(kStrPrepBroadcast, kStrCtrlSwdlPrefix);
    m_states.setFinalState(8);
    m_modeList.initList();
    return sendDownloadModeToNextDevice();
}

struct CSwdlTimerCtrl {
    int isExpired(int timer) const __asm__("FUN_086ed146");
    void start(int ms, int single) __asm__("FUN_086ed104");
    int isRunning() const __asm__("FUN_086ed15c");
};

extern const CHBTraceInfo traceDrmTimer __asm__("d_09ce48d8");
extern const char kStrDrmPrefix[] __asm__("s_095bebf8");
extern const char kStrDrmTimerExpired[] __asm__("s_095bee40");

class CASWDLDigitalRightsManager {
    char m_pad0[68];
    CSwdlTimerCtrl m_timer;
    char m_pad1[15];
    short m_state;
    char m_pad2[42];
    int m_reportCache;
public:
    void reportCachedRights() __asm__("FUN_0869d538");
    void startThread(int prio) __asm__("FUN_0869c434");
    void onTimer(int timer);
};

void CASWDLDigitalRightsManager::onTimer(int timer) {
    Log log(&traceDrmTimer);
    if (m_timer.isExpired(timer) && m_state == 32767) {
        log.info(kStrDrmTimerExpired, kStrDrmPrefix, m_reportCache);
        if (m_reportCache != 0) {
            reportCachedRights();
            m_reportCache = 0;
            m_timer.start(60000, 1);
        } else {
            startThread(0);
        }
    }
}

extern const CHBTraceInfo traceItReqVerFailed __asm__("d_09ce4d38");
extern const char kStrReqVerErr[] __asm__("s_095c3444");
extern const char kStrReqVerGiveUp[] __asm__("s_095c3470");
extern const char kStrReqVerRetry[] __asm__("s_095c3498");

class CSWDLITClient {
    char m_pad0[396];
    int m_retryState;
    char m_pad1[16];
    CSwdlTimerCtrl m_timer;
public:
    void setReady(int ready) __asm__("FUN_086b2bd4");
    void onStartApplication() __asm__("FUN_086b2e78");
    void requestVersionListFailed(int error);
};

void CSWDLITClient::requestVersionListFailed(int error) {
    Log log(&traceItReqVerFailed);
    log.error(kStrReqVerErr, error);
    if (!m_timer.isRunning()) {
        log.error(kStrReqVerGiveUp, error);
        setReady(0);
        if (m_retryState == 0) {
            m_retryState = 1;
        } else {
            onStartApplication();
        }
    } else {
        log.warning(kStrReqVerRetry, error);
    }
}

struct CDiagJob {
    virtual ~CDiagJob();
};

struct CDiagCommandPayload {
    int m_data[7];
    CDiagJob *job() __asm__("FUN_086f16ec");
};

struct CDiagCommandEvt {
    char m_pad[20];
    CDiagCommandPayload m_payload;
};

extern const CHBTraceInfo traceDiagCmdEvt __asm__("d_09cf5b80");

class CPDiagnosis {
public:
    void send(CDiagCommandPayload *payload) __asm__("FUN_08fd3a88");
    void processDiagCommandEvt2(const CDiagCommandEvt *evt);
};

void CPDiagnosis::processDiagCommandEvt2(const CDiagCommandEvt *evt) {
    Log log(&traceDiagCmdEvt);
    CDiagCommandPayload copy;
    memcpy(&copy, &evt->m_payload, sizeof(copy));
    send(&copy);
    CDiagJob *job = copy.job();
    delete job;
}

class CSGMediaDetectorClientBase {
    int m_base[3];
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual ~CSGMediaDetectorClientBase();
};

class CBrowserSecBase {
    int m_pad[2];
public:
    virtual void onSec();
};

class CBrowserMediumList {
    int m_data[25];
public:
    ~CBrowserMediumList();
};

extern const CHBTraceInfo traceBrowserMediaMgrDtor __asm__("d_09cfc9b0");

class CBrowserMediaMgr : public CSGMediaDetectorClientBase, public CBrowserSecBase {
    CBrowserMediumList m_list;
    int m_owner;
public:
    virtual ~CBrowserMediaMgr();
};

CBrowserMediaMgr::~CBrowserMediaMgr() {
    Log log(&traceBrowserMediaMgrDtor);
    m_owner = 0;
}

struct CCarLightHandler {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void setAddon2(const int &val);
};

extern const CHBTraceInfo traceCarLightAddon2 __asm__("d_09cfe8c8");
extern const char kStrCarLightAddon2[] __asm__("s_09675a8c");

class CCarLightPresCtrl {
    char m_pad[304];
    CCarLightHandler *m_h1;
    CCarLightHandler *m_h2;
public:
    void requestSetIntLightAddon2(const int &val);
};

void CCarLightPresCtrl::requestSetIntLightAddon2(const int &val) {
    Log log(&traceCarLightAddon2);
    log.info(kStrCarLightAddon2, val);
    m_h1->setAddon2(val);
    m_h2->setAddon2(val);
}

extern const CHBTraceInfo traceAdbLockFinish __asm__("d_09cff4ec");

void adbRetryLock() __asm__("FUN_088811d4");

class CAdbCarProxy {
    char m_pad[1368];
    int m_state;
    int m_lockState;
public:
    void sendLockTEFResult(const int &state) __asm__("FUN_0887be60");
    void onLockFinish();
};

void CAdbCarProxy::onLockFinish() {
    Log log(&traceAdbLockFinish);
    if (m_state == 3) {
        m_state = 2;
        adbRetryLock();
    } else {
        m_state = 0;
        if (m_lockState == 1) {
            m_lockState = 2;
            int ok = 0;
            sendLockTEFResult(ok);
        }
    }
}

struct CProfMgrChannel {
    void sendRestartDownloadResult(const int &res, const int &extra) __asm__("FUN_0919f4e8");
    void newDeviceConnected(const CHBString &name) __asm__("FUN_0919f630");
};

struct CProfMgrDb {
    void setDatabaseReady(int ready) __asm__("FUN_091cf700");
};

struct CProfMgrTimer {
    void finish() __asm__("FUN_08883070");
};

extern const CHBTraceInfo traceProfRestartDl __asm__("d_09cffa54");
extern const CHBTraceInfo traceProfDbReady __asm__("d_09cffa30");
extern const char kStrProfOk[] __asm__("d_0968a6c0");
extern const char kStrProfFailed[] __asm__("s_0968a6c4");
extern const char kStrProfRestartFmt[] __asm__("s_0968a908");
extern const char kStrProfNewDevFmt[] __asm__("s_0968a824");

class CProfileManagerPresCtrl {
    char m_pad0[20];
    CProfMgrChannel m_channel;
    char m_pad1[339];
    CProfMgrDb m_db;
    char m_pad2[723];
    CHBString m_devName;
    char m_pad3[136];
    CProfMgrTimer m_timer;
    char m_pad4[39];
    int m_pendingNewDev;
public:
    void restartDownloadResult(const int &result);
    void onDatabaseReady();
};

void CProfileManagerPresCtrl::restartDownloadResult(const int &result) {
    Log log(&traceProfRestartDl);
    log.error(kStrProfRestartFmt, result == 0 ? kStrProfOk : kStrProfFailed);
    int extra = -1;
    m_channel.sendRestartDownloadResult(result, extra);
    m_timer.finish();
}

void CProfileManagerPresCtrl::onDatabaseReady() {
    Log log(&traceProfDbReady);
    m_db.setDatabaseReady(1);
    if (m_pendingNewDev != 0) {
        m_pendingNewDev = 0;
        if (log.isEnabled(64)) {
            log.detail(kStrProfNewDevFmt, m_devName.c_str());
        }
        m_channel.newDeviceConnected(m_devName);
    }
}

struct CHBNotificationEvt {
    char m_pad[28];
    int m_id;
};

extern const CHBTraceInfo traceDabAudioMgmt __asm__("d_09d00928");

class CDABTunerPresCtrl {
public:
    void registerAudioSources() __asm__("FUN_088b0a4c");
    void onAudioManagement(const CHBNotificationEvt &evt);
};

void CDABTunerPresCtrl::onAudioManagement(const CHBNotificationEvt &evt) {
    Log log(&traceDabAudioMgmt);
    if (evt.m_id == -1073741819) {
        registerAudioSources();
    }
}

struct CDisplayMgmtClient {
    void sendSwitch(int ctx, int disp) __asm__("FUN_088cc948");
    void sendUnlock(int disp) __asm__("FUN_088ccac8");
};

extern const CHBTraceInfo traceDispSwitch __asm__("d_09d01794");
extern const CHBTraceInfo traceDispUnlock __asm__("d_09d01740");
extern const char kStrDispSwitch[] __asm__("s_096a2194");
extern const char kStrDispUnlock[] __asm__("s_096a23d4");

class SPHDisplayManagement {
    char m_pad[344];
    CDisplayMgmtClient m_client;
public:
    void switchContext(const int &ctx, const int &disp);
    void unlockContext(const int &disp);
};

void SPHDisplayManagement::switchContext(const int &ctx, const int &disp) {
    Log log(&traceDispSwitch);
    log.info(kStrDispSwitch, ctx, disp);
    m_client.sendSwitch(ctx, disp);
}

void SPHDisplayManagement::unlockContext(const int &disp) {
    Log log(&traceDispUnlock);
    log.info(kStrDispUnlock, disp);
    m_client.sendUnlock(disp);
}

struct CMostInfoChannel {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void send(const int &a, int b, const short &c, const short &d);
};

extern const CHBTraceInfo traceMostInfoSend __asm__("d_09d01ab4");

class CMOSTInfoPresCtrl {
    char m_pad[20];
    CMostInfoChannel m_channel;
public:
    void sendMostInfo(int info);
};

void CMOSTInfoPresCtrl::sendMostInfo(int info) {
    Log log(&traceMostInfoSend);
    CMostInfoChannel *ch = &m_channel;
    ch->send(2, info, 256, 0);
}

struct COnOffNavSub {
    void request0() __asm__("FUN_08df6598");
};

struct COnOffFsmSub {
    void doPersistence() __asm__("FUN_088e2b0c");
};

extern const CHBTraceInfo traceOnOffStorePersist __asm__("d_09d01cec");
extern const char kStrOnOffStorePersist[] __asm__("s_096a85b4");

class COnOffPresCtrl {
    char m_pad0[884];
    COnOffNavSub m_navSub;
    char m_pad1[319];
    COnOffFsmSub m_fsm;
    char m_pad2[779];
    int m_1984;
    int m_1988;
public:
    void dumpUptime() __asm__("FUN_088d9988");
    void storeUptime() __asm__("FUN_088da4dc");
    void writeDbDeleteFlag() __asm__("FUN_088d9824");
    void storePersistentData();
};

void COnOffPresCtrl::storePersistentData() {
    Log log(&traceOnOffStorePersist);
    log.info(kStrOnOffStorePersist);
    dumpUptime();
    m_1988 = 5;
    m_1984 = 0;
    storeUptime();
    writeDbDeleteFlag();
    m_navSub.request0();
    m_fsm.doPersistence();
}

class CIdList {
    int m_data[4];
public:
    CIdList();
    ~CIdList();
};

struct CRacResponder {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void replyWriteBuf(const int &ns, const long long &key, const int &err);
    virtual void v25();
    virtual void replyWriteStr(const int &ns, const long long &key, const int &err);
    virtual void replyReadStr(const int &ns, const long long &key, const CHBString &val, const int &err);
    virtual void replyWriteArr(const int &ns, const long long &key, const int &err);
    virtual void replyReadArr(const int &ns, const long long &key, const CIdList &val, const int &err);
};

extern const CHBTraceInfo traceRacWriteBuf __asm__("d_09d02fcc");
extern const CHBTraceInfo traceRacWriteStr __asm__("d_09d02fb4");
extern const CHBTraceInfo traceRacReadStr __asm__("d_09d02fa8");
extern const CHBTraceInfo traceRacWriteArr __asm__("d_09d02f9c");
extern const CHBTraceInfo traceRacReadArr __asm__("d_09d02f90");
extern const char kStrRacWriteBuf[] __asm__("s_096b2bbc");
extern const char kStrRacWriteStr[] __asm__("s_096b2c04");
extern const char kStrRacReadStr[] __asm__("s_096b2c4c");
extern const char kStrInvalidKey[] __asm__("s_096b2c94");
extern const char kStrRacWriteArr[] __asm__("s_096b2ca0");
extern const char kStrRacReadArr[] __asm__("s_096b2f34");

class CRACPresCtrl {
    char m_pad[36];
    CRacResponder *m_resp;
public:
    void requestWriteBuffer(const long long &key);
    void requestWriteString(const long long &key);
    void requestReadString(const long long &key);
    void requestWriteArray(const long long &key);
    void requestReadArray(const long long &key);
};

void CRACPresCtrl::requestWriteBuffer(const long long &key) {
    Log log(&traceRacWriteBuf);
    log.warning(kStrRacWriteBuf);
    m_resp->replyWriteBuf(6, key, 2);
}

void CRACPresCtrl::requestWriteString(const long long &key) {
    Log log(&traceRacWriteStr);
    log.warning(kStrRacWriteStr);
    m_resp->replyWriteStr(6, key, 2);
}

void CRACPresCtrl::requestReadString(const long long &key) {
    Log log(&traceRacReadStr);
    log.warning(kStrRacReadStr);
    CHBString invalid(kStrInvalidKey);
    m_resp->replyReadStr(6, key, invalid, 2);
}

void CRACPresCtrl::requestWriteArray(const long long &key) {
    Log log(&traceRacWriteArr);
    log.warning(kStrRacWriteArr);
    m_resp->replyWriteArr(6, key, 2);
}

void CRACPresCtrl::requestReadArray(const long long &key) {
    Log log(&traceRacReadArr);
    log.warning(kStrRacReadArr);
    CIdList empty;
    m_resp->replyReadArr(6, key, empty, 2);
}

struct CSISStatus {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int isHandled();
};

extern const CHBTraceInfo traceSisStatus __asm__("d_09d0314c");

class CSISAccessPresCtrl {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void forwardStatus(CSISStatus *status);
    void processStatus(CSISStatus *status);
};

void CSISAccessPresCtrl::processStatus(CSISStatus *status) {
    Log log(&traceSisStatus);
    if (!status->isHandled()) {
        forwardStatus(status);
    }
}

struct CSDARSSelection {
    void assign(int a, unsigned char b) __asm__("FUN_0895620e");
    void reset() __asm__("FUN_08956222");
};

extern const CHBTraceInfo traceSdarsOpMode __asm__("d_09d05138");
extern const CHBTraceInfo traceSdarsSelStation __asm__("d_09d05144");

class CSDARSAppProxy {
    char m_pad[772];
    CSDARSSelection m_sel;
public:
    void sendSelectOperatingMode(const CSDARSSelection &sel) __asm__("FUN_08956e80");
    void doSelectStation(int mode, unsigned char station) __asm__("FUN_08959228");
    void selectOperatingMode(const int &mode, const unsigned char *sub);
    void selectStation(const int &mode, const unsigned char *station);
};

void CSDARSAppProxy::selectOperatingMode(const int &mode, const unsigned char *sub) {
    Log log(&traceSdarsOpMode);
    m_sel.assign(mode, *sub);
    sendSelectOperatingMode(m_sel);
    m_sel.reset();
}

void CSDARSAppProxy::selectStation(const int &mode, const unsigned char *station) {
    Log log(&traceSdarsSelStation);
    doSelectStation(mode, *station);
}

struct CSmsDeviceOwner {
    void smsDataFromOAavailable() __asm__("FUN_089680e0");
};

extern const CHBTraceInfo traceSmsOpFailed __asm__("d_09d05910");
extern const char kStrSmsOpFailed[] __asm__("s_096ee3b4");

class CSmsGenObjectAccessBase {
protected:
    int m_pad0;
    CSmsDeviceOwner *m_owner;
};

class CSmsGenObjectAccess : public CSmsGenObjectAccessBase {
    char m_pad1[220];
    int m_228;
    int m_232;
    int m_236;
public:
    void operationFailed();
};

void CSmsGenObjectAccess::operationFailed() {
    Log log(&traceSmsOpFailed);
    log.error(kStrSmsOpFailed);
    m_228 = 0;
    m_232 = 0;
    m_236 = 0;
    m_owner->smsDataFromOAavailable();
}

extern const CHBTraceInfo traceTtsPitch __asm__("d_09d07dd0");
extern const CHBTraceInfo traceTtsSpeed __asm__("d_09d07ddc");
extern const CHBTraceInfo traceTtsVolume __asm__("d_09d07de8");
extern const char kStrTtsPitch[] __asm__("s_09710fe4");
extern const char kStrTtsSpeed[] __asm__("s_09711008");
extern const char kStrTtsVolume[] __asm__("s_09711024");
extern const char kStrTtsHallo[] __asm__("s_09711224");
extern const char kStrTtsTest0[] __asm__("s_0971122c");
extern const char kStrTtsZornig[] __asm__("s_09711240");

class CTTSPresCtrl {
public:
    void funcJobAddVal(int type, int dir, int param, int valType, unsigned val) __asm__("FUN_089a98c8");
    void funcJobAddStr(int type, int dir, int param, int valType, const char *val) __asm__("FUN_089a98c8");
    void requestSetPitch(const unsigned &pitch);
    void requestSetSpeed(const unsigned &speed);
    void requestSetVolume(const unsigned &volume);
    void addJobs();
};

void CTTSPresCtrl::requestSetPitch(const unsigned &pitch) {
    Log log(&traceTtsPitch);
    log.info(kStrTtsPitch, pitch);
    funcJobAddVal(5, 0, 5, 1, pitch);
}

void CTTSPresCtrl::requestSetSpeed(const unsigned &speed) {
    Log log(&traceTtsSpeed);
    log.info(kStrTtsSpeed, speed);
    funcJobAddVal(4, 0, 2, 1, speed);
}

void CTTSPresCtrl::requestSetVolume(const unsigned &volume) {
    Log log(&traceTtsVolume);
    log.info(kStrTtsVolume, volume);
    funcJobAddVal(3, 0, 3, 1, volume);
}

void CTTSPresCtrl::addJobs() {
    char s1[6];
    char s2[18];
    char s3[7];
    memcpy(s1, kStrTtsHallo, 6);
    funcJobAddStr(2, 0, -1, 0, s1);
    memcpy(s2, kStrTtsTest0, 18);
    funcJobAddStr(2, 0, -1, 0, s2);
    memcpy(s3, kStrTtsZornig, 7);
    funcJobAddStr(2, 0, -1, 0, s3);
}

struct CMostMessage {
    int m_pad[4];
    int m_receiver;
};

struct CHBDeviceInfoInner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual const CMostMessage *message();
};

struct CHBDeviceInfoData {
    virtual CHBDeviceInfoInner *inner();
};

struct CBtPasskeyProp {
    void setOpType(unsigned char op) __asm__("FUN_08099b74");
    void setOpData(int val) __asm__("FUN_08099b90");
    void setReceiver(int r) __asm__("FUN_08099c64");
    int send() __asm__("FUN_08099b1a");
};

struct CBtMostFblock {
    char m_pad[2832];
    CBtPasskeyProp m_passkey;
};

extern const CHBTraceInfo traceBtMost __asm__("d_09d08d5c");
extern const char kStrBtRespPasskey[] __asm__("s_0971f570");

class CtemicbluetoothmostdeviceCtrl {
    char m_pad[76];
    CBtMostFblock *m_fblock;
public:
    const CMostMessage *messageOf(CHBDeviceInfoData *info);
    int respSetPasskey(int errorCode, CHBDeviceInfoData *info);
};

const CMostMessage *CtemicbluetoothmostdeviceCtrl::messageOf(CHBDeviceInfoData *info) {
    const CMostMessage *res = 0;
    if (info != 0) {
        CHBDeviceInfoInner *in = info->inner();
        if (in->message() != 0) {
            res = in->message();
        }
    }
    return res;
}

int CtemicbluetoothmostdeviceCtrl::respSetPasskey(int errorCode, CHBDeviceInfoData *info) {
    Log log(&traceBtMost);
    log.info(kStrBtRespPasskey, errorCode, info);
    const CMostMessage *msg = messageOf(info);
    if (errorCode != 0) {
        m_fblock->m_passkey.setOpType(32);
        m_fblock->m_passkey.setOpData(31);
        if (msg != 0) {
            m_fblock->m_passkey.setReceiver(msg->m_receiver);
        }
        m_fblock->m_passkey.send();
    }
    return 0;
}

struct CGMapStyleSource {
    void *areas() const __asm__("FUN_0925c710");
    void *lines() const __asm__("FUN_0925c6d8");
    void *pois() const __asm__("FUN_0925c6a0");
    void *signs() const __asm__("FUN_0925c668");
};

struct CGMapStyleContainer {
    char m_pad[988];
    CGMapStyleSource m_src;
};

struct CGMapStyleListener {
    void notify(void *a, void *b, void *c, void *d) __asm__("FUN_0926c628");
};

extern const CHBTraceInfo traceMapNotifyStyle __asm__("d_09d0d294");

class CGMapView {
    char m_pad0[732];
    CGMapStyleContainer *m_container;
    char m_pad1[16];
    CGMapStyleListener m_listener;
public:
    void notifyStyleInfoData();
};

void CGMapView::notifyStyleInfoData() {
    Log log(&traceMapNotifyStyle);
    void *a = m_container->m_src.areas();
    void *b = m_container->m_src.lines();
    void *c = m_container->m_src.pois();
    void *d = m_container->m_src.signs();
    m_listener.notify(a, b, c, d);
}

class CTmcStorageIdUpdates {
    int m_data[8];
public:
    CTmcStorageIdUpdates();
    ~CTmcStorageIdUpdates();
};

struct CTmcTaskSub {
    int m_data[9];
    void onUpdate(CTmcStorageIdUpdates &updates) __asm__("FUN_080f9454");
    void applyRegion() __asm__("FUN_080f9840");
};

struct CTmcSub100 {
    void clear() __asm__("FUN_08d61b28");
};

struct CTmcUpdateSource {
    int resetUpdateTypes(CTmcStorageIdUpdates &updates) __asm__("FUN_08d62834");
};

class CTmcUpdateProxy {
    char m_pad0[24];
    int m_28;
    char m_pad1[32];
    CTmcTaskSub m_task;
    CTmcSub100 m_sub100;
    char m_pad2[23];
    CTmcUpdateSource *m_src;
    int m_pad3;
    int m_mode;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91();
    virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
    virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
    virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103();
    virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107();
    virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111();
    virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115();
    virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
    virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123();
    virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127();
    virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131();
    virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135();
    virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139();
    virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143();
    virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147();
    virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151();
    virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155();
    virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159();
    virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163();
    virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167();
    virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171();
    virtual void v172(); virtual void v173(); virtual void v174();
    virtual void notifyMode(void *arg);
    void applyUpdates();
};

void CTmcUpdateProxy::applyUpdates() {
    if (m_mode != 0) {
        notifyMode(&m_28);
    } else {
        CTmcStorageIdUpdates updates;
        if (m_src->resetUpdateTypes(updates)) {
            m_task.onUpdate(updates);
        }
        m_sub100.clear();
    }
    m_task.applyRegion();
}

class CNavTimerRouter {
    char m_pad[3252];
    int m_timer;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52();
    virtual void onOtherTimer();
    virtual void v54();
    virtual void onMainTimer(void *timer);
    void handleTimer(void *timer);
};

void CNavTimerRouter::handleTimer(void *timer) {
    if (timer == &m_timer) {
        onMainTimer(timer);
    } else {
        onOtherTimer();
    }
}

struct CInternalTypeItem {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual int size();
};

extern const char kStrInternalTypeFile[] __asm__("s_0986ed7c");

class CInternalType {
public:
    int querySize(CInternalTypeItem *item);
};

int CInternalType::querySize(CInternalTypeItem *item) {
    if (item != 0) {
        return item->size();
    }
    hbAssertFailed(63, kStrInternalTypeFile);
    return 0;
}

class CHBDmsSqlClientView {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual int queryViewFull(int a, int b, int c, int d);
    int queryView(int a);
};

int CHBDmsSqlClientView::queryView(int a) {
    return queryViewFull(a, 0, 0, -1);
}

class CHBSyncSourceSRM {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void forwardSyncFull(int a, int b, int c, int d, int e);
    void forwardSync(int a, int b, int c);
};

void CHBSyncSourceSRM::forwardSync(int a, int b, int c) {
    forwardSyncFull(a, 2, 0, b, c);
}

class CGSyncSrcSRM {
    char m_pad0[104];
    int m_locked;
    int m_pad1[2];
    int m_pending;
public:
    int isPending() const;
    int isLocked() const;
};

int CGSyncSrcSRM::isPending() const {
    return m_pending != 0;
}

int CGSyncSrcSRM::isLocked() const {
    return m_locked != 0;
}

struct CGMapName {
    int m_pad[2];
    unsigned m_bucket;
};

struct CGMapNameBucket {
    int m_data[6];
    int contains(const CGMapName *name) const __asm__("FUN_092a1ccc");
};

class CGMapNameManager {
    int m_pad[4];
    CGMapNameBucket m_buckets[13];
public:
    int containsName(const CGMapName *name);
};

int CGMapNameManager::containsName(const CGMapName *name) {
    int res = 0;
    if (name != 0 && name->m_bucket <= 12) {
        res = m_buckets[name->m_bucket].contains(name);
    }
    return res;
}

class CGMapViewHelper {
    char m_pad0[1096];
    int m_count;
    char m_pad1[116];
    int m_flag;
    int m_pad2;
    void *m_listener;
    char m_pad3[48];
    int m_mode;
public:
    void setSelectedItem(int index) __asm__("FUN_09289330");
    void notifySelection(void *listener) __asm__("FUN_0928d87c");
    int clearFlags();
};

int CGMapViewHelper::clearFlags() {
    int res = 0;
    if (m_mode == 4 && m_count > 0 && m_listener != 0) {
        m_flag = 1;
        m_count = m_count - 1;
        setSelectedItem(m_count);
        notifySelection(m_listener);
        res = 1;
    }
    return res;
}
