/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN26CASWDLLogModuleIntSWLogPtrC1EP18CIntASWDLLogModule=0x0868d958 _ZN26CASWDLLogModuleIntSWLogPtrD1Ev=0x0868db58 _ZN28CASWDLLogModuleShortSWLogPtrC1EP20CShortASWDLLogModule=0x0868f45c _ZN28CASWDLLogModuleShortSWLogPtrD1Ev=0x0868f65c _ZN26CASWDLLogDeviceIntSWLogPtrC1EP18CIntASWDLLogDevice=0x0869280a _ZN26CASWDLLogDeviceIntSWLogPtrD1Ev=0x08692dd8 _ZN28CASWDLLogDeviceShortSWLogPtrC1EP20CShortASWDLLogDevice=0x086955e2 _ZN28CASWDLLogDeviceShortSWLogPtrD1Ev=0x08695bb0 _ZN25CASWDLDigitalRightsThreadD1Ev=0x0869e060 _ZN25CASWDLDigitalRightsThreadC1ERK9CHBStringRS0_i=0x0869e0e8 _ZN25CASWDLDigitalRightsThreadC1ERK9CHBStringi=0x0869e1c4 _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#include "CHBString.h"
#include "CHBTrace.h"
#include "CHBWorkerThread.h"

class CIntASWDLLogDevice;
class CIntASWDLLogModule;
class CSWFileRequest;
class CSWIllegalFsc;
class CSWUnusualEvent;
class CShortASWDLLogDevice;
class CShortASWDLLogModule;
class CSwdlMutex;

class CASWDLLoggingDataContainer {
public:
    bool isEventKnown(CSWUnusualEvent &) __asm__("FUN_086888dc");
    bool isEventStored(CSWUnusualEvent &swUnusualEvent) __asm__("FUN_086889b4");

    int m_pad[33];
    CSwdlMutex *m_swdlMutex;
};

class CSwdlLock {
public:
    CSwdlLock(CSwdlMutex *);
    ~CSwdlLock();

    int m_pad[2];
};

class CASWDLDownloadControl {
public:
    void cancel(int value) __asm__("FUN_08689f8c");

    int m_pad;
    int m_value;
    int m_pad2[4];
    CSwdlMutex *m_swdlMutex;
};

class CSWLogging {
public:
    void updateProgress() __asm__("FUN_0868a024");

    int m_pad[6];
    CSwdlMutex *m_swdlMutex;
};

class CSWVersionMap {
public:
    void clear() __asm__("FUN_0868b630");
};

class CSWReleaseMap {
public:
    void clear() __asm__("FUN_0868ba88");
};

class CASWDLDependencyContainer {
public:
    void clear() __asm__("FUN_0868bac4");

    int m_pad;
    CSWVersionMap m_swVersionMap;
    int m_pad2[8];
    CSWVersionMap m_swVersionMap2;
    int m_pad3[8];
    CSWReleaseMap m_swReleaseMap;
    int m_pad4[9];
    CSWReleaseMap m_swReleaseMap2;
};

class CASWDLLogModuleIntSWLogPtr {
public:
    CASWDLLogModuleIntSWLogPtr(CIntASWDLLogModule *);
    ~CASWDLLogModuleIntSWLogPtr();

    int m_pad;
};

class CASWDLLogModuleShortSWLogPtr {
public:
    CASWDLLogModuleShortSWLogPtr(CShortASWDLLogModule *);
    ~CASWDLLogModuleShortSWLogPtr();

    int m_pad;
};

class CASWDLLogDeviceIntSWLogPtr {
public:
    CASWDLLogDeviceIntSWLogPtr(CIntASWDLLogDevice *);
    ~CASWDLLogDeviceIntSWLogPtr();

    int m_pad;
};

class CASWDLLogDeviceShortSWLogPtr {
public:
    CASWDLLogDeviceShortSWLogPtr(CShortASWDLLogDevice *);
    ~CASWDLLogDeviceShortSWLogPtr();

    int m_pad;
};

class CASWDLDigitalRightsThread : public CHBWorkerThread {
public:
    ~CASWDLDigitalRightsThread();
    CASWDLDigitalRightsThread(const CHBString &, CHBString &, int);
    CASWDLDigitalRightsThread(const CHBString &, int);
    virtual int run();

    int m_pad[62];
};

class CHBThread {
public:
    void run(CHBWorkerThread *) __asm__("FUN_08083618");
};

class CSWIllegalFscList {
public:
    void append(CSWIllegalFsc &) __asm__("FUN_0869ccb8");
};

class CSWIllegalFsc {
public:
    int m_value;
    int m_value2;
};

class CASWDLDigitalRightsManagerData {
public:
    const char *m_name;
    const int *m_value;
};

class CASWDLDigitalRightsManagerData2 {
public:
    const char *m_name;
    CHBString *m_string;
    const int *m_value;
};

class CASWDLDigitalRightsManagerData3 {
public:
    const char *m_name;
    const int *m_value;
};

class CASWDLDigitalRightsManagerData4 {
public:
    const char *m_name;
    CHBString *m_string;
    const int *m_value;
};

class CASWDLIllegalFscEventData {
public:
    int m_pad;
    CSWIllegalFscList m_swIllegalFscList;
};

