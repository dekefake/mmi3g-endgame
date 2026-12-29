/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CUsbSdcDetectionC1Ev=0x089c18d0 _ZN9CHBStringD1Ev=0x08077774 _ZN13CUsbSdcDeviceD1Ev=0x089c1a38 */
#include "CHBString.h"

class CUsbSdcDetection {
public:
    CUsbSdcDetection();

    signed char m_0;
    char m_1[3];
    int m_4;
};

class CUsbSdcDevice {
public:
    ~CUsbSdcDevice();

    int m_0[5];
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
};

CUsbSdcDetection::CUsbSdcDetection()
{
    m_0 = 0;
    m_4 = 0;
}

CUsbSdcDevice::~CUsbSdcDevice()
{
}
