/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0959d374 .LC1=0x0959d398 .LC2=0x0959d3c0 .LC3=0x0959d3dc .LC4=0x0959d40c */
#include "CHBTrace.h"

class COnOffDevCtrl;

class COnOffDevCtrl {
public:
    void sendShutDownRequest(int) __asm__("FUN_085fdd98");
    void sendDisplayStatus(int) __asm__("FUN_085fe590");
    void update() __asm__("FUN_085fecf0");
    void update2() __asm__("FUN_085fed84");

    int m_pad0[75];
    int m_300;
    int m_304;
};

extern const CHBTraceInfo onoffCOnOffDevCtrlRequestSendResetTrace __asm__("d_09ce2cb0");
extern const CHBTraceInfo onoffCOnOffDevCtrlRequestRequestOffTrace __asm__("d_09ce2ce0");

void hbLog(int, int, const char *) __asm__("FUN_08082e60");
void sendOnOffCommand7(int, int, int) __asm__("FUN_090278a4");

void COnOffDevCtrl::update()
{
    int value;

    CHBTrace trace(&onoffCOnOffDevCtrlRequestSendResetTrace);
    trace.info("COnOffDevCtrl::requestSendReset()");
    sendOnOffCommand7((unsigned char)m_300, 0, 0);
    value = m_300;
    m_304 = 0;
    trace.info("--- sending ResetRequest (%d) to IOC", value);
    sendDisplayStatus(1);
    sendShutDownRequest(m_300);
}

void COnOffDevCtrl::update2()
{
    CHBTrace trace(&onoffCOnOffDevCtrlRequestRequestOffTrace);
    trace.info("COnOffDevCtrl::requestOff()");
    sendOnOffCommand7(10, 0, 0);
    m_304 = 0;
    hbLog(0, 5, "OnOffDevCtrl: sending shutdown request to IOPU");
    trace.info("--- sending ShutDownRequest (%d) to IOC", 10);
    sendShutDownRequest(10);
}
