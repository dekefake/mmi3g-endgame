/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0970aa34 */
#include "CHBString.h"
#include "CHBTrace.h"

class CPhonebookBluetoothClient;

class CPhonebookBluetoothClient {
public:
    void setDevice(const CHBString &device) __asm__("FUN_0899d164");

    int m_0[24];
    CHBString m_96;
};

extern CHBTraceInfo traceCPhonebookBluetoothClient __asm__("d_09d0762c");

void CPhonebookBluetoothClient::setDevice(const CHBString &device)
{
    CHBTrace trace(&traceCPhonebookBluetoothClient);
    if (trace.isEnabled(64))
        trace.debug("new BTADDR:%s", device.c_str());
    m_96 = device;
}
