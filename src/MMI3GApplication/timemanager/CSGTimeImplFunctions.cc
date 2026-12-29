/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN12CMostPayloadC1Ev=0x0807dd08 */
#include "CHBTrace.h"

class CGeneralTimeSettingsData;

class CGeneralTimeSettings {
public:
    CGeneralTimeSettingsData &data() __asm__("FUN_08552ec4");
};

class CSGTimeImpl {
public:
    void requestSetTimezone(const short &timezone) __asm__("FUN_08552ed8");

    int m_pad[72];
    CGeneralTimeSettings m_generalTimeSettings;
};

class CMostPayload {
public:
    ~CMostPayload();
    CMostPayload();

    int m_pad[6];
};

class CPWatchdogConfig {
public:
    void triggerWDMaster() __asm__("FUN_08556364");

    int m_pad;
    int m_value;
};

class CGeneralTimeSettingsData2 {
public:
    int m_pad[6];
    int m_value;
};

extern const CHBTraceInfo traceRequestSetLocaltime __asm__("d_09ce00d4");
extern const CHBTraceInfo traceTriggerWDMaster __asm__("d_09ce0118");
extern const char sRequestSetTimezone[] __asm__("s_0955aba4");
extern const char sWatchdogDoNotTriggerWatchdogMasterAnymoreCauseOf[] __asm__("s_0955b3dc");

void handle(CGeneralTimeSettingsData *, short) __asm__("FUN_08555d68");
void update(CGeneralTimeSettingsData2 *generalTimeSettingsData2) __asm__("FUN_085561fc");

void CSGTimeImpl::requestSetTimezone(const short &timezone)
{
    CHBTrace trace(&traceRequestSetLocaltime);
    if (trace.isEnabled(64))
        trace.debug(sRequestSetTimezone, timezone);
    handle(&m_generalTimeSettings.data(), timezone);
}

void update(CGeneralTimeSettingsData2 *generalTimeSettingsData2)
{
    if (generalTimeSettingsData2->m_value)
        CMostPayload mostPayload;
}

void CPWatchdogConfig::triggerWDMaster()
{
    CHBTrace trace(&traceTriggerWDMaster);
    int value = m_value;
    if (value) {
        trace.error(sWatchdogDoNotTriggerWatchdogMasterAnymoreCauseOf, value);
        m_value = 0;
    }
}
