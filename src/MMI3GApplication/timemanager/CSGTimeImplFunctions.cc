/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN11CSGTimeImplC1EPS_=0x08555038 */
#include "CHBString.h"
#include "CHBTrace.h"

class CGeneralTimeSettingsData;

class CGeneralTimeSettings {
public:
    CGeneralTimeSettingsData &data() __asm__("FUN_08552ec4");
};

class CSGTimeImplBase {
public:
    CSGTimeImplBase &operator=(const CSGTimeImplBase &other)
    {
        m_value = other.m_value;
        m_value2 = other.m_value2;
        return *this;
    }

    int m_value;
    short m_value2;
};

class CSGTimeImpl : public CSGTimeImplBase {
public:
    CSGTimeImpl(CSGTimeImpl *timeImpl);
    void requestSetTimezone(const short &timezone) __asm__("FUN_08552ed8");

    CHBString m_string;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
    short m_value7;
    int m_value8;
    int m_pad[10];
    int m_value9;
    int m_value10;
    int m_value11;
    int m_pad2[50];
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

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
void handle(CGeneralTimeSettingsData *, short) __asm__("FUN_08555d68");
void update(CGeneralTimeSettingsData2 *generalTimeSettingsData2) __asm__("FUN_085561fc");

void CSGTimeImpl::requestSetTimezone(const short &timezone)
{
    CHBTrace trace(&traceRequestSetLocaltime);
    if (trace.isEnabled(64))
        trace.debug(sRequestSetTimezone, timezone);
    handle(&m_generalTimeSettings.data(), timezone);
}

CSGTimeImpl::CSGTimeImpl(CSGTimeImpl *timeImpl)
{
    CSGTimeImplBase::operator=(*timeImpl);
    m_string = timeImpl->m_string;
    m_value3 = timeImpl->m_value3;
    m_value4 = timeImpl->m_value4;
    m_value5 = timeImpl->m_value5;
    m_value6 = timeImpl->m_value6;
    m_value7 = timeImpl->m_value7;
    void *copyMemory2 = copyMemory(&m_value8, &timeImpl->m_value8, 44);
    m_value9 = timeImpl->m_value9;
    m_value10 = timeImpl->m_value10;
    m_value11 = timeImpl->m_value11;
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
