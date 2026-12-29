/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 */

#pragma interface
#include "CHBTrace.h"
#include "CHBString.h"

class CGNavDevRTv2SM {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d6c530");
};

class CGNavDevRGAlternativSM {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d73ad8");
};

class CGNavDevLANGDBSM {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d78c98");
};

class CGNavDevStateMachine {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d7acd0");
};

class CNavAudioManagementListener {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d84fe0");
};

class CGNavDevStateMachine2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d8ff34");
};

class CGNavDevZipCodeExpanderSM {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d90d40");
};

class CGNavDevStateMachine3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d91f68");
};

class CGNavDevStateMachine4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d931dc");
};

class CGNavDevStateMachine5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d94dac");
};

class CGNavDevStateMachine6 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d95b98");
};

class CGNavDevOnOffSM {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d96054");
};

class CGNavDevStateMachine7 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d9761c");
};

class CGNavDevLISM {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d98a2c");
};

class CGNavDevETCSM {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d9d090");
};

class CGNavDevDISKSM_CDDVD {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d9f9ac");
};

class CGNavDevCommandQueueSM {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual CHBString stateName();
    void traceState() __asm__("FUN_08d9fd3c");
};

extern const CHBTraceInfo navDevRTv2SMTrace __asm__("d_09d0f4ec");
extern const char navDevRTv2SMFormat[] __asm__("d_0983e038");
extern const CHBTraceInfo navDevRGAlternativSMTrace __asm__("d_09d0f510");
extern const char navDevRGAlternativSMFormat[] __asm__("d_0983fb74");
extern const CHBTraceInfo navDevLANGDBSMTrace __asm__("d_09d0f578");
extern const char navDevLANGDBSMFormat[] __asm__("d_09840f70");
extern const CHBTraceInfo navDevStateMachineTrace __asm__("d_09d0f584");
extern const char navDevStateMachineFormat[] __asm__("d_09841874");
extern const CHBTraceInfo navAudioManagementListenerTrace __asm__("d_09d0f6f8");
extern const char navAudioManagementListenerFormat[] __asm__("s_098451f0");
extern const CHBTraceInfo navDevStateMachine2Trace __asm__("d_09d0f7b8");
extern const char navDevStateMachine2Format[] __asm__("d_09848ac4");
extern const CHBTraceInfo navDevZipCodeExpanderSMTrace __asm__("d_09d0f7d0");
extern const char navDevZipCodeExpanderSMFormat[] __asm__("d_09848dc4");
extern const CHBTraceInfo navDevStateMachine3Trace __asm__("d_09d0f7dc");
extern const char navDevStateMachine3Format[] __asm__("d_09849274");
extern const CHBTraceInfo navDevStateMachine4Trace __asm__("d_09d0f7e8");
extern const char navDevStateMachine4Format[] __asm__("d_09849620");
extern const CHBTraceInfo navDevStateMachine5Trace __asm__("d_09d0f7f4");
extern const char navDevStateMachine5Format[] __asm__("d_09849e3c");
extern const CHBTraceInfo navDevStateMachine6Trace __asm__("d_09d0f800");
extern const char navDevStateMachine6Format[] __asm__("d_0984a0cc");
extern const CHBTraceInfo navDevOnOffSMTrace __asm__("d_09d0f80c");
extern const char navDevOnOffSMFormat[] __asm__("d_0984a284");
extern const CHBTraceInfo navDevStateMachine7Trace __asm__("d_09d0f824");
extern const char navDevStateMachine7Format[] __asm__("d_0984a810");
extern const CHBTraceInfo navDevLISMTrace __asm__("d_09d0f830");
extern const char navDevLISMFormat[] __asm__("d_0984ae40");
extern const CHBTraceInfo navDevETCSMTrace __asm__("d_09d0f83c");
extern const char navDevETCSMFormat[] __asm__("d_0984b754");
extern const CHBTraceInfo navDevDISKSM_CDDVDTrace __asm__("d_09d0f848");
extern const char navDevDISKSM_CDDVDFormat[] __asm__("d_0984c0a0");
extern const CHBTraceInfo navDevCommandQueueSMTrace __asm__("d_09d0f854");
extern const char navDevCommandQueueSMFormat[] __asm__("d_0984c2ac");

