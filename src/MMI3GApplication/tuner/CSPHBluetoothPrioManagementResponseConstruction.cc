/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN37CSPHBluetoothPrioManagementAttribute2D1Ev=0x0880ed28 _ZN9CHBStringD1Ev=0x08077774 _ZN35CSPHBluetoothPrioManagementResponseD1Ev=0x0913c638 */
#include "CHBString.h"

class CSPHBluetoothPrioManagementAttribute2 {
public:
    ~CSPHBluetoothPrioManagementAttribute2();

    int m_0;
};

class CSPHBluetoothPrioManagementResponse {
public:
    ~CSPHBluetoothPrioManagementResponse();

private:
    int m_0;
    CHBString m_4;
    int m_8;
    CSPHBluetoothPrioManagementAttribute2 m_12;
};

CSPHBluetoothPrioManagementResponse::~CSPHBluetoothPrioManagementResponse()
{
}
