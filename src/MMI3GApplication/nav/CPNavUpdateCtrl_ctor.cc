/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN16CSGNavClientBaseC2EPKc=0x080fb98c _ZN26CSGMediaDetectorClientBaseC2EPKc=0x08fb6ff0 _ZN23CSPSwdlConfigClientBaseC2EPKc=0x08607ddc _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN25CSPHPersistenceClientBaseC2EPKc=0x08718948 _ZN22CSPHddMgrIntClientBaseC2EPKc=0x09032aec _ZN19CSPHOnOffClientBaseC2EPKc=0x087682d0 _ZTV14CHydraConsumer=0x0956e7e0 _ZTV15CPNavUpdateCtrl=0x0956e200 _ZN12CUpdateTimerC1EP16CHBTimerListener=0x08094968 _ZN14CNavStringListC1Ev=0x080642b0 _ZN15CNavJobTypeListC1Ev=0x085890b4 _ZN17CNavParameterListC1Ev=0x08498710 _ZN19CNavDatabaseCheckerC1EP15CPNavUpdateCtrlPv=0x08581e80 _ZN10CMediaListC1Ev=0x083d0758 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN15CPNavUpdateCtrlC1EP18CNavUpdateListenerPv=0x0858ef1c */
#pragma interface
#include "CHBTrace.h"
#include "CNavStringList.h"

class CPNavUpdateCtrl;
class CNavUpdateListener;
class CHydraClient;

class CClientObserver {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();

private:
    int m_4[2];
};

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual void vf0(); virtual void vf1(); virtual void vf2();

private:
    int m_4[3];
};

class CHydraConsumer {
public:
    CHydraConsumer() {}
    virtual void vf0();
};

class CSGNavClientBaseEvents {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39(); virtual void vf40(); virtual void vf41();
    virtual void vf42(); virtual void vf43(); virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51(); virtual void vf52(); virtual void vf53();
    virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63(); virtual void vf64(); virtual void vf65();
    virtual void vf66(); virtual void vf67(); virtual void vf68(); virtual void vf69(); virtual void vf70(); virtual void vf71();
    virtual void vf72(); virtual void vf73(); virtual void vf74(); virtual void vf75(); virtual void vf76(); virtual void vf77();
    virtual void vf78(); virtual void vf79(); virtual void vf80(); virtual void vf81(); virtual void vf82(); virtual void vf83();
    virtual void vf84(); virtual void vf85(); virtual void vf86(); virtual void vf87(); virtual void vf88(); virtual void vf89();
    virtual void vf90(); virtual void vf91(); virtual void vf92(); virtual void vf93(); virtual void vf94(); virtual void vf95();
    virtual void vf96(); virtual void vf97(); virtual void vf98(); virtual void vf99(); virtual void vf100(); virtual void vf101();
    virtual void vf102(); virtual void vf103(); virtual void vf104(); virtual void vf105(); virtual void vf106(); virtual void vf107();
    virtual void vf108(); virtual void vf109(); virtual void vf110(); virtual void vf111(); virtual void vf112(); virtual void vf113();
    virtual void vf114(); virtual void vf115(); virtual void vf116(); virtual void vf117(); virtual void vf118(); virtual void vf119();
    virtual void vf120(); virtual void vf121(); virtual void vf122(); virtual void vf123(); virtual void vf124(); virtual void vf125();
    virtual void vf126(); virtual void vf127(); virtual void vf128(); virtual void vf129(); virtual void vf130(); virtual void vf131();
    virtual void vf132(); virtual void vf133(); virtual void vf134(); virtual void vf135(); virtual void vf136(); virtual void vf137();
    virtual void vf138(); virtual void vf139(); virtual void vf140(); virtual void vf141(); virtual void vf142(); virtual void vf143();
    virtual void vf144(); virtual void vf145(); virtual void vf146(); virtual void vf147(); virtual void vf148(); virtual void vf149();
    virtual void vf150(); virtual void vf151(); virtual void vf152(); virtual void vf153(); virtual void vf154(); virtual void vf155();
    virtual void vf156(); virtual void vf157(); virtual void vf158(); virtual void vf159(); virtual void vf160(); virtual void vf161();
    virtual void vf162(); virtual void vf163(); virtual void vf164(); virtual void vf165(); virtual void vf166(); virtual void vf167();
    virtual void vf168(); virtual void vf169(); virtual void vf170(); virtual void vf171(); virtual void vf172(); virtual void vf173();
    virtual void vf174(); virtual void vf175(); virtual void vf176(); virtual void vf177(); virtual void vf178(); virtual void vf179();
    virtual void vf180(); virtual void vf181(); virtual void vf182(); virtual void vf183(); virtual void vf184(); virtual void vf185();
    virtual void vf186();

private:
    int m_4[3];
};

