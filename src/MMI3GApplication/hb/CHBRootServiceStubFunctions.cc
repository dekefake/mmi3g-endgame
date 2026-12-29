/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CHBPOSIXRequestKey;

class SPHDisplayManagement {
public:
    void post(const int &, const int &) __asm__("FUN_0917af34");
};

class CSPHDisplayManagementStub {
public:
    void responseActiveContext(int value, int value2) __asm__("FUN_088cebd4");

    int m_pad[5];
    SPHDisplayManagement m_displayManagement;
};

class CHBPOSIXDevice {
public:
    unsigned indexOf(CHBPOSIXRequestKey &) __asm__("FUN_08c75208");
    unsigned firstOf(unsigned value) __asm__("FUN_08c7526c");
};

class CHBPOSIXRequestKey {
public:
    unsigned m_value;
    int m_value2;
    int m_value3;
};

class CHBPOSIXInterface {
public:
    int dispatch() __asm__("FUN_08c76dd0");
};

class CHBByteArray {
public:
    CHBByteArray &operator=(CHBByteArray &) __asm__("FUN_08c7a8f0");
};

class CErrorFilter : public CHBByteArray {
public:
    CErrorFilter &operator=(CErrorFilter &errorFilter) __asm__("FUN_08c7abb0");
};

class CHBPOSIXInterfaceData {
public:
    int m_pad[2];
    CHBPOSIXInterface *m_posixInterface;
    int m_value;
};

class CHBRootServiceStub {
public:
    static void threadTerminated(int, int thread) __asm__("FUN_08c73e74");
    static void watchdogWarning(int, int thread) __asm__("FUN_08c73ec4");
};

void callback() __asm__("FUN_08c76968");
void callback2() __asm__("FUN_08c77d74");
extern const CHBTraceInfo traceResponseActiveContext __asm__("d_09d016a4");
extern const CHBTraceInfo traceWatchdogWarning __asm__("d_09d0accc");
extern const CHBTraceInfo traceThreadTerminated __asm__("d_09d0ace4");
extern const char sCallingCSPHDisplayManagementStubResponseActiveCo[] __asm__("s_096a2b54");
extern const char sThreadHasBeenTerminatedTerminatingApplicationWit[] __asm__("s_09805f18");
extern const char sThreadHasExceededItsWatchdogWarningTimeout[] __asm__("s_09805f64");

void hbExit(int) __asm__("FUN_0806b224");
unsigned short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
unsigned short startDeviceThread(int value, const char *text) __asm__("FUN_08c76860");
int dispatch(CHBPOSIXInterfaceData *posixInterfaceData) __asm__("FUN_08c76ac0");
unsigned short startJobThread(int value, const char *text) __asm__("FUN_08c77be4");

void CSPHDisplayManagementStub::responseActiveContext(int value, int value2)
{
    CHBTrace trace(&traceResponseActiveContext);
    trace.info(sCallingCSPHDisplayManagementStubResponseActiveCo, value, value2);
    m_displayManagement.post(value, value2);
}

void CHBRootServiceStub::threadTerminated(int, int thread)
{
    CHBTrace trace(&traceThreadTerminated);
    trace.info(sThreadHasBeenTerminatedTerminatingApplicationWit, thread);
    hbExit(-1);
}

void CHBRootServiceStub::watchdogWarning(int, int thread)
{
    CHBTrace trace(&traceWatchdogWarning);
    trace.info(sThreadHasExceededItsWatchdogWarningTimeout, thread);
}

unsigned CHBPOSIXDevice::firstOf(unsigned value)
{
    CHBPOSIXRequestKey posixRequestKey;
    posixRequestKey.m_value = value;
    posixRequestKey.m_value3 = 0;
    posixRequestKey.m_value2 = 0;
    return indexOf(posixRequestKey);
}

unsigned short startDeviceThread(int value, const char *text)
{
    return createThread(callback, &value, text);
}

int dispatch(CHBPOSIXInterfaceData *posixInterfaceData)
{
    int result;
    while (!!posixInterfaceData->m_value)
        result = posixInterfaceData->m_posixInterface->dispatch();
    return result;
}

unsigned short startJobThread(int value, const char *text)
{
    return createThread(callback2, &value, text);
}

CErrorFilter &CErrorFilter::operator=(CErrorFilter &errorFilter)
{
    if (this != &errorFilter)
        CHBByteArray::operator=(errorFilter);
    return *this;
}
