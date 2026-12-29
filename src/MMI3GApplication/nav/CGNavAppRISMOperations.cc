/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CStatemachineD0Ev=0x08136bf8 _ZN20CGNavAppStateMachineD2Ev=0x08150ba4 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV13CStatemachine=0x093f379c _ZdlPv=0x0807e414 .LC0=0x093f3844 .LC1=0x093f38a8 */
#include "CHBTrace.h"

#pragma interface

class NavObject2;
class NavObject3;
class CGNavAppStateMachine;
class CStatemachine;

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

    int m_pad4;
};

class NavObject3 {
public:
    virtual void vf00();
};

class CGNavAppStateMachine : public NavObject2, public NavObject3 {
public:
    ~CGNavAppStateMachine();
};

class CStatemachine : public CGNavAppStateMachine {
public:
    virtual ~CStatemachine();
};

extern const CHBTraceInfo traceStatemachineRRDummy __asm__("d_09a6dae0");

void navObjectCall(int value, int value2) __asm__("FUN_08136d80");

CStatemachine::~CStatemachine()
{
    {
        CHBTrace trace(&traceStatemachineRRDummy);
        if (trace.isEnabled(64))
            trace.debug("CGNavAppRRDummySM destroyed");
    }
}

void navObjectCall(int value, int value2)
{
    CHBTrace trace(&traceStatemachineRRDummy);
    trace.warning("Warning: DeleteRoute: Can't find id=%d", value2);
}
