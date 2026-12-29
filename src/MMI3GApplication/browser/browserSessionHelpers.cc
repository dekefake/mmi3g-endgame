/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN13CHBEZPlusWaveD0Ev=0x083c12bc _ZN13CHBEZPlusWaveD1Ev=0x083c1334 _ZN12CHBEZPlusNet19udpCanReadWritePeerEii=0x083c509c _ZN16CBrowserPresCtrl13currentMediumEv=0x088225c4 _ZN9CHBThreadD1Ev=0x08c779a4 _ZN16CHBBrFileLogging5closeEv=0x08f6efb8 _ZNK15CBrowserHeaders5countEv=0x08f6f574 _ZN18CBrowserFilterListaSERKS_=0x08f6f780 _ZN11CGFIFOQueue6createEv=0x08f77110 _ZTV13CHBEZPlusWave=0x094f27a8 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 _ZN18SBrowserStringOwn1D1Ev=0x083c7218 _ZN8CHBMutexD1Ev=0x08081b8c _ZN13CHBThreadBaseD2Ev=0x08c77e18 _ZN11CGFIFOQueueC1Ev=0x08f770ac */
#pragma interface

typedef unsigned int size_t;

void *operator new(size_t size) throw() __asm__("FUN_0807e738");
void operator delete(void *ptr) throw() __asm__("FUN_0807e414");
extern "C" int fclose(void *fp) __asm__("FUN_0804b98c");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
};

class CHBString {
    void *m_data;
public:
    ~CHBString();
};

class SBrowserStringOwn1 {
    int m_data[3];
public:
    ~SBrowserStringOwn1();
};

extern const CHBTraceInfo traceWaveDtor __asm__("d_09cd9b94");

class CHBEZPlusWave {
    int m_pad0[24];
    int *m_owner;
    int m_pad1[3];
    SBrowserStringOwn1 m_own;
    CHBString m_str;
public:
    void shutdown() __asm__("FUN_083c1204");
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual ~CHBEZPlusWave();
};

CHBEZPlusWave::~CHBEZPlusWave() {
    Log log(&traceWaveDtor);
    shutdown();
    *m_owner = 0;
}

extern const CHBTraceInfo traceUdp __asm__("d_09cd9bc8");
extern const char kStrUdpCanReadWritePeer[] __asm__("s_094f41e4");

class CHBEZPlusNet {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual int canReadWrite(int a, int b);
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual int udpCanReadWritePeer(int a, int b);
};

int CHBEZPlusNet::udpCanReadWritePeer(int a, int b) {
    Log log(&traceUdp);
    log.info(kStrUdpCanReadWritePeer);
    return canReadWrite(a, b);
}

struct CBrowserMedium;

extern const CHBTraceInfo traceCurMedium __asm__("d_09cfc98c");
extern const char kStrCurMediumFmt[] __asm__("s_09658128");

class CBrowserPresCtrl {
    char m_pad[120];
    int m_mediumId;
public:
    CBrowserMedium *medium(int id) __asm__("FUN_08821ba8");
    CBrowserMedium *currentMedium();
};

CBrowserMedium *CBrowserPresCtrl::currentMedium() {
    Log log(&traceCurMedium);
    log.info(kStrCurMediumFmt, m_mediumId);
    return medium(m_mediumId);
}

class CHBThreadBase {
    int m_data[4];
public:
    ~CHBThreadBase();
};

class CHBMutex {
    int m_data[2];
public:
    ~CHBMutex();
};

struct CHBThreadRunner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void release();
};

class CHBThread : public CHBThreadBase {
    CHBMutex m_mutex;
    CHBString m_name;
    int m_pad;
    int m_pad2;
    CHBThreadRunner *m_runner;
public:
    int join() __asm__("FUN_08c7795c");
    ~CHBThread();
};

CHBThread::~CHBThread() {
    join();
    if (m_runner != 0) {
        m_runner->release();
    }
    m_runner = 0;
}

class CHBBrFileLogging {
    void *m_file;
    int m_pad;
    int m_closed;
public:
    void close();
};

void CHBBrFileLogging::close() {
    if (m_closed == 0) {
        fclose(m_file);
        m_file = 0;
        m_closed = 1;
    }
}

class CBrowserHeaders {
    int m_n0;
    int m_pad[3];
    int m_n1;
public:
    int count() const;
};

int CBrowserHeaders::count() const {
    int n0 = m_n0;
    int n1 = m_n1;
    if (n0 > n1) {
        n0 = n1;
    }
    return n0;
}

struct CStringList {
    int m_data[4];
    CStringList &operator=(const CStringList &other) __asm__("FUN_080b1208");
};

struct CVersionList {
    int m_data[4];
    CVersionList &operator=(const CVersionList &other) __asm__("FUN_080d6bd4");
};

class CBrowserFilterList {
    CStringList m_s0;
    CStringList m_s1;
    CVersionList m_v;
public:
    CBrowserFilterList &operator=(const CBrowserFilterList &other);
};

CBrowserFilterList &CBrowserFilterList::operator=(const CBrowserFilterList &other) {
    if (&other != this) {
        m_s0 = other.m_s0;
        m_s1 = other.m_s1;
        m_v = other.m_v;
    }
    return *this;
}

class CGFIFOQueue {
    int m_data[8];
public:
    CGFIFOQueue();
    virtual ~CGFIFOQueue();
    int init() __asm__("FUN_08f76d1c");
    static CGFIFOQueue *create();
};

CGFIFOQueue *CGFIFOQueue::create() {
    CGFIFOQueue *q = new CGFIFOQueue();
    if (q != 0) {
        if (!q->init()) {
            delete q;
            return 0;
        }
    }
    return q;
}
