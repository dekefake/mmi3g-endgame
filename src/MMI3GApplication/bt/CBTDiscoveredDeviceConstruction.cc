/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN14CBTServiceInfoD1Ev=0x087f59a0 _ZN15CBTPairedDeviceD1Ev=0x087f59ec _ZN10CTmcIdListD1Ev=0x0804d504 _ZN19CBTDiscoveredDeviceD1Ev=0x087f7468 */
#include "CHBString.h"

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CBTDiscoveredDevice {
public:
    ~CBTDiscoveredDevice();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CTmcIdList m_12;
};

class CBTPairedDevice {
public:
    ~CBTPairedDevice();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

class CBTServiceInfo {
public:
    ~CBTServiceInfo();

    CHBString m_0;
    int m_4[2];
    CHBString m_12;
    CHBString m_16;
};

CBTServiceInfo::~CBTServiceInfo()
{
}

CBTPairedDevice::~CBTPairedDevice()
{
}

CBTDiscoveredDevice::~CBTDiscoveredDevice()
{
}
