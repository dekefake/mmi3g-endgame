/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14SBTPrioDevicesC1Ev=0x0913b1a4 _ZN35CSPHBluetoothPrioManagementResponseC1Ev=0x0913c6cc */
#include "CHBString.h"

class SBTPrioDevices {
public:
    SBTPrioDevices();

    int m_0;
};

class CSPHBluetoothPrioManagementResponse {
public:
    CSPHBluetoothPrioManagementResponse();

private:
    int m_0;
    CHBString m_4;
    int m_8;
    SBTPrioDevices m_12;
};

CSPHBluetoothPrioManagementResponse::CSPHBluetoothPrioManagementResponse()
{
}
