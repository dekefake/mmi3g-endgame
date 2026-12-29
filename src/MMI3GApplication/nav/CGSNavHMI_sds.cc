/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CNavLocation;

class CGSNavTrigger {
public:
    void notify() __asm__("FUN_08db704c");
    void finish() __asm__("FUN_08db73c8");

private:
    int m_command;
};

class CGSNavStepsAttribute {
public:
    void set(int steps) __asm__("FUN_08db73a8");

private:
    int m_0[2];
};

class CGSNavCurrentLD {
public:
    void distributeLD() __asm__("FUN_08dc76c0");
    void finish() { m_input.finish(); }

private:
    int m_0[36];
    CGSNavTrigger m_input;
};

class CGSNavAppAccess {
public:
    void setRouteGuidance(int isActive) __asm__("FUN_08dbf7b8");
};

class CGSNavLocationInput {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void setLocation(CNavLocation *location, const int &isForced);
    void enter(CNavLocation *location) __asm__("FUN_08db707c");
};

class CGSNavHMI {
public:
    virtual ~CGSNavHMI();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void updateLocationResult();
    void requestSDS_updateLocation(CNavLocation *location) __asm__("FUN_08db7188");
    void skipSDS_onLocationInput(const int &steps) __asm__("FUN_08db73dc");
    void skipSDS_onPoiInput(const int &steps) __asm__("FUN_08db7450");
    void skipSDS_onPoiInputFinished(const int &steps) __asm__("FUN_08db74bc");
    void continueSDS_onGuidanceStop() __asm__("FUN_08db754c");
    void continueSDS_onGuidanceStart() __asm__("FUN_08db75a0");
    void continueSDS_onLocationInput() __asm__("FUN_08db75f4");
    void continueSDS_onPoiInputFinished() __asm__("FUN_08db765c");

private:
    int m_4[35];
    CGSNavTrigger m_trigger;
    CGSNavStepsAttribute m_steps;
    int m_156[5];
    CGSNavCurrentLD *m_currentLD;
    CGSNavAppAccess *m_access;
    CGSNavLocationInput *m_input;
};

extern const CHBTraceInfo traceInfo __asm__("d_09d0f9ac");
extern const char updateLocationText[] __asm__("s_0984f810");
extern const char skipLocationInputText[] __asm__("s_0984f87c");
extern const char skipPoiInputText[] __asm__("s_0984f894");
extern const char skipPoiInputFinishedText[] __asm__("s_0984f8a8");
extern const char continueGuidanceStopText[] __asm__("s_0984f8c4");
extern const char continueGuidanceStartText[] __asm__("s_0984f8e0");
extern const char continueLocationInputText[] __asm__("s_0984f948");
extern const char missingCurrentLdText[] __asm__("s_0984f964");
extern const char continuePoiInputFinishedText[] __asm__("s_0984f984");

void CGSNavHMI::requestSDS_updateLocation(CNavLocation *location)
{
    CHBTrace trace(&traceInfo);
    trace.info(updateLocationText);
    if (m_input) {
        m_input->setLocation(location, 1);
        m_input->enter(location);
    }
    updateLocationResult();
}

void CGSNavHMI::skipSDS_onLocationInput(const int &steps)
{
    CHBTrace trace(&traceInfo);
    trace.info(skipLocationInputText);
    m_steps.set(steps);
    if (m_currentLD)
        m_currentLD->finish();
}

void CGSNavHMI::skipSDS_onPoiInput(const int &steps)
{
    CHBTrace trace(&traceInfo);
    trace.info(skipPoiInputText);
    m_steps.set(steps);
    m_trigger.notify();
}

void CGSNavHMI::skipSDS_onPoiInputFinished(const int &steps)
{
    CHBTrace trace(&traceInfo);
    trace.info(skipPoiInputFinishedText);
    m_steps.set(steps);
    if (m_currentLD)
        m_currentLD->finish();
}

void CGSNavHMI::continueSDS_onGuidanceStop()
{
    CHBTrace trace(&traceInfo);
    trace.info(continueGuidanceStopText);
    if (m_access)
        m_access->setRouteGuidance(0);
}

void CGSNavHMI::continueSDS_onGuidanceStart()
{
    CHBTrace trace(&traceInfo);
    trace.info(continueGuidanceStartText);
    if (m_access)
        m_access->setRouteGuidance(1);
}

void CGSNavHMI::continueSDS_onLocationInput()
{
    CHBTrace trace(&traceInfo);
    trace.info(continueLocationInputText);
    if (m_currentLD)
        m_currentLD->distributeLD();
    else
        trace.info(missingCurrentLdText);
}

void CGSNavHMI::continueSDS_onPoiInputFinished()
{
    CHBTrace trace(&traceInfo);
    trace.info(continuePoiInputFinishedText);
    if (m_currentLD)
        m_currentLD->distributeLD();
    else
        trace.info(missingCurrentLdText);
}
