/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN22CCarClimateCDEFHandler18resetClimateActiveEv=0x08847090 _ZN21CCarClimateBAPHandler18resetClimateActiveEv=0x0884d434 _ZN12CCarChimeLog23processStatusTireChangeEi=0x088548f4 _ZN12CCarChimeLog25processStatusAcceptValuesEi=0x0885493c _ZN15CCarHandlerBase10startTimerEi=0x08857574 _ZN15CCarHandlerBase9stopTimerEv=0x088575c0 _ZN15CCarHandlerBaseC2EPv=0x088578e4 _ZN27CCarDriverAssistanceStorageC1EP14CCarPresCtrl20=0x0885bf60 _ZN20CCarKombiCDEFHandler19sendInspectionResetERK7SKombi4=0x0885e380 _ZN20CCarKombiCDEFHandler21processStatusOelstandEi=0x0885f2f0 _ZN12CKombiSwitch8testFlagEi=0x08861d10 _ZN12CCarLightLog27processStatusBordcomputerOkEi=0x08862edc _ZN12CCarLightLog18processStatusSiaOkEi=0x08862f24 _ZN12CLightSender8hasSavedEv=0x088692b0 _ZN28CCarParkingSystemCDEFHandler14sendSetAPSMuteEPKi=0x0886cc20 _ZN28CCarParkingSystemCDEFHandler15sendCancelPopupEPKiS1_=0x0886d358 _ZN28CCarParkingSystemCDEFHandler14sendQueuePopupEv=0x0886d3d8 _ZN28CCarParkingSystemCDEFHandler19processStatusPark44Ei=0x0886d658 _ZN28CCarParkingSystemCDEFHandler19processStatusPark40Ei=0x0886d708 _ZN27CCarParkingSystemBAPHandler16sendInitialVisOnEPKh=0x0886f2d4 _ZN27CCarParkingSystemBAPHandler11hideDisplayEv=0x088701a8 _ZN10CKeyHolder9needsSyncEv=0x0887a840 _ZN12CAdbCarProxy17sendLockTEFResultERKi=0x0887be60 _ZN12CAdbCarProxy21sendAllVoiceTagResultERKiRK12CServiceList=0x0887db9c _ZN12CCarKeyQueue8queueKeyEPvPKv=0x08883740 _ZN7CDomain11preRegisterEv=0x088de32c _ZN7CDomain10getPackageEi=0x088de5c0 _ZN7CDomainD0Ev=0x088de6c4 _ZN7CDomainD1Ev=0x088de768 _ZN7CDomainD2Ev=0x088de804 _ZN7CDomainC2Ev=0x088de8a0 _ZN16COnOffFSMHandler17enterDisplaySleepEv=0x088e1edc _ZN16COnOffFSMHandler22stopTransportModeTimerEv=0x088e2288 _ZN16COnOffFSMHandler13doPersistenceEv=0x088e2b0c _ZN11CSystemInfoC1Ev=0x088e6d20 _ZN20CSystemStarterWorkerC1Ev=0x088eb7c8 _ZN14CNaviSubSystemC2EPKc=0x08df6444 _ZN19CNetworkMasterOwner12createDeviceEP20CNetworkMasterConfig=0x092105e0 _ZTV15CCarHandlerBase=0x0966f0dc _ZTV27CCarDriverAssistanceStorage=0x096713cc _ZTV7CDomain=0x096aa424 _ZTV20CSystemStarterWorker=0x096b0590 _ZTV14CNaviSubSystem=0x0985bfb8 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTimerC1EPv=0x08094968 _ZN13COnOffServiceC2Ev=0x080b44a4 _ZN14CTimerListenerC2Ev=0x0808581c _ZN18CCarListenerBaseDAC2EP14CCarPresCtrl20=0x0885c6b0 _ZN7CIdListC1Ev=0x08099b5c _ZN7CIdListD1Ev=0x080728e0 _ZN12CSwdlFlagMapC1Ev=0x0865e05c _ZN12CSwdlFlagMapD1Ev=0x0865d8d0 _ZN16CPackageListenerD2Ev=0x088d77b0 _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZN9CIODeviceC1Ev=0x0807ff34 _ZN45CSNavOnOffShutDownServiceNotificationListenerC2Ev=0x08e4573c _ZN29CPDeviceAudiNetworkMasterImplC1EP20CNetworkMasterConfig=0x092118a8 */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");
void operator delete(void *ptr) __asm__("FUN_0807e414");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info) __asm__("FUN_08079758");
    ~Log() __asm__("FUN_0807970c");
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
    void warning(const char *fmt, ...) __asm__("FUN_08079d18");
    void error(const char *fmt, ...) __asm__("FUN_08079c54");
    void detail(const char *fmt, ...) __asm__("FUN_08079b9c");
    int isEnabled(int mask) __asm__("FUN_080796b0");
};

