/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGNavAppOnOffSMD1Ev=0x08145098 _ZN15CHBServerThreadD1Ev=0x08069fd4 _ZN20CGNavAppStateMachineD2Ev=0x08150ba4 _ZN22CSGNavAppEventListenerD2Ev=0x08108b10 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZTV15CHBServerThread=0x093d3fc0 _ZN15CGNavAppOnOffSMD0Ev=0x081452b8 _ZTV15CGNavAppOnOffSM=0x093f8dbc .LC0=0x093f8e78 */
#include "CHBTrace.h"

#pragma interface

class CGNavAppBase;
class NavObject2;
class NavObject3;
class CGNavAppStateMachine;
class NavObject4;
class NavObject5;
class CSGNavAppEventListener;
class CGNavAppOnOffSM;
class CHBServerThread;
class CSGNavAppProxy;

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
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();

    CGNavAppBase *m_4;
};

class NavObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CGNavAppStateMachine : public NavObject2, public NavObject3 {
public:
    ~CGNavAppStateMachine();
};

class NavObject4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    int m_pad4[3];
};

class NavObject5 {
public:
    virtual void vf00();
};

class CSGNavAppEventListener : public NavObject4, public NavObject5 {
public:
    ~CSGNavAppEventListener();
};

class CGNavAppOnOffSM : public CGNavAppStateMachine, public CSGNavAppEventListener {
public:
    virtual ~CGNavAppOnOffSM();
};

class CHBServerThread {
public:
    virtual ~CHBServerThread();
};

class CSGNavAppProxy {
public:
    void cancel(int, CSGNavAppEventListener *) __asm__("FUN_08105c64");
};

extern CHBServerThread *threadProvider __asm__("d_09a31264");
extern const CHBTraceInfo s_trace __asm__("d_09a6db1c");

CHBServerThread::~CHBServerThread()
{
    if (threadProvider == this)
        threadProvider = 0;
}

CGNavAppOnOffSM::~CGNavAppOnOffSM()
{
    {
        CHBTrace trace(&s_trace);
        m_4->navDevCtrl()->cancel(-1073741818, this);
        m_4->navDevCtrl()->cancel(-1073741793, this);
        m_4->navDevCtrl()->cancel(-1073741795, this);
        m_4->navDevCtrl()->cancel(-1073741782, this);
        m_4->navDevCtrl()->cancel(-1073741807, this);
        m_4->navDevCtrl()->cancel(-1073741806, this);
        if (trace.isEnabled(64))
            trace.debug("CGNavAppOnOffSM destroyed");
    }
}
