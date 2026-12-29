/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN13CWaveHWConfig17isIndexContinuousEh=0x08545304 _ZN18CGWavePlayerConfigC1Ev=0x08545780 _ZN18CGWavePlayerConfig4loadEPK14CWaveConfigSrc=0x0854631c _ZN19CGWavePlayerDevImpl28processWavePlayReqStopFinishEPv=0x0854a1c8 _ZN14CHBGWavePlayer4stopEv=0x0854bcb8 _ZN14CHBGWavePlayer13doPlayAbortedEi=0x0854e06c _ZTV18CGWavePlayerConfig=0x09554e90 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN21CWaveDeviceConfigListC1Ev=0x085433f4 _ZN18CWaveFileConfigMapC1Ev=0x08544ec0 _ZN21SWaveplayerSortedMap3C1Ev=0x08545768 _ZN13CWaveHWConfigC1Ev=0x08544f80 _ZN14CWavePlayEventC1EiRK13SWaveThreadIdh=0x0854b59c */
#pragma interface

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
    void warning(const char *fmt, ...) __asm__("FUN_08079d18");
};

struct CWaveFileConfig {
    int m_pad;
    int m_continuous;
};

struct CWaveFileMap {
    int find(const unsigned char &index) const __asm__("FUN_0854516c");
    CWaveFileConfig &at(int position) __asm__("FUN_085447f8");
};

extern const CHBTraceInfo traceHWConfig __asm__("d_09cdfe58");
extern const char kStrIdxNotKnown[] __asm__("s_095550d8");

class CWaveHWConfig {
    int m_pad[4];
    CWaveFileMap m_map;
public:
    CWaveHWConfig();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual int isIndexContinuous(unsigned char index);
};

int CWaveHWConfig::isIndexContinuous(unsigned char index) {
    Log log(&traceHWConfig);
    int res = 0;
    int pos = m_map.find(index);
    if (pos != -1) {
        res = m_map.at(pos).m_continuous;
    } else {
        log.warning(kStrIdxNotKnown, index);
    }
    return res;
}

class CWaveDeviceConfigList {
    int m_data[13];
public:
    CWaveDeviceConfigList();
};

class CWaveFileConfigMap {
    int m_data[16];
public:
    CWaveFileConfigMap();
};

class SWaveplayerSortedMap3 {
    int m_data[7];
public:
    SWaveplayerSortedMap3();
};

struct CWaveConfigSrc {
    virtual void v0(); virtual void v1();
    virtual void *partA() const;
    virtual void *partB() const;
};

extern const CHBTraceInfo traceConfig __asm__("d_09cdfe64");

class CGWavePlayerConfig {
    char m_flag;
    CWaveDeviceConfigList m_devices;
    CWaveFileConfigMap m_files;
    SWaveplayerSortedMap3 m_sorted;
    CWaveHWConfig m_hw;
public:
    void loadA(void *a) __asm__("FUN_08544d78");
    void loadB(void *b) __asm__("FUN_085462e8");
    CGWavePlayerConfig();
    virtual void load(const CWaveConfigSrc *src);
};

CGWavePlayerConfig::CGWavePlayerConfig()
    : m_flag(1),
      m_devices(),
      m_files(),
      m_sorted(),
      m_hw() {
    Log log(&traceConfig);
}

void CGWavePlayerConfig::load(const CWaveConfigSrc *src) {
    Log log(&traceConfig);
    void *a = src->partA();
    void *b = src->partB();
    loadA(a);
    loadB(b);
}

extern const CHBTraceInfo traceWavePlayer __asm__("d_09cdfe90");
extern const char kStrLockedState[] __asm__("s_09556b48");

class CGWavePlayerDevImpl {
    char m_pad[568];
    unsigned char m_instance;
public:
    void handleStopFinish(void *ev) __asm__("FUN_0854a0f4");
    int transitTo(int state) __asm__("FUN_085475a4");
    void sendMOSTPlayState(int state) __asm__("FUN_08548e58");
    void applyNextSetUp() __asm__("FUN_08547f60");
    void processWavePlayReqStopFinish(void *ev);
};

void CGWavePlayerDevImpl::processWavePlayReqStopFinish(void *ev) {
    Log log(&traceWavePlayer);
    handleStopFinish(ev);
    if (!transitTo(12)) {
        log.warning(kStrLockedState, m_instance);
    }
    sendMOSTPlayState(12);
    applyNextSetUp();
}

struct SWaveThreadId {
    int m_id;
};

class CWavePlayEvent {
    int m_data[4];
public:
    CWavePlayEvent(int code, const SWaveThreadId &tid, unsigned char instance);
    void send() __asm__("FUN_0854dfa0");
};

extern const CHBTraceInfo traceJob __asm__("d_09cdff00");
extern const char kStrStopCalled[] __asm__("s_095572e4");
extern const char kStrStopAnyway[] __asm__("s_09557318");

class CHBGWavePlayer {
    int m_stopping;
    int m_pad0;
    int m_state;
    char m_pad1[420];
    unsigned char m_instance;
    SWaveThreadId m_tid;
public:
    void clearThreadId() __asm__("FUN_0854b93c");
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void stop();
    void doPlayAborted(int reason);
};

void CHBGWavePlayer::stop() {
    Log log(&traceJob);
    log.info(kStrStopCalled, m_instance);
    if (m_state == 0) {
        m_stopping = 1;
    } else {
        log.info(kStrStopAnyway, m_instance);
    }
}

void CHBGWavePlayer::doPlayAborted(int reason) {
    CWavePlayEvent ev(reason, m_tid, m_instance);
    ev.send();
    clearThreadId();
}