extern char hbEmptyString[] __asm__("d_09a31390");

class CHBString {
    char *m_data;
public:
    CHBString() : m_data(hbEmptyString) {}
    CHBString(const char *s) __asm__("FUN_08078040");
    ~CHBString() __asm__("FUN_08077774");
    const char *c_str() const { return m_data + 17; }
};

class CHBTimer {
    int m_data[4];
public:
    CHBTimer(void *listener) __asm__("FUN_08094968");
    void start(int ms, int count) __asm__("FUN_08094afc");
    void stop() __asm__("FUN_08094a38");
};

class COnOffService {
    int m_base[3];
public:
    COnOffService();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
};
class CTimerListener {
    int m_listener[3];
public:
    CTimerListener();
    virtual void onTimer();
};

extern const CHBTraceInfo traceClimateCdef __asm__("d_09cfd90c");
extern const CHBTraceInfo traceClimateBap __asm__("d_09cfdab4");
extern int g_climateActive __asm__("d_09a3bad4");

class CCarClimateCDEFHandler {
public:
    void resetClimateActive();
};

void CCarClimateCDEFHandler::resetClimateActive() {
    Log log(&traceClimateCdef);
    g_climateActive = 1;
}

class CCarClimateBAPHandler {
public:
    void resetClimateActive();
};

void CCarClimateBAPHandler::resetClimateActive() {
    Log log(&traceClimateBap);
    g_climateActive = 1;
}

extern const CHBTraceInfo traceRdkTireChanged __asm__("d_09cfdf60");
extern const CHBTraceInfo traceRdkAcceptValues __asm__("d_09cfdf54");
extern const char kStrRdkTireErr[] __asm__("s_0966db40");
extern const char kStrRdkAcceptMip[] __asm__("s_0966db68");
extern const char kStrRdkAcceptErr[] __asm__("s_0966db94");

class CCarChimeLog {
public:
    void processStatusTireChange(int error);
    void processStatusAcceptValues(int error);
};

void CCarChimeLog::processStatusTireChange(int error) {
    Log log(&traceRdkTireChanged);
    if (error != 0) {
        log.warning(kStrRdkTireErr);
    }
}

void CCarChimeLog::processStatusAcceptValues(int error) {
    Log log(&traceRdkAcceptValues);
    log.info(kStrRdkAcceptMip);
    if (error != 0) {
        log.warning(kStrRdkAcceptErr);
    }
}

extern const CHBTraceInfo traceStartTimer __asm__("d_09cfe0f8");
extern const CHBTraceInfo traceStopTimer __asm__("d_09cfe104");

class CCarHandlerBase : public COnOffService, public CTimerListener {
    void *m_owner;
    int m_state;
    CHBTimer *m_timer;
public:
    CCarHandlerBase(void *owner);
    void startTimer(int ms);
    void stopTimer();
};

void CCarHandlerBase::startTimer(int ms) {
    Log log(&traceStartTimer);
    if (ms != 0) {
        m_timer->start(ms, -1);
    }
}

void CCarHandlerBase::stopTimer() {
    Log log(&traceStopTimer);
    if (m_timer != 0) {
        m_timer->stop();
    }
}

CCarHandlerBase::CCarHandlerBase(void *owner)
    : m_owner(owner), m_state(0), m_timer(0) {
    m_timer = new CHBTimer(static_cast<CTimerListener *>(this));
}

struct CCarPresCtrl20;

class CCarListenerBaseDA {
    int m_base[5];
public:
    CCarListenerBaseDA(CCarPresCtrl20 *ctrl);
    virtual void v0();
};

struct CCarRecord {
    void addListener(void *listener) __asm__("FUN_08c6dc20");
};

void *createParkingModel(int a, void *handler, int c) __asm__("FUN_087ea540");
CCarRecord *resolveModeA(void *model) __asm__("FUN_091f371e");
CCarRecord *zeitLueckeRecord(void *model) __asm__("FUN_091f3732");

