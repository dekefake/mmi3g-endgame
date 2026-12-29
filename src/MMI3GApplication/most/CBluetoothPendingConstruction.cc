/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CBluetoothAddressC2Ev=0x089d605c _ZN17CBluetoothPendingC1Ev=0x089cd4e0 _ZN9CHBStringD1Ev=0x08077774 _ZN17CBluetoothAddressD2Ev=0x089d6044 _ZN17CBluetoothPendingD1Ev=0x089cd504 */
#include "CHBString.h"

class CBluetoothAddress {
public:
    CBluetoothAddress();
    ~CBluetoothAddress();

    int m_0[6];
};

class CBluetoothPending : public CBluetoothAddress {
public:
    CBluetoothPending();
    ~CBluetoothPending();

private:
    CHBString m_24;
};

CBluetoothPending::CBluetoothPending()
{
}

CBluetoothPending::~CBluetoothPending()
{
}
