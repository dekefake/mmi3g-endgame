/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CSGDTCPParamsProviderClientBaseBroker {
public:
    static CSGDTCPParamsProviderClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0852abec");
};

class CDSIProxy {
public:
    const char *name() __asm__("FUN_086fcfd8");
};

class CDSIStub : public CDSIProxy {
public:
    int stop() __asm__("FUN_086fd578");
};

void createProxy() __asm__("FUN_0852ae50");
extern const CHBTraceInfo traceStopComponent __asm__("d_09cf6004");
extern const char sSGDTCPParamsProvider[] __asm__("s_0954f7a0");
extern const char sNotStopped[] __asm__("s_095d4f44");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSGDTCPParamsProviderClientBaseBroker *CSGDTCPParamsProviderClientBaseBroker::attach(const char *text, int value)
{
    return (CSGDTCPParamsProviderClientBaseBroker *)hbGetProxyMajor(sSGDTCPParamsProvider, text, createProxy, value, 1);
}

int CDSIStub::stop()
{
    CHBTrace trace(&traceStopComponent);
    if (trace.isEnabled(64))
        trace.debug(sNotStopped, name());
    return 1;
}
