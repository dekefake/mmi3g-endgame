/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CPOnOffFSMD1Ev=0x088ebed0 _ZN11CSystemInfoD1Ev=0x088e6adc _ZN12CSwdlFlagMapD1Ev=0x0865d8d0 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN23CPOnOffFSMEventListenerD2Ev=0x088ebe2c _ZN8CHBTimerD1Ev=0x08094ab4 _ZN9CHBStringD1Ev=0x08077774 _ZTV10CPOnOffFSM=0x096b07b8 _ZdlPv=0x0807e414 */
#pragma interface

class CHBString {
public:
    ~CHBString();
    CHBString &operator=(const CHBString &other) __asm__("FUN_0806a1b8");

    char m_data0[4];
};

class CSwdlFlagMap {
public:
    ~CSwdlFlagMap();

    char m_data[4];
};

class CSystemInfo {
public:
    ~CSystemInfo();

    CHBString m_0;
    CHBString m_4;
    int m_8;
    int m_12;
    int m_16;
    CSwdlFlagMap m_20;
};

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
    virtual void vf00();
    virtual void vf04();

    char m_unused4[12];
};

class CPOnOffFSMEventListener {
public:
    ~CPOnOffFSMEventListener();
    virtual void vf00();

    char m_unused4[160];
};

class CHBTimer {
public:
    ~CHBTimer();

    char m_data0[20];
};

class CPOnOffFSM : public CHBTimerListener, public CPOnOffFSMEventListener {
public:
    virtual ~CPOnOffFSM();

    CHBTimer m_180;
    CHBTimer m_200;
};

class SData {
public:
    CHBString m_0;
};

extern SData g_data __asm__("d_096ae79c");

void removeReceiver(CPOnOffFSMEventListener *) __asm__("FUN_088ebcc4");

CSystemInfo::~CSystemInfo()
{
    m_0 = g_data.m_0;
    m_4 = g_data.m_0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CPOnOffFSM::~CPOnOffFSM()
{
    removeReceiver(this);
}
