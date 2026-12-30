/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN11CTmcDataFSM10initializeEv=0x080e5858 _ZN19CGMmeGlobalOnOffFSM10initializeEv=0x083d4964 _ZN10CPOnOffFSM10initializeEv=0x088ece3c _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
};

struct CTmcOwnerSlot {
    void setOwner(void *p) __asm__("FUN_080e5714");
};

extern const CHBTraceInfo traceTmcFsm __asm__("d_09a6c95c");
extern const char kStrTmcFsmCpp[] __asm__("s_093e5230");
extern const char kStrTmcFsmInit[] __asm__("s_093e5264");

class CTmcDataFSM {
    int m_pad0[4];
    CTmcOwnerSlot *m_owner;
    int m_pad1[13];
    int m_state;
    int m_busy;
public:
    void enterState(int st) __asm__("FUN_080e5780");
    void initialize();
};

void CTmcDataFSM::initialize() {
    Log log(&traceTmcFsm);
    if (m_state != 12) {
        hbAssertFailed(144, kStrTmcFsmCpp);
    } else {
        log.info(kStrTmcFsmInit);
        m_owner->setOwner(this);
        m_busy = 1;
        enterState(0);
        m_busy = 0;
    }
}

struct CMmeOwnerSlot {
    void setOwner(void *p) __asm__("FUN_083d47c8");
};

extern const CHBTraceInfo traceMmeFsm __asm__("d_09cda0d8");
extern const char kStrMmeFsmCpp[] __asm__("s_094f8f88");
extern const char kStrMmeFsmInit[] __asm__("s_094f8fc4");

class CGMmeGlobalOnOffFSM {
    int m_pad0[4];
    CMmeOwnerSlot *m_owner;
    int m_pad1[11];
    int m_state;
    int m_busy;
public:
    void enterState(int st) __asm__("FUN_083d4834");
    void initialize();
};

void CGMmeGlobalOnOffFSM::initialize() {
    Log log(&traceMmeFsm);
    if (m_state != 10) {
        hbAssertFailed(138, kStrMmeFsmCpp);
    } else {
        log.info(kStrMmeFsmInit);
        m_owner->setOwner(this);
        m_busy = 1;
        enterState(0);
        m_busy = 0;
    }
}

struct COnOffOwnerSlot {
    void setOwner(void *p) __asm__("FUN_088ebc74");
};

extern const CHBTraceInfo traceOnOffFsm __asm__("d_09d026b8");
extern const char kStrOnOffFsmCpp[] __asm__("s_096b0b0c");
extern const char kStrOnOffFsmInit[] __asm__("s_096b0d38");

class CPOnOffFSM {
    int m_pad0[8];
    COnOffOwnerSlot *m_owner;
    int m_pad1[34];
    int m_state;
    int m_busy;
public:
    void enterState(int st) __asm__("FUN_088ec6b0");
    void initialize();
};

void CPOnOffFSM::initialize() {
    Log log(&traceOnOffFsm);
    if (m_state != 33) {
        hbAssertFailed(258, kStrOnOffFsmCpp);
    } else {
        log.info(kStrOnOffFsmInit);
        m_owner->setOwner(this);
        m_busy = 1;
        enterState(0);
        m_busy = 0;
    }
}
