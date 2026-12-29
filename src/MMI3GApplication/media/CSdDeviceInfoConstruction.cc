/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12SMediaItem10C1Ev=0x085f7164 _ZN9CHBStringD1Ev=0x08077774 _ZN14CUsbDeviceInfoD1Ev=0x085f7288 _ZN22CUsbDeviceInfoExtendedD1Ev=0x085f738c _ZN12SMediaItem11C1Ev=0x085f73cc _ZN13CSdDeviceInfoD1Ev=0x085f74e0 _ZN21CSdDeviceInfoExtendedD1Ev=0x085f75d0 */
#include "CHBString.h"

class CSdDeviceInfo {
public:
    ~CSdDeviceInfo();

    int m_0[5];
    CHBString m_20;
};

class CSdDeviceInfoExtended {
public:
    ~CSdDeviceInfoExtended();

    int m_0[5];
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
};

class CUsbDeviceInfo {
public:
    ~CUsbDeviceInfo();

    int m_0[8];
    CHBString m_32;
};

class CUsbDeviceInfoExtended {
public:
    ~CUsbDeviceInfoExtended();

    int m_0[9];
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
};

class SMediaItem10 {
public:
    SMediaItem10();

    int m_0;
    CHBString m_4;
};

class SMediaItem11 {
public:
    SMediaItem11();

    int m_0;
    CHBString m_4;
};

SMediaItem10::SMediaItem10()
    : m_0(0)
{
}

CUsbDeviceInfo::~CUsbDeviceInfo()
{
}

CUsbDeviceInfoExtended::~CUsbDeviceInfoExtended()
{
}

SMediaItem11::SMediaItem11()
    : m_0(0)
{
}

CSdDeviceInfo::~CSdDeviceInfo()
{
}

CSdDeviceInfoExtended::~CSdDeviceInfoExtended()
{
}
