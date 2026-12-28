/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGTelStartupHandler.h"
#include "CHBTrace.h"

#pragma interface

extern const char sourceFile[] __asm__("s_0950efc8");
extern const char msgPhoneNotOn[] __asm__("s_0950f028");
extern const CHBTraceInfo traceConstructor __asm__("d_09cdb688");
extern const char nameConstructor[] __asm__("s_0950f064");

void hbAssertMessage(int line, const char *file, const char *message) __asm__("FUN_0807eea8");
void traceInfoInit(const CHBTraceInfo *info, const char *name) __asm__("FUN_080795a8");
void traceInfoFini(const CHBTraceInfo *info) __asm__("FUN_08079644");

enum { PowerStatusOn = 4 };

class CPNADTelStartupHandler : public CGTelStartupHandler {
public:
    virtual void switchPhonePowerOn() __asm__("FUN_08424278");
    virtual void switchPhonePowerOff() __asm__("FUN_084242c4");
    virtual void handlePhonePowerSwitched() __asm__("FUN_0842434c");
    virtual void handlePhonePowerError() __asm__("FUN_08424368");
};

void CPNADTelStartupHandler::switchPhonePowerOn()
{
    m_phone->phonePower()->setPower(1);
    m_phone->phonePower()->canSet();
    m_phone->phonePower()->sendSet();
}

void CPNADTelStartupHandler::switchPhonePowerOff()
{
    if (m_stub->power() == PowerStatusOn) {
        m_phone->phonePower()->setPower(0);
        m_phone->phonePower()->canSet();
        m_phone->phonePower()->sendSet();
    } else {
        hbAssertMessage(139, sourceFile, msgPhoneNotOn);
        m_stub->sendError(0);
    }
}

void CPNADTelStartupHandler::handlePhonePowerSwitched()
{
    m_stub->vf118();
}

void CPNADTelStartupHandler::handlePhonePowerError()
{
    m_stub->sendError(0);
}

void staticInitTraces(int initialize, int priority) __asm__("FUN_08424380");
void staticInitConstruct() __asm__("FUN_084243e4");
void staticInitDestruct() __asm__("FUN_08424400");

void staticInitTraces(int initialize, int priority)
{
    int k = 0xffff;
    int g = priority == k && initialize == 1;
    if (int c = g)
        traceInfoInit(&traceConstructor, nameConstructor);
    g = priority == k && initialize == 0;
    if (int c = g)
        traceInfoFini(&traceConstructor);
}

void staticInitConstruct()
{
    staticInitTraces(1, 0xffff);
}

void staticInitDestruct()
{
    staticInitTraces(0, 0xffff);
}
