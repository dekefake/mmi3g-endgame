/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CTelephonyFSMD1Ev=0x09221fa0 _ZN14CTelEnteredPinD1Ev=0x0897ce8c _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN26CTelephonyFSMSecondaryBaseD2Ev=0x09221e4c _ZN8CHBTimerD1Ev=0x08094ab4 _ZN9CHBStringD1Ev=0x08077774 _ZTV13CTelephonyFSM=0x099e5b60 _ZdlPv=0x0807e414 */
#pragma interface

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
    virtual void vf00();
    virtual void vf04();

    char m_unused4[12];
};

class CTelephonyFSMSecondaryBase {
public:
    ~CTelephonyFSMSecondaryBase();
    virtual void vf00();
    void baseCleanupA() __asm__("FUN_09221ab0");

    char m_unused4[264];
};

class CHBTimer {
public:
    ~CHBTimer();

    char m_data0[20];
};

class CTelEnteredPin {
public:
    ~CTelEnteredPin();

    char m_data0[64];
};

class CHBString {
public:
    ~CHBString();

    char m_data0[4];
};

class CTelephonyFSM : public CHBTimerListener, public CTelephonyFSMSecondaryBase {
public:
    virtual ~CTelephonyFSM();

    CHBTimer m_284;
    CHBTimer m_304;
    CHBTimer m_324;
    CHBTimer m_344;
    CHBTimer m_364;
    CHBTimer m_384;
    CHBTimer m_404;
    CHBTimer m_424;
    CHBTimer m_444;
    CHBTimer m_464;
    CHBTimer m_484;
    CTelEnteredPin m_504;
    CHBString m_568;
    CHBString m_572;
    CHBString m_576;
    CHBString m_580;
    CHBString m_584;
    char m_unused588[8];
    CHBString m_596;
};

CTelephonyFSM::~CTelephonyFSM()
{
    baseCleanupA();
}