class CSGNavClientBase : public CSGNavClientBaseEvents, public CClientObserver {
public:
    CSGNavClientBase(const char *name);
    void request(unsigned id, int isEnabled) __asm__("FUN_080fbb74");
};

class CSGMediaDetectorClientBaseEvents {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8();

private:
    int m_4[3];
};

class CSGMediaDetectorClientBase : public CSGMediaDetectorClientBaseEvents, public CClientObserver {
public:
    CSGMediaDetectorClientBase(const char *name);
    void request(unsigned id, int isEnabled) __asm__("FUN_08fb71d8");
};

class CSPSwdlConfigClientBaseEvents {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14();

private:
    int m_4[3];
};

class CSPSwdlConfigClientBase : public CSPSwdlConfigClientBaseEvents, public CClientObserver {
public:
    CSPSwdlConfigClientBase(const char *name);
};

class CSPHPersistenceClientBaseEvents {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37();

private:
    int m_4[3];
};

class CSPHPersistenceClientBase : public CSPHPersistenceClientBaseEvents, public CClientObserver {
public:
    CSPHPersistenceClientBase(const char *name);
    void request(unsigned id, int isEnabled) __asm__("FUN_08718b30");
};

class CSPHddMgrIntClientBaseEvents {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39(); virtual void vf40(); virtual void vf41();
    virtual void vf42(); virtual void vf43(); virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();

private:
    int m_4[3];
};

class CSPHddMgrIntClientBase : public CSPHddMgrIntClientBaseEvents, public CClientObserver {
public:
    CSPHddMgrIntClientBase(const char *name);
    void request(unsigned id, int isEnabled) __asm__("FUN_09032d08");
};

class CSPHOnOffClientBaseEvents {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18();

private:
    int m_4[3];
};

class CSPHOnOffClientBase : public CSPHOnOffClientBaseEvents, public CClientObserver {
public:
    CSPHOnOffClientBase(const char *name);
    void request(unsigned id, int isEnabled) __asm__("FUN_087684b8");
};

class CUpdateTimer {
public:
    CUpdateTimer(CHBTimerListener *listener);
    void start(int milliseconds, int isRepeated) __asm__("FUN_08094afc");

private:
    int m_0[4];
};

class CNavJobTypeList {
public:
    CNavJobTypeList();

private:
    int m_0[4];
};

class CNavParameterList {
public:
    CNavParameterList();

private:
    int m_0[4];
};

class CNavDatabaseChecker {
public:
    CNavDatabaseChecker(CPNavUpdateCtrl *parent, void *context);

private:
    int m_0[146];
};

class CMediaList {
public:
    CMediaList();

private:
    int m_0[6];
};

extern const CHBTraceInfo traceUpdate __asm__("d_09ce0e08");
extern const CHBString missingPath __asm__("d_09ce0c20");
extern CPNavUpdateCtrl *navUpdateCtrl __asm__("d_09a37a80");
extern char emptyText[] __asm__("d_09a31390");
extern const char sNavDevCtrl[] __asm__("s_095725b4");
extern const char sMediaDetector[] __asm__("s_095725c0");
extern const char sSoftwareDownloadSelection[] __asm__("s_095725d0");
extern const char sPersistencePresCtrl[] __asm__("s_095725ec");
extern const char sHddMgrInt[] __asm__("s_09572600");
extern const char sOnOffPresCtrl[] __asm__("s_0957260c");
extern const char sStarted[] __asm__("s_0957261c");
extern const char sNoHydraClient[] __asm__("s_09572648");

bool createHydraClient(CHydraConsumer *consumer, CHydraClient *&client) __asm__("FUN_08c85718");

struct CNavText {
    CNavText() : m_text(emptyText) {}
    CNavText &operator=(const CHBString &text) __asm__("FUN_080641d0");
    char *m_text;
};

