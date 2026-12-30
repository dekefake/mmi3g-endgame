/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN23CDisplayableSettingsMapC1Ev=0x085ee3e8 _ZN12CDisplayableC1Ev=0x085ee400 */
#include "CHBTrace.h"

class CDisplayableData;

class CDisplayableSettingsMap {
public:
    CDisplayableSettingsMap();
};

class CDisplayable {
public:
    CDisplayable();
    void restoreOpacity(const int &, const int &) __asm__("FUN_085eebb8");
    void setOpacity(const int &value, const int &value2) __asm__("FUN_085eec20");
    CDisplayable *assignment(CDisplayable *displayable) __asm__("FUN_085ef0f4");
    void set(CDisplayableData *displayableData) __asm__("FUN_085ef190");

    int m_value;
    CDisplayableSettingsMap m_displayableSettingsMap;
};

class CDisplayableSettings {
public:
    static int opacityPercentageToAbs(const int &) __asm__("FUN_085f0350");
};

class CDisplayableData {
public:
    int m_value;
    int m_value2;
};

extern const CHBTraceInfo traceSetOpacityPercentage __asm__("d_09ce2634");
extern const CHBTraceInfo traceAssignmentOp __asm__("d_09ce264c");
extern const CHBTraceInfo traceCtor __asm__("d_09ce2664");

int handle(CDisplayableSettingsMap *, CDisplayableSettingsMap *) __asm__("FUN_085ef0c4");
void handle2(CDisplayableSettingsMap *, const int *) __asm__("FUN_085ef17c");

CDisplayable::CDisplayable()
    : m_value(-1)
{
    CHBTrace trace(&traceCtor);
}

void CDisplayable::setOpacity(const int &value, const int &value2)
{
    CHBTrace trace(&traceSetOpacityPercentage);
    int opacityPercentageToAbs2 = CDisplayableSettings::opacityPercentageToAbs(value2);
    restoreOpacity(value, opacityPercentageToAbs2);
}

CDisplayable *CDisplayable::assignment(CDisplayable *displayable)
{
    CHBTrace trace(&traceAssignmentOp);
    if (this != displayable) {
        m_value = displayable->m_value;
        handle(&m_displayableSettingsMap, &displayable->m_displayableSettingsMap);
    }
    return this;
}

void CDisplayable::set(CDisplayableData *displayableData)
{
    m_value = displayableData->m_value;
    handle2(&m_displayableSettingsMap, &displayableData->m_value2);
    CHBTrace trace(&traceCtor);
}
