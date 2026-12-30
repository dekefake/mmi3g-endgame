/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC1=0x0955abbc .LC2=0x0955abc4 .LC0=0x0955abcc */
#include "CHBTrace.h"

extern const CHBTraceInfo traceTimeImpl __asm__("d_09ce00bc");

class STimemanagerData
{
public:
    void setDaylightSaving(int isActive) __asm__("FUN_08555d7a");
};

class CGeneralTimeSettings
{
public:
    STimemanagerData *data() __asm__("FUN_08552ec4");
};

class CSGTimeImpl
{
public:
    void requestSetDaylightsaving(const int &isActive) __asm__("FUN_08552f50");
    int m_0[72];
    CGeneralTimeSettings m_settings;
};

void CSGTimeImpl::requestSetDaylightsaving(const int &isActive)
{
    CHBTrace trace(&traceTimeImpl);
    if (trace.isEnabled(64))
        trace.debug("requestSetDaylightsaving(%s)", isActive ? "true" : "false");
    m_settings.data()->setDaylightSaving(isActive);
}