class CPNavUpdateCtrl : public CSGNavClientBase, public CSGMediaDetectorClientBase, public CSPSwdlConfigClientBase,
                        public CHBTimerListener, public CSPHPersistenceClientBase, public CSPHddMgrIntClientBase,
                        public CHydraConsumer, public CSPHOnOffClientBase {
public:
    CPNavUpdateCtrl(CNavUpdateListener *listener, void *context);

    void startSwdlNotifications() __asm__("FUN_085890cc");
    void checkAciosFile() __asm__("FUN_0858ede0");

private:
    int m_navState;
    CNavUpdateListener *m_listener;
    int m_isDiskRequested;
    CUpdateTimer m_delayTimer;
    CUpdateTimer m_diskErrorTimer;
    CUpdateTimer m_hydraErrorTimer;
    CUpdateTimer m_insertStateTimer;
    CUpdateTimer m_ejectTimer;
    CUpdateTimer m_lowVoltageTimer;
    int m_isLowVoltageEject;
    int m_errors;
    CNavText m_mapStyle;
    int m_model;
    int m_checkRetries;
    int m_316;
    int m_isWorkerRunning;
    int m_isMapStyleChanged;
    int m_isDiskMissing;
    int m_isRegionChanged;
    int m_336;
    int m_productionMode;
    int m_344;
    CNavStringList m_foundPaths;
    CNavStringList m_mediaPaths;
    int m_isVersionKnown;
    CNavJobTypeList m_jobs;
    CNavStringList m_jobParameters;
    CNavParameterList m_jobPaths;
    int m_432[3];
    int m_hasDiskError;
    int m_hasInsertError;
    CHydraClient *m_hydra;
    int m_hasHydraError;
    int m_isSwdlStarted;
    CNavDatabaseChecker m_checker;
    int m_isCheckEnabled;
    CNavText m_mediaPath;
    int m_isMediaPresent;
    int m_mediaState;
    int m_isMediaMissing;
    CNavText m_aciosCrc;
    int m_isCrcPending;
    CNavStringList m_reportedMedia;
    CNavText m_reportedPath;
    CMediaList m_allMedia;
};

static inline CHBTimerListener *listenerOf(CPNavUpdateCtrl *ctrl) { return ctrl; }

CPNavUpdateCtrl::CPNavUpdateCtrl(CNavUpdateListener *listener, void *context)
    : CSGNavClientBase(sNavDevCtrl), CSGMediaDetectorClientBase(sMediaDetector),
      CSPSwdlConfigClientBase(sSoftwareDownloadSelection), CSPHPersistenceClientBase(sPersistencePresCtrl),
      CSPHddMgrIntClientBase(sHddMgrInt), CSPHOnOffClientBase(sOnOffPresCtrl), m_navState(3), m_listener(listener),
      m_isDiskRequested(0), m_delayTimer(listenerOf(this)), m_diskErrorTimer(listenerOf(this)), m_hydraErrorTimer(listenerOf(this)),
      m_insertStateTimer(listenerOf(this)), m_ejectTimer(listenerOf(this)), m_lowVoltageTimer(listenerOf(this)), m_isLowVoltageEject(0), m_errors(0),
      m_model(3), m_checkRetries(2), m_isWorkerRunning(0), m_isMapStyleChanged(0), m_isDiskMissing(-1),
      m_isRegionChanged(0), m_336(0), m_productionMode(0), m_344(0), m_isVersionKnown(0), m_hasDiskError(0),
      m_hasInsertError(0), m_hydra(0), m_hasHydraError(0), m_isSwdlStarted(0), m_checker(this, context),
      m_isCheckEnabled(1), m_isMediaPresent(0), m_mediaState(0), m_isMediaMissing(0), m_isCrcPending(0)
{
    CHBTrace trace(&traceUpdate);
    if (trace.isEnabled(64))
        trace.debug(sStarted);
    m_model = 1;
    navUpdateCtrl = this;
    CSPHddMgrIntClientBase::request(0xC0000000, 1);
    if (m_model == 0) {
        m_isDiskMissing = 0;
        CSGMediaDetectorClientBase::request(0xC0000000, 1);
        CSPHOnOffClientBase::request(0xC0000006, 1);
    } else {
        m_mediaPath = missingPath;
    }
    CSGNavClientBase::request(0xC0000013, 1);
    CSGNavClientBase::request(0xC0000006, 1);
    CSGNavClientBase::request(0xC000003D, 1);
    CSGNavClientBase::request(0xC0000044, 1);
    startSwdlNotifications();
    CSPHPersistenceClientBase::request(0x80000001, 1);
    CSPHPersistenceClientBase::request(0x80000003, 1);
    m_delayTimer.start(90000, 1);
    createHydraClient(this, m_hydra);
    if (!m_hydra)
        trace.warning(sNoHydraClient);
    checkAciosFile();
}
