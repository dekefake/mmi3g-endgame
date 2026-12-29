/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CBTDeviceD1Ev=0x08f6e730 _ZN9CHBStringD1Ev=0x08077774 _ZN16CBTClassOfDeviceD1Ev=0x08f6ed72 _ZN13CBTLinkPolicyD1Ev=0x08fafe14 _ZN19CSGBluetoothRequestD1Ev=0x08fb4f40 */
#include "CHBString.h"

class CBTClassOfDevice {
public:
    ~CBTClassOfDevice();

    int m_0;
};

class CBTDevice {
public:
    ~CBTDevice();

    int m_0;
};

class CBTLinkPolicy {
public:
    ~CBTLinkPolicy();

    int m_0;
};

class CSGBluetoothRequest {
public:
    ~CSGBluetoothRequest();

private:
    int m_0;
    CBTDevice m_4;
    int m_8[4];
    CHBString m_24;
    int m_28;
    CBTDevice m_32;
    int m_36[4];
    CBTDevice m_52;
    int m_56[10];
    CHBString m_96;
    int m_100[3];
    CBTLinkPolicy m_112;
    int m_116[3];
    CBTLinkPolicy m_128;
    int m_132[4];
    CBTClassOfDevice m_148;
    CHBString m_152;
    CBTDevice m_156;
};

CSGBluetoothRequest::~CSGBluetoothRequest()
{
}