extern const CHBTraceInfo traceDriverAssistCtor __asm__("d_09cfe32c");

class CCarDriverAssistanceStorage : public CCarListenerBaseDA {
    void *m_model;
    int m_28;
    int m_32;
public:
    CCarDriverAssistanceStorage(CCarPresCtrl20 *ctrl);
};

CCarDriverAssistanceStorage::CCarDriverAssistanceStorage(CCarPresCtrl20 *ctrl)
    : CCarListenerBaseDA(ctrl) {
    void *model = createParkingModel(1, this, 0);
    m_28 = 0;
    m_32 = 0;
    m_model = model;
    Log log(&traceDriverAssistCtor);
    resolveModeA(m_model)->addListener(this);
    zeitLueckeRecord(m_model)->addListener(this);
}

struct SKombi4;
void dumpKombi4(const char *where, const SKombi4 &d) __asm__("FUN_088653a0");
extern const CHBTraceInfo traceSendInspectionReset __asm__("d_09cfe584");
extern const CHBTraceInfo traceProcessStatusOelstand __asm__("d_09cfe44c");

class CCarKombiCDEFHandler {
    int m_pad0[5];
    int m_ready;
    int m_pad1[7];
    int m_flag52;
    int m_flag56;
public:
    void traceKombiSwitch(int state, const char *where, int value) __asm__("FUN_08865b34");
    void sendInspectionReset(const SKombi4 &data);
    void processStatusOelstand(int error);
};

extern const char kStrSendInspReset[] __asm__("s_096728a4");
extern const char kStrCdefSendInspReset[] __asm__("s_096728b8");

void CCarKombiCDEFHandler::sendInspectionReset(const SKombi4 &data) {
    Log log(&traceSendInspectionReset);
    traceKombiSwitch(1, kStrSendInspReset, m_flag52 && m_flag56);
    if (m_ready == 1 && m_flag52 == 1 && m_flag56 == 1) {
        dumpKombi4(kStrCdefSendInspReset, data);
    }
}

void CCarKombiCDEFHandler::processStatusOelstand(int error) {
    Log log(&traceProcessStatusOelstand);
    if (error == 0) {
        m_flag56 = 1;
    }
}

struct CFlagSink {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int check(char *flag, int n);
};

struct CFlagLock {
    int m_data;
    void acquire() __asm__("FUN_0807a1cc");
};

class CKombiSwitch {
    char m_pad0[44];
    char m_flag;
    char m_pad1[7];
    CFlagLock m_lock;
    CFlagSink m_sink;
public:
    int testFlag(int n);
};

int CKombiSwitch::testFlag(int n) {
    m_lock.acquire();
    m_flag = n;
    CFlagSink *s = &m_sink;
    return s->check(&m_flag, n) == n;
}

extern const CHBTraceInfo traceBordcomputerOk __asm__("d_09cfe5dc");
extern const CHBTraceInfo traceSiaOk __asm__("d_09cfe5b8");
extern const char kStrBordcomputerOk[] __asm__("s_09673de4");
extern const char kStrSiaOk[] __asm__("s_09673e10");

class CCarLightLog {
public:
    void processStatusBordcomputerOk(int error);
    void processStatusSiaOk(int error);
};

void CCarLightLog::processStatusBordcomputerOk(int error) {
    Log log(&traceBordcomputerOk);
    if (error == 0) {
        log.info(kStrBordcomputerOk);
    }
}

void CCarLightLog::processStatusSiaOk(int error) {
    Log log(&traceSiaOk);
    if (error == 0) {
        log.info(kStrSiaOk);
    }
}

class CLightSender {
    char m_pad0[36];
    char m_flag;
    char m_pad1[7];
    CFlagLock m_lock;
    CFlagSink m_sink;
public:
    int hasSaved();
};

int CLightSender::hasSaved() {
    m_lock.acquire();
    m_flag = 3;
    CFlagSink *s = &m_sink;
    return s->check(&m_flag, 3) == 3;
}

struct CCarByteField {
    char m_data[24];
    int rawByteValue() const __asm__("FUN_0809d03c");
    int intValue() __asm__("FUN_0809e6ec");
};

