/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN20CSPHBluetoothRequestD1Ev=0x09137e08 */
#include "CHBString.h"

class CSPHBluetoothRequest {
public:
    ~CSPHBluetoothRequest();

private:
    int m_0;
    CHBString m_4;
    int m_8[4];
    CHBString m_24;
    int m_28[2];
    CHBString m_36;
};

CSPHBluetoothRequest::~CSPHBluetoothRequest()
{
}
