/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class SLogged {
public:
    int m_pad[9];
};

class CCarComfortBAPHandler : public SLogged {
public:
    void sendSetSeatMemoryRadioKeyMode() __asm__("FUN_08853cf8");
    void sendSetSeatMemoryFPIAuto() __asm__("FUN_08853e60");
    void sendSetRDKStatus() __asm__("FUN_08853ec4");

    int m_value;
    int m_pad[2];
    int m_value2;
    int m_pad2[2];
    int m_value3;
};

extern const CHBTraceInfo traceSendSetRDKStatus __asm__("d_09cfe044");
extern const CHBTraceInfo traceSendSetSeatMemoryFPIAuto __asm__("d_09cfe050");
extern const CHBTraceInfo traceSendSetSeatMemoryRadioKeyMode __asm__("d_09cfe074");
extern const char sSendSetSeatMemoryRadioKeyMode[] __asm__("s_0966d874");
extern const char sSendSetSeatMemoryFPIAuto[] __asm__("s_0966d8d4");
extern const char sBAPSendSetSeatMemoryFPIAutoFunctionNotAvailable[] __asm__("s_0966d8f0");
extern const char sSendSetRDKStatus[] __asm__("s_0966d92c");
extern const char sBAPSendSetRDKStatusFunctionNotAvailable[] __asm__("s_0966d940");

void logState(SLogged *, int, const char *, int) __asm__("FUN_0885777c");

void CCarComfortBAPHandler::sendSetSeatMemoryRadioKeyMode()
{
    CHBTrace trace(&traceSendSetSeatMemoryRadioKeyMode);
    logState(this, 0, sSendSetSeatMemoryRadioKeyMode, m_value3);
}

void CCarComfortBAPHandler::sendSetSeatMemoryFPIAuto()
{
    CHBTrace trace(&traceSendSetSeatMemoryFPIAuto);
    logState(this, 0, sSendSetSeatMemoryFPIAuto, m_value3);
    if (m_value == 1 && m_value3 == 1)
        trace.warning(sBAPSendSetSeatMemoryFPIAutoFunctionNotAvailable);
}

void CCarComfortBAPHandler::sendSetRDKStatus()
{
    CHBTrace trace(&traceSendSetRDKStatus);
    logState(this, 0, sSendSetRDKStatus, m_value2);
    if (m_value == 1 && m_value2 == 1)
        trace.warning(sBAPSendSetRDKStatusFunctionNotAvailable);
}
