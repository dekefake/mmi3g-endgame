/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CDisplayC1ERi=0x085ef8f0 _ZN8CDisplayD1Ev=0x085ef9c0 */
#include "CHBTrace.h"

class CDisplayData;
class DisplayableID;

class CDisplay {
public:
    CDisplay(int &value);
    ~CDisplay();
    void update() __asm__("FUN_085ef8b8");
    void set(CDisplayData *displayData) __asm__("FUN_085ef92c");
    CDisplay *assignment(CDisplay *display) __asm__("FUN_085ef96c");
    int getID() __asm__("FUN_085ef9f8");
    void setBrightnessOffset(const int &value) __asm__("FUN_085efb1c");
    void setContext(int value) __asm__("FUN_085efb58");
    int getContext() __asm__("FUN_085efbbc");
    void setOverride(DisplayableID &displayableID) __asm__("FUN_085efbf4");
    int getOverride() __asm__("FUN_085efc30");

    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
};

class DisplayableID {
public:
    int m_value;
};

class CDisplayData {
public:
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
};

extern const CHBTraceInfo traceGetOverrideDisplayableID __asm__("d_09ce2670");
extern const CHBTraceInfo traceSetOverrideDisplayableID __asm__("d_09ce267c");
extern const CHBTraceInfo traceGetActiveContext __asm__("d_09ce2688");
extern const CHBTraceInfo traceSetActiveContext __asm__("d_09ce2694");
extern const CHBTraceInfo traceSetBrightness __asm__("d_09ce26ac");
extern const CHBTraceInfo traceGetID __asm__("d_09ce26d0");
extern const CHBTraceInfo traceAssignmentOp __asm__("d_09ce26dc");
extern const CHBTraceInfo traceDtor __asm__("d_09ce26e8");
extern const CHBTraceInfo traceCtor __asm__("d_09ce26f4");
extern const char sStoredNewActiveContextOnDisplay[] __asm__("s_0959926c");

void CDisplay::update()
{
    m_value = -1;
    m_value2 = -1;
    m_value3 = -1;
    m_value4 = -1;
    m_value5 = -1;
    CHBTrace trace(&traceCtor);
}

CDisplay::CDisplay(int &value)
{
    m_value = value;
    m_value2 = -1;
    m_value3 = -1;
    m_value4 = -1;
    m_value5 = -1;
    CHBTrace trace(&traceCtor);
}

void CDisplay::set(CDisplayData *displayData)
{
    m_value = displayData->m_value;
    m_value2 = displayData->m_value2;
    m_value3 = displayData->m_value3;
    m_value4 = displayData->m_value4;
    m_value5 = displayData->m_value5;
    CHBTrace trace(&traceCtor);
}

CDisplay *CDisplay::assignment(CDisplay *display)
{
    CHBTrace trace(&traceAssignmentOp);
    if (this != display) {
        m_value = display->m_value;
        m_value2 = display->m_value2;
        m_value3 = display->m_value3;
        m_value4 = display->m_value4;
        m_value5 = display->m_value5;
    }
    return this;
}

CDisplay::~CDisplay()
{
    CHBTrace trace(&traceDtor);
    m_value4 = -1;
}

int CDisplay::getID()
{
    CHBTrace trace(&traceGetID);
    return m_value;
}

void CDisplay::setBrightnessOffset(const int &value)
{
    CHBTrace trace(&traceSetBrightness);
    m_value3 = value;
}

void CDisplay::setContext(int value)
{
    CHBTrace trace(&traceSetActiveContext);
    m_value4 = value;
    m_value5 = -1;
    if (trace.isEnabled(64))
        trace.debug(sStoredNewActiveContextOnDisplay, m_value4, m_value);
}

int CDisplay::getContext()
{
    CHBTrace trace(&traceGetActiveContext);
    return m_value4;
}

void CDisplay::setOverride(DisplayableID &displayableID)
{
    CHBTrace trace(&traceSetOverrideDisplayableID);
    m_value5 = displayableID.m_value;
}

int CDisplay::getOverride()
{
    CHBTrace trace(&traceGetOverrideDisplayableID);
    return m_value5;
}
