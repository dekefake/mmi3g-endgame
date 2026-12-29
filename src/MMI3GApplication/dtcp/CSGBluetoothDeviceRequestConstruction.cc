/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN10CSvcList12D1Ev=0x084804d0 _ZN9CBTDeviceD2Ev=0x08f6e730 _ZN25CSGBluetoothDeviceRequestD1Ev=0x0848bfb8 _ZN9CBTDeviceC2Ev=0x08f6e750 _ZN10CSvcList12C1Ev=0x0848012c _ZN25CSGBluetoothDeviceRequestC1Ev=0x0848c054 */
#include "CHBString.h"

class CBTDevice {
public:
    CBTDevice();
    ~CBTDevice();

    int m_0[6];
};

class CSvcList12 {
public:
    CSvcList12();
    ~CSvcList12();

    int m_0;
};

class CSGBluetoothDeviceRequest : public CBTDevice {
public:
    CSGBluetoothDeviceRequest();
    ~CSGBluetoothDeviceRequest();

private:
    CSvcList12 m_24;
    int m_28[4];
    CHBString m_44;
};

CSGBluetoothDeviceRequest::~CSGBluetoothDeviceRequest()
{
}

CSGBluetoothDeviceRequest::CSGBluetoothDeviceRequest()
{
}
