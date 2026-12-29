/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CBTSDPRecordListC1Ev=0x0848012c _ZN25CSGBluetoothDeviceRequestC1ER15CHBOutputStream=0x0848c1bc _ZN9CBTDeviceC1Ev=0x08f6e750 */
#include "CHBString.h"

class CHBOutputStream;

class CBTDevice {
public:
    CBTDevice();

    char m_data0[24];
};

class CBTSDPRecordList {
public:
    CBTSDPRecordList();

    char m_data0[20];
};

class CSGBluetoothDeviceRequest {
public:
    CSGBluetoothDeviceRequest(CHBOutputStream &stream);

    CBTDevice m_0;
    CBTSDPRecordList m_24;
    CHBString m_44;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CBTDevice &value) __asm__("FUN_0848c138");

CSGBluetoothDeviceRequest::CSGBluetoothDeviceRequest(CHBOutputStream &stream)
{
    stream << m_0;
}
