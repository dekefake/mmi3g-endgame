/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN20CDisplayableSettingsC1ERi=0x085f021c */
#include "CHBTrace.h"

class CDisplayableSettingsData;

class CDisplayableSettings {
public:
    CDisplayableSettings(int &value);
    void update() __asm__("FUN_085f01d4");
    void set(CDisplayableSettingsData *displayableSettingsData) __asm__("FUN_085f0268");
    CDisplayableSettings *assignment(CDisplayableSettings *displayableSettings) __asm__("FUN_085f02bc");

    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
    int m_value7;
    int m_value8;
    int m_value9;
    int m_value10;
};

class CDisplayableSettingsData {
public:
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
    int m_value7;
    int m_value8;
    int m_value9;
    int m_value10;
};

extern const CHBTraceInfo traceAssignmentOp __asm__("d_09ce2754");
extern const CHBTraceInfo traceCtor __asm__("d_09ce276c");

void CDisplayableSettings::update()
{
    m_value = 255;
    m_value2 = 0;
    m_value3 = 0;
    m_value4 = 0;
    m_value5 = 0;
    m_value6 = -1;
    m_value7 = -1;
    m_value8 = -1;
    m_value9 = -1;
    m_value10 = -1;
    CHBTrace trace(&traceCtor);
}

CDisplayableSettings::CDisplayableSettings(int &value)
{
    m_value = 255;
    m_value2 = 0;
    m_value3 = 0;
    m_value4 = 0;
    m_value5 = 0;
    m_value6 = -1;
    m_value7 = -1;
    m_value8 = -1;
    m_value9 = -1;
    m_value10 = value;
    CHBTrace trace(&traceCtor);
}

void CDisplayableSettings::set(CDisplayableSettingsData *displayableSettingsData)
{
    m_value = displayableSettingsData->m_value;
    m_value2 = displayableSettingsData->m_value2;
    m_value3 = displayableSettingsData->m_value3;
    m_value4 = displayableSettingsData->m_value4;
    m_value5 = displayableSettingsData->m_value5;
    m_value6 = displayableSettingsData->m_value6;
    m_value7 = displayableSettingsData->m_value7;
    m_value8 = displayableSettingsData->m_value8;
    m_value9 = displayableSettingsData->m_value9;
    m_value10 = displayableSettingsData->m_value10;
    CHBTrace trace(&traceCtor);
}

CDisplayableSettings *CDisplayableSettings::assignment(CDisplayableSettings *displayableSettings)
{
    CHBTrace trace(&traceAssignmentOp);
    if (this != displayableSettings) {
        m_value = displayableSettings->m_value;
        m_value2 = displayableSettings->m_value2;
        m_value3 = displayableSettings->m_value3;
        m_value4 = displayableSettings->m_value4;
        m_value5 = displayableSettings->m_value5;
        m_value6 = displayableSettings->m_value6;
        m_value7 = displayableSettings->m_value7;
        m_value8 = displayableSettings->m_value8;
        m_value9 = displayableSettings->m_value9;
        m_value10 = displayableSettings->m_value10;
    }
    return this;
}