void callback() __asm__("FUN_0869b344");
void callback2() __asm__("FUN_0869c9dc");
void callback3() __asm__("FUN_0869ca48");
extern const CHBTraceInfo traceTrace __asm__("d_09ce482c");
extern const char sClearCompatibilityInfo[] __asm__("s_095bde28");

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
int handle(CASWDLLoggingDataContainer *, CSWUnusualEvent *) __asm__("FUN_08688060");
void handle2(int, int, CASWDLLogModuleIntSWLogPtr *) __asm__("FUN_0868eaf4");
void handle3(int, int, CASWDLLogModuleShortSWLogPtr *) __asm__("FUN_08690608");
void handle4(int, int, CASWDLLogDeviceIntSWLogPtr *) __asm__("FUN_086944fc");
void handle5(int, int, CASWDLLogDeviceShortSWLogPtr *) __asm__("FUN_086972e0");
void update(int value) __asm__("FUN_0868eb6c");
void update2(int value) __asm__("FUN_08690680");
void update3(int value) __asm__("FUN_08694574");
void update4(int value) __asm__("FUN_08697358");
short createFileThread(CSWFileRequest &swFileRequest, const char *text) __asm__("FUN_0869b220");
short startRightsThread(const char *text, const int &value, const char *text2) __asm__("FUN_0869c3bc");
short startRightsThread2(const char *text, CHBString &string, const int &value, const char *text2) __asm__("FUN_0869c3e4");
void run(CASWDLDigitalRightsManagerData3 *swdlDigitalRightsManagerData3, CHBThread *thread) __asm__("FUN_0869c9dc");
void run2(CASWDLDigitalRightsManagerData4 *swdlDigitalRightsManagerData4, CHBThread *thread) __asm__("FUN_0869ca48");
void append(CASWDLIllegalFscEventData *swdlIllegalFscEventData, int value, int value2) __asm__("FUN_0869da38");

bool CASWDLLoggingDataContainer::isEventStored(CSWUnusualEvent &swUnusualEvent)
{
    bool result = 0;
    CSwdlLock swdlLock(m_swdlMutex);
    if (!handle(this, &swUnusualEvent) && isEventKnown(swUnusualEvent))
        result = 1;
    return result;
}

void CASWDLDownloadControl::cancel(int value)
{
    CSwdlLock swdlLock(m_swdlMutex);
    m_value = value;
}

void CSWLogging::updateProgress()
{
    CSwdlLock swdlLock(m_swdlMutex);
}

void CASWDLDependencyContainer::clear()
{
    CHBTrace trace(&traceTrace);
    trace.info(sClearCompatibilityInfo);
    m_swVersionMap.clear();
    m_swReleaseMap.clear();
    m_swVersionMap2.clear();
    m_swReleaseMap2.clear();
}

void update(int value)
{
    CASWDLLogModuleIntSWLogPtr swdlLogModuleIntSWLogPtr(0);
    handle2(value, 0, &swdlLogModuleIntSWLogPtr);
}

void update2(int value)
{
    CASWDLLogModuleShortSWLogPtr swdlLogModuleShortSWLogPtr(0);
    handle3(value, 0, &swdlLogModuleShortSWLogPtr);
}

void update3(int value)
{
    CASWDLLogDeviceIntSWLogPtr swdlLogDeviceIntSWLogPtr(0);
    handle4(value, 0, &swdlLogDeviceIntSWLogPtr);
}

void update4(int value)
{
    CASWDLLogDeviceShortSWLogPtr swdlLogDeviceShortSWLogPtr(0);
    handle5(value, 0, &swdlLogDeviceShortSWLogPtr);
}

short createFileThread(CSWFileRequest &swFileRequest, const char *text)
{
    CSWFileRequest *swFileRequest2 = &swFileRequest;
    return createThread(callback, &swFileRequest2, text);
}

short startRightsThread(const char *text, const int &value, const char *text2)
{
    CASWDLDigitalRightsManagerData swdlDigitalRightsManagerData;
    swdlDigitalRightsManagerData.m_name = text;
    swdlDigitalRightsManagerData.m_value = &value;
    return createThread(callback2, &swdlDigitalRightsManagerData, text2);
}

short startRightsThread2(const char *text, CHBString &string, const int &value, const char *text2)
{
    CASWDLDigitalRightsManagerData2 swdlDigitalRightsManagerData2;
    hbMemset(&swdlDigitalRightsManagerData2, 0, 12);
    swdlDigitalRightsManagerData2.m_name = text;
    swdlDigitalRightsManagerData2.m_string = &string;
    swdlDigitalRightsManagerData2.m_value = &value;
    return createThread(callback3, &swdlDigitalRightsManagerData2, text2);
}

void run(CASWDLDigitalRightsManagerData3 *swdlDigitalRightsManagerData3, CHBThread *thread)
{
    CASWDLDigitalRightsThread swdlDigitalRightsThread(CHBString(swdlDigitalRightsManagerData3->m_name), *swdlDigitalRightsManagerData3->m_value);
    thread->run(&swdlDigitalRightsThread);
}

void run2(CASWDLDigitalRightsManagerData4 *swdlDigitalRightsManagerData4, CHBThread *thread)
{
    CASWDLDigitalRightsThread swdlDigitalRightsThread(CHBString(swdlDigitalRightsManagerData4->m_name), *swdlDigitalRightsManagerData4->m_string, *swdlDigitalRightsManagerData4->m_value);
    thread->run(&swdlDigitalRightsThread);
}

void append(CASWDLIllegalFscEventData *swdlIllegalFscEventData, int value, int value2)
{
    CSWIllegalFsc swIllegalFsc;
    swIllegalFsc.m_value = value;
    swIllegalFsc.m_value2 = value2;
    swdlIllegalFscEventData->m_swIllegalFscList.append(swIllegalFsc);
}