struct CParkingRecord {
    char m_pad[424];
    CCarByteField m_f424;
    CCarByteField m_f448;
    CCarByteField m_f472;
    CCarByteField m_f496;
    int setValue(int v) __asm__("FUN_0886cb50");
    int setMode(int v) __asm__("FUN_0886cb0c");
    int send(unsigned opType) __asm__("FUN_08c5ae20");
};

struct CParkingModel {
    CParkingRecord *resolveC() __asm__("FUN_091f3872");
    CParkingRecord *resolveD() __asm__("FUN_091f3886");
    CParkingRecord *resolveE() __asm__("FUN_091f389a");
};

struct CParkingListener {
    char m_pad[160];
    int m_c[4];
    int m_d[4];
    void notify(int id) __asm__("FUN_0915d290");
};

class CCarParkingSystemBAPHandler;

extern const CHBTraceInfo traceSendSetApsMute __asm__("d_09cfedcc");
extern const CHBTraceInfo traceSendCancelPopup __asm__("d_09cfed84");
extern const CHBTraceInfo traceSendQueuePopup __asm__("d_09cfed78");
extern const CHBTraceInfo tracePark44 __asm__("d_09cfed3c");
extern const CHBTraceInfo tracePark40 __asm__("d_09cfed48");
extern int g_sourceCancel __asm__("d_09a3bb3c");
extern int g_popupFlag __asm__("d_09a3bb64");

class CCarParkingSystemCDEFHandler {
    int m_pad0[4];
    CParkingListener *m_listener;
    int m_ready;
    CParkingModel *m_model;
    int m_pad1[3];
    int m_status40;
    int m_status44;
    int m_status48;
    int m_pad2;
    CCarParkingSystemBAPHandler *m_bap;
public:
    void logState(int set, const char *where, int value) __asm__("FUN_08872378");
    void applyMode(unsigned mode) __asm__("FUN_0886d248");
    int isLevelOn() const __asm__("FUN_0886cc10");
    void sendSetAPSMute(const int *mute);
    void sendCancelPopup(const int *cancel, const int *source);
    void sendQueuePopup();
    void processStatusPark44(int error);
    void processStatusPark40(int error);
};

class CCarParkingSystemBAPHandler {
    int m_pad[10];
    int m_visOn;
public:
    int isChimeReady() __asm__("FUN_0886ead4");
    int isChimeAvailable() __asm__("FUN_0886eae8");
    void sendChime(const unsigned char &v) __asm__("FUN_0886f10c");
    void showRvcPopup(const unsigned char &v) __asm__("FUN_0886f24c");
    void hideChime(const unsigned char &v) __asm__("FUN_0886f54c");
    void sendInitialVisOn(const unsigned char *pos);
    void hideDisplay();
};

extern const char kStrSendSetApsMute[] __asm__("s_09679008");
extern const char kStrSendCancelPopup[] __asm__("s_09679440");
extern const char kStrSendQueuePopup[] __asm__("s_09679498");

void CCarParkingSystemCDEFHandler::sendSetAPSMute(const int *mute) {
    Log log(&traceSendSetApsMute);
    logState(1, kStrSendSetApsMute, m_status48);
    if (m_ready == 1 && m_status48 == 1) {
        CParkingRecord *rec = m_model->resolveE();
        rec->setValue(*mute);
        rec->setMode(rec->m_f448.rawByteValue());
        rec->send(0);
    }
}

void CCarParkingSystemCDEFHandler::sendCancelPopup(const int *cancel, const int *source) {
    Log log(&traceSendCancelPopup);
    g_sourceCancel = *source;
    log.info(kStrSendCancelPopup, *cancel, *source);
    applyMode(0);
    if (isLevelOn()) {
        m_bap->hideDisplay();
    }
}

void CCarParkingSystemCDEFHandler::sendQueuePopup() {
    Log log(&traceSendQueuePopup);
    logState(1, kStrSendQueuePopup, m_status48);
    if (m_ready == 1 && m_status48 == 1) {
        CParkingRecord *rec = m_model->resolveE();
        rec->setValue(rec->m_f472.intValue());
        rec->setMode(3);
        rec->send(0);
        g_popupFlag = 1;
    }
}