void CGNavDevRTv2SM::traceState()
{
    CHBTrace trace(&navDevRTv2SMTrace);
    if (trace.isEnabled(64))
        trace.debug(navDevRTv2SMFormat, stateName().c_str());
}

void CGNavDevRGAlternativSM::traceState()
{
    CHBTrace trace(&navDevRGAlternativSMTrace);
    if (trace.isEnabled(64))
        trace.debug(navDevRGAlternativSMFormat, stateName().c_str());
}

void CGNavDevLANGDBSM::traceState()
{
    CHBTrace trace(&navDevLANGDBSMTrace);
    if (trace.isEnabled(64))
        trace.debug(navDevLANGDBSMFormat, stateName().c_str());
}

void CGNavDevStateMachine::traceState()
{
    CHBTrace trace(&navDevStateMachineTrace);
    if (trace.isEnabled(64))
        trace.debug(navDevStateMachineFormat, stateName().c_str());
}

void CNavAudioManagementListener::traceState()
{
    CHBTrace trace(&navAudioManagementListenerTrace);
    if (trace.isEnabled(64))
        trace.debug(navAudioManagementListenerFormat, stateName().c_str());
}

void CGNavDevStateMachine2::traceState()
{
    CHBTrace trace(&navDevStateMachine2Trace);
    if (trace.isEnabled(64))
        trace.debug(navDevStateMachine2Format, stateName().c_str());
}

void CGNavDevZipCodeExpanderSM::traceState()
{
    CHBTrace trace(&navDevZipCodeExpanderSMTrace);
    if (trace.isEnabled(64))
        trace.debug(navDevZipCodeExpanderSMFormat, stateName().c_str());
}

void CGNavDevStateMachine3::traceState()
{
    CHBTrace trace(&navDevStateMachine3Trace);
    if (trace.isEnabled(64))
        trace.debug(navDevStateMachine3Format, stateName().c_str());
}

void CGNavDevStateMachine4::traceState()
{
    CHBTrace trace(&navDevStateMachine4Trace);
    if (trace.isEnabled(64))
        trace.debug(navDevStateMachine4Format, stateName().c_str());
}

void CGNavDevStateMachine5::traceState()
{
    CHBTrace trace(&navDevStateMachine5Trace);
    if (trace.isEnabled(64))
        trace.debug(navDevStateMachine5Format, stateName().c_str());
}

void CGNavDevStateMachine6::traceState()
{
    CHBTrace trace(&navDevStateMachine6Trace);
    if (trace.isEnabled(64))
        trace.debug(navDevStateMachine6Format, stateName().c_str());
}

void CGNavDevOnOffSM::traceState()
{
    CHBTrace trace(&navDevOnOffSMTrace);
    if (trace.isEnabled(64))
        trace.debug(navDevOnOffSMFormat, stateName().c_str());
}

void CGNavDevStateMachine7::traceState()
{
    CHBTrace trace(&navDevStateMachine7Trace);
    if (trace.isEnabled(64))
        trace.debug(navDevStateMachine7Format, stateName().c_str());
}

void CGNavDevLISM::traceState()
{
    CHBTrace trace(&navDevLISMTrace);
    if (trace.isEnabled(64))
        trace.debug(navDevLISMFormat, stateName().c_str());
}

void CGNavDevETCSM::traceState()
{
    CHBTrace trace(&navDevETCSMTrace);
    if (trace.isEnabled(64))
        trace.debug(navDevETCSMFormat, stateName().c_str());
}

void CGNavDevDISKSM_CDDVD::traceState()
{
    CHBTrace trace(&navDevDISKSM_CDDVDTrace);
    if (trace.isEnabled(64))
        trace.debug(navDevDISKSM_CDDVDFormat, stateName().c_str());
}

void CGNavDevCommandQueueSM::traceState()
{
    CHBTrace trace(&navDevCommandQueueSMTrace);
    if (trace.isEnabled(64))
        trace.debug(navDevCommandQueueSMFormat, stateName().c_str());
}
