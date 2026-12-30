/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CSGDTCPParamsProviderClientBaseBroker {
public:
    static CSGDTCPParamsProviderClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0852abec");
};

class CNdrServiceClientBaseBroker {
public:
    static CNdrServiceClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0853fc78");
};

class CDSIProxy {
public:
    const char *name() __asm__("FUN_086fcfd8");
};

class CDSIStub : public CDSIProxy {
public:
    int stop() __asm__("FUN_086fd578");
};

class CSPHSDARSTunerClientBaseBroker {
public:
    static CSPHSDARSTunerClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0871b7c0");
};

class CSPHStartupClientBaseBroker {
public:
    static CSPHStartupClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0871dde8");
};

class CSPHTTSClientBaseBroker {
public:
    static CSPHTTSClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08737b4c");
};

void createProxy() __asm__("FUN_0852ae50");
void createProxy2() __asm__("FUN_0853ff3c");
void createProxy3() __asm__("FUN_0871bdc0");
void createProxy4() __asm__("FUN_0871dff4");
void createProxy5() __asm__("FUN_08738154");
extern const CHBTraceInfo traceStopComponent __asm__("d_09cf6004");
extern const char sSGDTCPParamsProvider[] __asm__("s_0954f7a0");
extern const char sNdrService[] __asm__("s_0955444c");
extern const char sNotStopped[] __asm__("s_095d4f44");
extern const char sSPHSDARSTuner[] __asm__("s_095d859c");
extern const char sSPHStartup[] __asm__("s_095d87a8");
extern const char sSPHTTS[] __asm__("s_095d9eb0");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CSGDTCPParamsProviderClientBaseBroker *CSGDTCPParamsProviderClientBaseBroker::attach(const char *text, int value)
{
    return (CSGDTCPParamsProviderClientBaseBroker *)hbGetProxyMajor(sSGDTCPParamsProvider, text, createProxy, value, 1);
}

CNdrServiceClientBaseBroker *CNdrServiceClientBaseBroker::attach(const char *text, int value)
{
    return (CNdrServiceClientBaseBroker *)hbGetProxyMajor(sNdrService, text, createProxy2, value, 1);
}

int CDSIStub::stop()
{
    CHBTrace trace(&traceStopComponent);
    if (trace.isEnabled(64))
        trace.debug(sNotStopped, name());
    return 1;
}

CSPHSDARSTunerClientBaseBroker *CSPHSDARSTunerClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHSDARSTunerClientBaseBroker *)hbGetProxyMajor(sSPHSDARSTuner, text, createProxy3, value, 1);
}

CSPHStartupClientBaseBroker *CSPHStartupClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHStartupClientBaseBroker *)hbGetProxyMajor(sSPHStartup, text, createProxy4, value, 1);
}

CSPHTTSClientBaseBroker *CSPHTTSClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHTTSClientBaseBroker *)hbGetProxyMajor(sSPHTTS, text, createProxy5, value, 1);
}