void CCarParkingSystemCDEFHandler::processStatusPark44(int error) {
    Log log(&tracePark44);
    if (error == 0) {
        m_status44 = 1;
        if (m_listener != 0) {
            CParkingRecord *rec = m_model->resolveD();
            int *dst = m_listener->m_d;
            dst[0] = (unsigned char)rec->m_f424.rawByteValue();
            dst[1] = (unsigned char)rec->m_f448.rawByteValue();
            dst[2] = (unsigned char)rec->m_f472.rawByteValue();
            dst[3] = (unsigned char)rec->m_f496.rawByteValue();
            m_listener->notify(-1073741816);
        }
    }
}

void CCarParkingSystemCDEFHandler::processStatusPark40(int error) {
    Log log(&tracePark40);
    if (error == 0) {
        m_status40 = 1;
        if (m_listener != 0) {
            CParkingRecord *rec = m_model->resolveC();
            int *dst = m_listener->m_c;
            dst[0] = (unsigned char)rec->m_f424.rawByteValue();
            dst[1] = (unsigned char)rec->m_f448.rawByteValue();
            dst[2] = (unsigned char)rec->m_f472.rawByteValue();
            dst[3] = (unsigned char)rec->m_f496.rawByteValue();
            m_listener->notify(-1073741817);
        }
    }
}

extern const CHBTraceInfo traceSendInitialVisOn __asm__("d_09cfee44");
extern const CHBTraceInfo traceHideDisplay __asm__("d_09cfee08");
extern const char kStrSendInitialVisOn[] __asm__("s_0967a608");

void CCarParkingSystemBAPHandler::sendInitialVisOn(const unsigned char *pos) {
    Log log(&traceSendInitialVisOn);
    log.info(kStrSendInitialVisOn, *pos);
    if (isChimeReady()) {
        unsigned char mode = 1;
        sendChime(mode);
        m_visOn = 1;
    }
    if (isChimeAvailable()) {
        unsigned char mode = 5;
        showRvcPopup(mode);
        m_visOn = 1;
    }
}

void CCarParkingSystemBAPHandler::hideDisplay() {
    Log log(&traceHideDisplay);
    if (isChimeAvailable()) {
        unsigned char mode = 6;
        hideChime(mode);
    }
}

class CKeyHolder {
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
    virtual void v56(); virtual void v57(); virtual void v58();
    virtual int currentState();
    int needsSync();
};

int CKeyHolder::needsSync() {
    return currentState() == 3;
}

struct CServiceList;
void joinServiceInts(const CServiceList &list, CHBString &out) __asm__("FUN_0887da50");

struct CAdbChannel {
    void sendLockTEFResponse(const int &value) __asm__("FUN_09124578");
    void sendAllVoiceTagResponse(const int &state, const CServiceList &services) __asm__("FUN_091246a8");
};

struct CAdbTimer {
    void finish() __asm__("FUN_08883070");
};

extern const CHBTraceInfo traceLockTefResult __asm__("d_09cff45c");
extern const CHBTraceInfo traceVoiceTagResult __asm__("d_09cff480");

class CAdbCarProxy {
    char m_pad0[20];
    CAdbChannel m_channel;
    char m_pad1[1371];
    CAdbTimer m_timer;
public:
    void sendLockTEFResult(const int &state);
    void sendAllVoiceTagResult(const int &state, const CServiceList &services);
};

extern const char kStrOk[] __asm__("d_096809a8");
extern const char kStrFailed[] __asm__("s_096809ac");
extern const char kStrLockTefResult[] __asm__("s_09680f00");
extern const char kStrVoiceTagResult[] __asm__("s_0968141c");

void CAdbCarProxy::sendLockTEFResult(const int &state) {
    Log log(&traceLockTefResult);
    m_channel.sendLockTEFResponse(state);
    log.info(kStrLockTefResult, state == 0 ? kStrOk : kStrFailed);
    m_timer.finish();
}

void CAdbCarProxy::sendAllVoiceTagResult(const int &state, const CServiceList &services) {
    Log log(&traceVoiceTagResult);
    m_channel.sendAllVoiceTagResponse(state, services);
    CHBString text;
    joinServiceInts(services, text);
    if (log.isEnabled(64)) {
        log.detail(kStrVoiceTagResult, text.c_str());
    }
    m_timer.finish();
}

struct CKeyQueueTarget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void flush();
    void push(void *queue, const void *key) __asm__("FUN_0888aa30");
};

extern const CHBTraceInfo traceQueueKey __asm__("d_09cff6a8");

