/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN13CSwdlEntryRefC1EP10CSwdlEntry=0x086df714 _ZN13CSwdlEntryRefD1Ev=0x086df858 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 _ZN12CMemoryRangeC1Ev=0x086f5f84 */
#include "CHBTrace.h"

#pragma interface

class CASWDLString;
class CSwdlEntry;
class CSwdlMutex;

class CSwdlMostTarget {
public:
    int displayDevice() __asm__("FUN_086d63f4");

    int m_pad[122];
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
};

class CASWDLMostSystemAdapterTarget {
public:
    void generateCriticalUnlock() __asm__("FUN_086d7a3c");

    int m_pad;
    int m_value;
    int m_pad2[6];
    CSwdlMutex *m_swdlMutex;
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

class CSwdlEraseJob {
public:
    short start(const char *text) __asm__("FUN_086dbd24");
};

class CSwdlEntryRef {
public:
    CSwdlEntryRef(CSwdlEntry *);
    ~CSwdlEntryRef();

    int m_pad;
};

class CSwdlTimerProcess {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CSwdlFileName {
public:
    void add(CASWDLString &swdlString, void *value) __asm__("FUN_086eccbc");

    int m_pad;
    int m_value;
};

class CMemoryRanges {
public:
    void clear() __asm__("FUN_086f6ab4");
};

class CMemoryRange {
public:
    CMemoryRange();

    int m_pad[4];
};

class CSPHSwdlDeviceInfoClientBaseBroker {
public:
    static CSPHSwdlDeviceInfoClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08720c2c");
};

class CSPHSwdlLoggingClientBaseBroker {
public:
    static CSPHSwdlLoggingClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08723b74");
};

class CSPHSwdlProgressClientBaseBroker {
public:
    static CSPHSwdlProgressClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08726998");
};

class CSPHSwdlSelectionClientBaseBroker {
public:
    static CSPHSwdlSelectionClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0872bab4");
};

class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CRBLogApplicationRequest {
public:
    int prepare() __asm__("FUN_08765488");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CASWDLProcessContainerTimerEvent {
public:
    void stop(CSwdlTimerProcess *swdlTimerProcess) __asm__("FUN_086ea618");
};

void runImageJob() __asm__("FUN_086dc1dc");
void createProxy() __asm__("FUN_08721534");
void createProxy2() __asm__("FUN_08724168");
void createProxy3() __asm__("FUN_08726de4");
void createProxy4() __asm__("FUN_0872c718");
extern const CHBTraceInfo traceGetDisplaySelection __asm__("d_09ce5640");
extern const CHBTraceInfo traceGenerateCriticalUnlock __asm__("d_09ce56d0");
extern CSwdlMutex g_swdlMutex __asm__("d_09cf5908");
extern const char sDUInconsistentData[] __asm__("s_095cb574");
extern const char sDUUsingDisplay[] __asm__("s_095cb58c");
extern const char sGenerateCriticalUnlock[] __asm__("s_095cbc74");
extern const char sSPHSwdlDeviceInfo[] __asm__("s_095d8ab4");
extern const char sSPHSwdlLogging[] __asm__("s_095d8e10");
extern const char sSPHSwdlProgress[] __asm__("s_095d9100");
extern const char sSPHSwdlSelection[] __asm__("s_095d95ac");

short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void handle(const int *) __asm__("FUN_086d782c");
void handle2(int, int, CSwdlEntryRef *) __asm__("FUN_086e03bc");
int handle3(const int *, CASWDLString *, void *const &) __asm__("FUN_086ecc80");
void resize(CMemoryRanges *, int, CMemoryRange *) __asm__("FUN_086f6a30");
void update(int value) __asm__("FUN_086e0434");

int CSwdlMostTarget::displayDevice()
{
    int display = 255;
    CHBTrace trace(&traceGetDisplaySelection);
    if (m_value && !m_value2) {
        display = 0;
    } else if (m_value3 && !m_value4) {
        display = 2;
    } else if (m_value5 && !m_value6)
        display = 1;
    else
        trace.error(sDUInconsistentData);
    trace.info(sDUUsingDisplay, display);
    return display;
}

void CASWDLMostSystemAdapterTarget::generateCriticalUnlock()
{
    CHBTrace trace(&traceGenerateCriticalUnlock);
    CSwdlLock swdlLock(m_swdlMutex);
    trace.info(sGenerateCriticalUnlock);
    handle(&m_value);
}

short CSwdlEraseJob::start(const char *text)
{
    CSwdlEraseJob *swdlEraseJob = this;
    return createThread(runImageJob, &swdlEraseJob, text);
}

void update(int value)
{
    CSwdlEntryRef swdlEntryRef(0);
    handle2(value, 0, &swdlEntryRef);
}

void CASWDLProcessContainerTimerEvent::stop(CSwdlTimerProcess *swdlTimerProcess)
{
    if (swdlTimerProcess)
        swdlTimerProcess->v3();
}

void CSwdlFileName::add(CASWDLString &swdlString, void *value)
{
    CSwdlLock swdlLock(&g_swdlMutex);
    handle3(&m_value, &swdlString, value);
}

void CMemoryRanges::clear()
{
    CMemoryRange memoryRange;
    resize(this, 0, &memoryRange);
}

CSPHSwdlDeviceInfoClientBaseBroker *CSPHSwdlDeviceInfoClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHSwdlDeviceInfoClientBaseBroker *)hbGetProxyMajor(sSPHSwdlDeviceInfo, text, createProxy, value, 1);
}

CSPHSwdlLoggingClientBaseBroker *CSPHSwdlLoggingClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHSwdlLoggingClientBaseBroker *)hbGetProxyMajor(sSPHSwdlLogging, text, createProxy2, value, 1);
}

CSPHSwdlProgressClientBaseBroker *CSPHSwdlProgressClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHSwdlProgressClientBaseBroker *)hbGetProxyMajor(sSPHSwdlProgress, text, createProxy3, value, 1);
}

CSPHSwdlSelectionClientBaseBroker *CSPHSwdlSelectionClientBaseBroker::attach(const char *text, int value)
{
    return (CSPHSwdlSelectionClientBaseBroker *)hbGetProxyMajor(sSPHSwdlSelection, text, createProxy4, value, 1);
}

int CRBLogApplicationRequest::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}
