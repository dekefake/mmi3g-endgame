/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CDiagBusAccess;
class CDiagBusLogDevice;
class CIOCDiagBusCtrlData;

class CIOCDiagBusCtrl {
public:
    void processConnected() __asm__("FUN_088fada0");
    void processDisconnected() __asm__("FUN_088fadfc");
    static void processAnyError(int, CIOCDiagBusCtrlData *iocDiagBusCtrlData) __asm__("FUN_088faf70");

    int m_pad[5];
    CDiagBusLogDevice *m_diagBusLogDevice;
    int m_value;
};

class CDiagBusLogDevice {
public:
    CDiagBusAccess *access() __asm__("FUN_08754f44");
};

class CCarRecord {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    void addListener(void *) __asm__("FUN_08c6dc20");
};

class CDiagBusAccess : public CCarRecord {
public:
};

class CIOCDiagBusCtrlData {
public:
    int m_pad[5];
    int m_value;
};

extern const CHBTraceInfo traceProcessAnyError __asm__("d_09d03098");
extern const CHBTraceInfo traceProcessDisconnected __asm__("d_09d030b0");
extern const CHBTraceInfo traceProcessConnected __asm__("d_09d030bc");
extern const char sCONNECTED[] __asm__("s_096b56c8");
extern const char sDISCONNECTED[] __asm__("s_096b56d4");
extern const char sPPCCIOCDiagBusCtrlProcessAnyErrorReason0x[] __asm__("s_096b5720");

void CIOCDiagBusCtrl::processConnected()
{
    CHBTrace trace(&traceProcessConnected);
    trace.info(sCONNECTED);
    m_diagBusLogDevice->access()->addListener(this);
    m_value = 1;
}

void CIOCDiagBusCtrl::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected);
    trace.info(sDISCONNECTED);
    CDiagBusAccess *access2 = m_diagBusLogDevice->access();
    access2->v3();
    m_value = 0;
}

void CIOCDiagBusCtrl::processAnyError(int, CIOCDiagBusCtrlData *iocDiagBusCtrlData)
{
    CHBTrace trace(&traceProcessAnyError);
    trace.warning(sPPCCIOCDiagBusCtrlProcessAnyErrorReason0x, iocDiagBusCtrlData->m_value);
}