class CCarKeyQueue {
    int m_pad[3];
    CKeyQueueTarget *m_target;
public:
    void queueKey(void *queue, const void *key);
};

void CCarKeyQueue::queueKey(void *queue, const void *key) {
    Log log(&traceQueueKey);
    m_target->push(queue, key);
    m_target->flush();
}

class CIdList {
    int m_data[4];
public:
    CIdList() __asm__("FUN_08099b5c");
    ~CIdList() __asm__("FUN_080728e0");
    void resize(int count, const int &fill) __asm__("FUN_0806de7c");
};

class CSwdlFlagMap {
    int m_data[7];
public:
    CSwdlFlagMap() __asm__("FUN_0865e05c");
    ~CSwdlFlagMap() __asm__("FUN_0865d8d0");
    void clear() __asm__("FUN_086689c8");
    int find(const int &id) const __asm__("FUN_0865ff88");
    const int &valueAt(int index) const __asm__("FUN_0865d038");
    int insert(const int &key, const int &value) __asm__("FUN_088e6ce4");
};

class CPackageListener {
public:
    CPackageListener() {}
    virtual ~CPackageListener() __asm__("_ZN16CPackageListenerD2Ev");
};
extern "C" void _ZN16CPackageListenerD2Ev() __asm__("FUN_088d77b0");

bool hbRegisterDevices() __asm__("FUN_08064964");
extern const CHBTraceInfo traceDomainPreRegister __asm__("d_09d01e74");
extern const CHBTraceInfo traceDomainGetPackage __asm__("d_09d01e80");
extern const CHBTraceInfo traceDomainDtor __asm__("d_09d01ec8");
extern const CHBTraceInfo traceDomainCtor __asm__("d_09d01ed4");
extern int g_preRegistered __asm__("d_09a502e0");

class CDomain : public CPackageListener {
    CIdList m_idList;
    CSwdlFlagMap m_packages;
    int m_48;
    int m_domainId;
    int m_56;
    int m_60;
    int m_64;
    int m_68;
public:
    CDomain();
    virtual ~CDomain();
    static void preRegister();
    int getPackage(int id);
};

extern const char kStrDomainPreReg[] __asm__("s_096aa494");
extern const char kStrDomainPkgNotKnown[] __asm__("s_096aa614");

void CDomain::preRegister() {
    Log log(&traceDomainPreRegister);
    if (g_preRegistered == 0) {
        g_preRegistered = 1;
        log.info(kStrDomainPreReg);
        hbRegisterDevices();
    }
}

int CDomain::getPackage(int id) {
    Log log(&traceDomainGetPackage);
    int idx = m_packages.find(id);
    if (idx != -1) {
        return m_packages.valueAt(idx);
    }
    log.error(kStrDomainPkgNotKnown, id, m_domainId);
    return 0;
}

CDomain::~CDomain() {
    Log log(&traceDomainDtor);
    m_idList.resize(0, 0);
    m_packages.clear();
    m_64 = 0;
    m_68 = 0;
    m_48 = 0;
    m_domainId = 0;
    m_56 = 0;
    m_60 = 0;
}

CDomain::CDomain()
    : m_48(0), m_domainId(0), m_56(0), m_60(0), m_64(0), m_68(0) {
    Log log(&traceDomainCtor);
    m_idList.resize(0, 0);
    m_packages.clear();
}

struct COnOffDisplay {
    void setPowerState(const int &state) __asm__("FUN_0876b8d0");
};

struct COnOffScreen {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void setState(const int &state);
};

struct COnOffPersistence {
    void requestWriteInt(int nameSpace, long long key, int value) __asm__("FUN_08719684");
};

void traceTimerStop(int timer, int a, int b) __asm__("FUN_09027920");
extern const CHBTraceInfo traceEnterDisplaySleep __asm__("d_09d02068");
extern const CHBTraceInfo traceStopTransportTimer __asm__("d_09d02134");
extern const CHBTraceInfo traceDoPersistence __asm__("d_09d0214c");

class COnOffFSMHandler {
    char m_pad0[376];
    COnOffScreen *m_screen;
    COnOffDisplay *m_display;
    COnOffPersistence *m_persistence;
    char m_pad1[28];
    int m_persistVal;
    char m_pad2[88];
    CHBTimer m_transportTimer;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void onDisplaySleep();
    void enterDisplaySleep();
    void stopTransportModeTimer();
    void doPersistence();
};

