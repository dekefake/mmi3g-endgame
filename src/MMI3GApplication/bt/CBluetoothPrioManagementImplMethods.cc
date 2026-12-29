/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CBluetoothPrioManagementImpl {
public:
    const CHBString &activeTelDeviceAddress() __asm__("FUN_0880eab0");

private:
    int m_0[54];
    CHBString m_activeTelDeviceAddress;
};

const CHBString &CBluetoothPrioManagementImpl::activeTelDeviceAddress()
{
    return m_activeTelDeviceAddress;
}
