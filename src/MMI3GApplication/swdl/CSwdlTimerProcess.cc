/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZdaPv=0x0807e79c _ZN17CSwdlTimerProcessD0Ev=0x086eb5b8 _ZTV17CSwdlTimerProcess=0x095ced78 _ZN12CTimerThreadD2Ev=0x08c78280 _ZN11CFinishHookD2Ev=0x086edc5c _ZN11CFlashTimerD1Ev=0x08c7cdc0 _ZN8CKeyDataD1Ev=0x086de0a0 _ZN15CSwdlFlashEventD1Ev=0x086eb58c _ZThn44_N17CSwdlTimerProcessD0Ev=0x086eb5ac */
#pragma interface

class CTimerThread {
public:
    virtual ~CTimerThread();
    virtual void t1();
    virtual void t2();
    virtual void t3();
    virtual void t4();
    int m_4[10];
};

class CFinishHook {
public:
    virtual ~CFinishHook();
    int m_4[6];
};

class CFlashTimer {
public:
    ~CFlashTimer();
    int m_0[4];
};

class CKeyData {
public:
    ~CKeyData();
    int m_0[2];
};

class CSwdlFlashEvent {
public:
    ~CSwdlFlashEvent();
    int m_0[13];
};

class CSwdlTimerProcess : public CTimerThread, public CFinishHook {
public:
    virtual ~CSwdlTimerProcess();
    CFlashTimer m_timer;
    CKeyData m_key;
    CSwdlFlashEvent m_event;
    char *m_buffer;
};

CSwdlTimerProcess::~CSwdlTimerProcess()
{
    if (m_buffer) {
        delete[] m_buffer;
        m_buffer = 0;
    }
}