void COnOffFSMHandler::enterDisplaySleep() {
    Log log(&traceEnterDisplaySleep);
    onDisplaySleep();
    m_display->setPowerState(10);
    m_screen->setState(1);
}

extern const char kStrStopTransportTimer[] __asm__("s_096aaf48");

void COnOffFSMHandler::stopTransportModeTimer() {
    Log log(&traceStopTransportTimer);
    m_transportTimer.stop();
    log.info(kStrStopTransportTimer);
    traceTimerStop(6, 0, 0);
}

void COnOffFSMHandler::doPersistence() {
    Log log(&traceDoPersistence);
    m_persistence->requestWriteInt(3, 0x130001LL, m_persistVal);
}

extern const int kSystemInfoKey1 __asm__("d_096ae720");
extern const int kSystemInfoKey2 __asm__("d_096ae71c");

class CSystemInfo {
    CHBString m_str0;
    CHBString m_str1;
    int m_8;
    int m_12;
    int m_16;
    CSwdlFlagMap m_map;
public:
    CSystemInfo();
};

extern const char kStrEmptySysInfo[] __asm__("d_096ae79c");

CSystemInfo::CSystemInfo()
    : m_str0(kStrEmptySysInfo), m_str1(kStrEmptySysInfo), m_8(0), m_12(0), m_16(0) {
    m_map.clear();
    m_map.insert(kSystemInfoKey1, 0);
    m_map.insert(kSystemInfoKey2, 0);
}

class CHBWorkerThread {
    int m_base[10];
public:
    CHBWorkerThread();
    virtual void run();
};

class CIODevice {
    int m_data[3];
public:
    CIODevice() __asm__("FUN_0807ff34");
    int open(const char *path, int mode) __asm__("FUN_0807ff70");
};

void hbAssertWarn(int line, const char *file) __asm__("FUN_08084d14");
extern const CHBTraceInfo traceSystemStarterWorker __asm__("d_09d026ac");

class CSystemStarterWorker : public CHBWorkerThread {
    CIODevice m_dev;
    int m_56;
public:
    CSystemStarterWorker();
};

extern const char kStrDevStarterStart[] __asm__("s_096b05e8");
extern const char kStrStarterWorkerFile[] __asm__("s_096b05fc");

CSystemStarterWorker::CSystemStarterWorker() : m_56(0) {
    Log log(&traceSystemStarterWorker);
    if (!m_dev.open(kStrDevStarterStart, 1)) {
        hbAssertWarn(58, kStrStarterWorkerFile);
    }
}

class CSNavOnOffShutDownServiceNotificationListener {
    int m_base[3];
public:
    CSNavOnOffShutDownServiceNotificationListener();
    virtual void onNotify();
};

struct CSNavOnOffShutDownServiceProxy {
    void requestAttribute(unsigned id, void *listener) __asm__("FUN_08e45198");
};
CSNavOnOffShutDownServiceProxy *getNavOnOffProxy(const char *name) __asm__("FUN_08e45124");

class CNaviSubSystem : public CSNavOnOffShutDownServiceNotificationListener {
    CSNavOnOffShutDownServiceProxy *m_proxy;
    int m_20;
    const char *m_name;
public:
    CNaviSubSystem(const char *name);
};

extern const char kStrEmptyNaviSub[] __asm__("d_0985bfcc");

CNaviSubSystem::CNaviSubSystem(const char *name) {
    CSNavOnOffShutDownServiceProxy *proxy = getNavOnOffProxy(name ? name : kStrEmptyNaviSub);
    m_20 = 0;
    m_proxy = proxy;
    m_name = name;
    proxy->requestAttribute(0xc0000000U, this);
}

struct CNetworkMasterConfig;

class CPDeviceAudiNetworkMasterImpl {
    int m_data[32];
public:
    CPDeviceAudiNetworkMasterImpl(CNetworkMasterConfig *cfg) __asm__("FUN_092118a8");
};

class CNetworkMasterOwner {
    int m_pad[4];
    CPDeviceAudiNetworkMasterImpl *m_device;
public:
    void createDevice(CNetworkMasterConfig *cfg);
};

void CNetworkMasterOwner::createDevice(CNetworkMasterConfig *cfg) {
    m_device = new CPDeviceAudiNetworkMasterImpl(cfg);
}
