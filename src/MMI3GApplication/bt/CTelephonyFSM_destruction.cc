/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CTelephonyFSMD1Ev=0x09221fa0 _ZN14CTelEnteredPinD1Ev=0x0897ce8c _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN26CTelephonyFSMSecondaryBaseD2Ev=0x09221e4c _ZN8CHBTimerD1Ev=0x08094ab4 _ZN9CHBStringD1Ev=0x08077774 _ZTV13CTelephonyFSM=0x099e5b60 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBTimer.h"
#include "CHBTimerListener.h"

class CTelephonyFSMSecondaryBase {
public:
    ~CTelephonyFSMSecondaryBase();
    virtual void processEvent(const CHBTimerEvent &event);
    void baseCleanupA() __asm__("FUN_09221ab0");

    char m_unused4[264];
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
    virtual void vf04();

    CHBTimer m_284;
    int m_300;
    CHBTimer m_304;
    int m_320;
    CHBTimer m_324;
    int m_340;
    CHBTimer m_344;
    int m_360;
    CHBTimer m_364;
    int m_380;
    CHBTimer m_384;
    int m_400;
    CHBTimer m_404;
    int m_420;
    CHBTimer m_424;
    int m_440;
    CHBTimer m_444;
    int m_460;
    CHBTimer m_464;
    int m_480;
    CHBTimer m_484;
    int m_500;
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
