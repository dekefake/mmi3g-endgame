/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096a1588 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceDialupPresCtrl __asm__("d_09d01554");

class CDialupDevice
{
public:
    int requestCloseConnection() __asm__("FUN_088cb858");
};

class CDialupPresCtrl
{
public:
    void requestDisconnect() __asm__("FUN_088cc1ec");
    int m_0[39];
    CDialupDevice m_device;
};

void CDialupPresCtrl::requestDisconnect()
{
    CHBTrace trace(&traceDialupPresCtrl);
    trace.info(
        "CDialupPresCtrl::requestDisconnect: Calling SGTelephonyDeviceDialup::requestCloseConnection ()");
    m_device.requestCloseConnection();
}
