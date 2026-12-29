/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN14CDSIMsgChannel8callbackEP15CHBWorkerRunner=0x086fbed8 _ZN14CDSIMsgChannel6signalEv=0x086fc544 _ZN14CSortedEntry44aSERKS_=0x086fd798 _ZN14CDSIChannelBuf6appendEPKci=0x087016c4 _Z9ocbCallocPvS_=0x08702f30 _ZN11CDSIShellSA9freeProxyEv=0x08703ebc _ZN15CSPHMapViewerSA11isAvailableEPKc=0x09053250 _ZN17CDSIChannelThreadC1ERK15SDSIChannelInfo=0x087017f0 _ZN17CDSIChannelThreadD1Ev=0x08701828 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

typedef unsigned int size_t;

extern "C" void *memcpy(void *dst, const void *src, size_t n) __asm__("FUN_08049910");
extern "C" void *hbCalloc(unsigned count, unsigned size) __asm__("FUN_0805e840");
extern "C" int sched_getparam(int pid, void *param) __asm__("FUN_0804937c");
extern "C" int MsgSendPulse(int coid, int prio, int code, int value) __asm__("FUN_0804a4e0");
extern "C" int *__get_errno_ptr() __asm__("FUN_0804acc0");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
    void error(const char *fmt, ...) __asm__("FUN_08079c54");
};

struct SDSIChannelInfo;

class CDSIChannelThread {
    int m_data[14];
public:
    CDSIChannelThread(const SDSIChannelInfo &info);
    ~CDSIChannelThread();
};

struct CHBWorkerRunner {
    void run(CDSIChannelThread *thread) __asm__("FUN_08083618");
};

struct sched_param {
    int sched_priority;
    int m_pad[9];
};

extern const CHBTraceInfo traceDsiSignal __asm__("d_09cf5f98");
extern const char kStrPulseErr[] __asm__("s_095d4988");
extern const char kStrNoConn[] __asm__("s_095d49dc");

class CDSIMsgChannel {
    const SDSIChannelInfo *m_info;
    int m_pad[11];
    int m_coid;
    int m_code;
public:
    void callback(CHBWorkerRunner *runner);
    void signal();
};

void CDSIMsgChannel::callback(CHBWorkerRunner *runner) {
    CDSIChannelThread thread(*m_info);
    runner->run(&thread);
}

void CDSIMsgChannel::signal() {
    Log log(&traceDsiSignal);
    sched_param sp;
    sched_getparam(0, &sp);
    if (m_coid != -1) {
        if (MsgSendPulse(m_coid, sp.sched_priority, m_code, 0) == -1) {
            log.error(kStrPulseErr, m_coid, *__get_errno_ptr());
        }
    } else {
        log.info(kStrNoConn);
    }
}

class CSortedEntry44 {
    short m_key;
    short m_pad;
    char m_payload[20];
public:
    CSortedEntry44 &operator=(const CSortedEntry44 &other);
};

CSortedEntry44 &CSortedEntry44::operator=(const CSortedEntry44 &other) {
    if (this != &other) {
        m_key = other.m_key;
        memcpy(m_payload, other.m_payload, 20);
    }
    return *this;
}

class CDSIChannelBuf {
    int m_pad0;
    int m_cap;
    int m_len;
    int m_pad1;
    char *m_buf;
public:
    void resize(int size) __asm__("FUN_086ffd14");
    void *append(const char *data, int size);
};

void *CDSIChannelBuf::append(const char *data, int size) {
    if (m_len + size > m_cap) {
        resize(m_len + size);
    }
    void *res = memcpy(m_buf + m_len - 2, data, size);
    m_buf[m_len + size - 2] = (char)-91;
    m_buf[m_len + size - 1] = (char)-91;
    m_len += size;
    return res;
}

struct SDsiOcb {
    void *m_attr;
    int m_pad[7];
};

void *ocbCalloc(void *ctp, void *attr) {
    (void)ctp;
    SDsiOcb *ocb = (SDsiOcb *)hbCalloc(1, sizeof(SDsiOcb));
    if (ocb == 0) {
        return 0;
    }
    ocb->m_attr = attr;
    return ocb;
}

struct CDSIShellProxy {
    void release() __asm__("FUN_0870598c");
};

extern const CHBTraceInfo traceFreeProxy __asm__("d_09cf62b0");
extern const char kStrReleasingProxy[] __asm__("s_095d6bb4");

class CDSIShellSA {
    char m_pad[176];
    CDSIShellProxy *m_proxy;
public:
    const char *name() __asm__("FUN_086fcfd8");
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void freeProxy();
};

void CDSIShellSA::freeProxy() {
    Log log(&traceFreeProxy);
    log.info(kStrReleasingProxy, name());
    if (m_proxy != 0) {
        m_proxy->release();
    }
}

int mapViewerProxyAvailable(const char *name) __asm__("FUN_09064fbc");

extern const CHBTraceInfo traceMapViewerAvail __asm__("d_09d7de4c");

class CSPHMapViewerSA {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int isAvailable(const char *name);
};

int CSPHMapViewerSA::isAvailable(const char *name) {
    Log log(&traceMapViewerAvail);
    return mapViewerProxyAvailable(name);
}
