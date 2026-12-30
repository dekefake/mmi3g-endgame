/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CHBNetServiceTimeoutEvent;
class CHBNetServiceWrapperData;

class CHBNetServiceWrapper {
public:
    void processEvent(CHBNetServiceTimeoutEvent &netServiceTimeoutEvent) __asm__("FUN_08dde5b0");
    int addFBlock(const unsigned char &value, const unsigned char &value2) __asm__("FUN_08ddea20");
    int removeFBlock(const unsigned char &value, const unsigned char &value2) __asm__("FUN_08ddea90");
    void getNodeDelay() __asm__("FUN_08ddec18");
    void readErrorCounters(void *value) __asm__("FUN_08ddecd8");
    void startLightDetection() __asm__("FUN_08dded28");

    int m_pad[20];
    short m_value;
    int m_pad2;
    CHBNetServiceWrapperData *m_netServiceWrapperData;
};

class CHBNetServiceWrapperListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13(const unsigned char *);
};

class CHBNetServiceWrapperData {
public:
    int m_pad[60];
    CHBNetServiceWrapperListener m_netServiceWrapperListener;
};

class CHBNetServiceTimeoutEvent {
public:
    int m_pad[5];
    unsigned short m_value;
};

extern const CHBTraceInfo traceFblockActivities __asm__("d_09d0fe60");
extern const CHBTraceInfo traceGetActivities __asm__("d_09d0fe6c");
extern const CHBTraceInfo traceProcessEvent __asm__("d_09d0fe84");
extern const char sCHBNetServiceWrapperProcessEventNewDeviceID0x[] __asm__("s_09855c44");
extern const char sCHBNetServiceWrapperAddFBlock[] __asm__("s_09855de8");
extern const char sCHBNetServiceWrapperRemoveFBlock[] __asm__("s_09855e1c");
extern const char sCHBNetServiceWrapperGetNodeDelayNodeDelay0x[] __asm__("s_09855ee0");
extern const char sCHBNetServiceWrapperGetInicVersionInfoFailedUseI[] __asm__("s_09855f50");
extern const char sCHBNetServiceWrapperGetInicNetOnTimeFailed[] __asm__("s_09855fb4");

int handle4(void *) __asm__("FUN_093715c0");
int handle3() __asm__("FUN_09371600");
int handle5() __asm__("FUN_093719d8");
int handle(unsigned char, unsigned char) __asm__("FUN_09371b34");
int handle2(unsigned char, unsigned char) __asm__("FUN_09371ba4");

void CHBNetServiceWrapper::processEvent(CHBNetServiceTimeoutEvent &netServiceTimeoutEvent)
{
    CHBTrace trace(&traceProcessEvent);
    unsigned short deviceID = netServiceTimeoutEvent.m_value;
    m_value = deviceID;
    trace.info(sCHBNetServiceWrapperProcessEventNewDeviceID0x, deviceID);
}

int CHBNetServiceWrapper::addFBlock(const unsigned char &value, const unsigned char &value2)
{
    int result = 0;
    CHBTrace trace(&traceFblockActivities);
    trace.info(sCHBNetServiceWrapperAddFBlock, value, value2);
    if (!handle(value, value2))
        result = 1;
    return result;
}

int CHBNetServiceWrapper::removeFBlock(const unsigned char &value, const unsigned char &value2)
{
    int result = 0;
    CHBTrace trace(&traceFblockActivities);
    trace.info(sCHBNetServiceWrapperRemoveFBlock, value, value2);
    if (!handle2(value, value2))
        result = 1;
    return result;
}

void CHBNetServiceWrapper::getNodeDelay()
{
    CHBTrace trace(&traceGetActivities);
    unsigned char value = 0;
    value = handle3();
    CHBNetServiceWrapperListener *netServiceWrapperListener = &m_netServiceWrapperData->m_netServiceWrapperListener;
    netServiceWrapperListener->v13(&value);
    trace.info(sCHBNetServiceWrapperGetNodeDelayNodeDelay0x, value);
}

void CHBNetServiceWrapper::readErrorCounters(void *value)
{
    CHBTrace trace(&traceGetActivities);
    if (handle4(value))
        trace.error(sCHBNetServiceWrapperGetInicVersionInfoFailedUseI);
}

void CHBNetServiceWrapper::startLightDetection()
{
    CHBTrace trace(&traceGetActivities);
    if (handle5())
        trace.error(sCHBNetServiceWrapperGetInicNetOnTimeFailed);
}
