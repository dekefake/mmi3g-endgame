/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CNavGeoPosD1Ev=0x0834043a _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN20CGNavAppStateMachineD2Ev=0x08150ba4 _ZN22CSGNavAppEventListenerD2Ev=0x08108b10 _ZN5SGNavD1Ev=0x08136644 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZN5SGNavD0Ev=0x08136524 _ZTV5SGNav=0x093f2dfc .LC0=0x093f36d4 */
#include "CHBTrace.h"

#pragma interface

class CGNavAppBase;
class NavObject2;
class NavObject3;
class CGNavAppStateMachine;
class CHBTimer;
class CHBTimerListener;
class CNavGeoPos;
class CSGNavAppEventListener;
class CSGNavAppProxy;
class SGNav;

class CGNavAppBase {
public:
    CSGNavAppProxy *navDevCtrl() __asm__("FUN_08135edc");
};

class NavObject2 {
public:
    virtual ~NavObject2();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();

    CGNavAppBase *m_4;
};

class NavObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

class CGNavAppStateMachine : public NavObject2, public NavObject3 {
public:
    ~CGNavAppStateMachine();
};

class CHBTimer {
public:
    ~CHBTimer();

    int m_0;
};

class CHBTimerListener {
public:
    virtual void vf00();
    ~CHBTimerListener();
};

class CNavGeoPos {
public:
    ~CNavGeoPos();

    int m_0;
};

class CSGNavAppEventListener {
public:
    virtual ~CSGNavAppEventListener();
    virtual void vf08();

    int m_pad4[3];
};

class CSGNavAppProxy {
public:
    void cancel(int, CSGNavAppEventListener *) __asm__("FUN_08105c64");
};

class SGNav : public CGNavAppStateMachine, public CSGNavAppEventListener, public CHBTimerListener {
public:
    virtual ~SGNav();

    int m_pad32[3];
    CNavGeoPos m_44;
    int m_pad48[4];
    CHBTimer m_64;
};

extern const CHBTraceInfo traceStatemachineSO __asm__("d_09a6dad4");

SGNav::~SGNav()
{
    {
        CHBTrace trace(&traceStatemachineSO);
        m_4->navDevCtrl()->cancel(-1073741814, this);
        m_4->navDevCtrl()->cancel(-1073741781, this);
        m_4->navDevCtrl()->cancel(-1073741813, this);
        if (trace.isEnabled(64))
            trace.debug("CGNavAppSOSM destroyed");
    }
}
