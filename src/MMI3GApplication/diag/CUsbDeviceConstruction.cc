/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CUsbDeviceC1Ev=0x085f97b4 _ZN10CUsbDeviceD1Ev=0x085f9810 _ZN17CUsbDeviceDetailsC1Ev=0x085f9820 _ZN9CHBStringD1Ev=0x08077774 _ZN17CUsbDeviceDetailsD1Ev=0x085f9974 */
#include "CHBString.h"

class CUsbDevice {
public:
    CUsbDevice();
    ~CUsbDevice();

    signed char m_0;
    signed char m_1;
    signed char m_2;
};

class CUsbDeviceDetails {
public:
    CUsbDeviceDetails();
    ~CUsbDeviceDetails();

    signed char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
    signed char m_4;
    char m_5;
    short m_6;
    short m_8;
    signed char m_10;
    signed char m_11;
    signed char m_12;
    signed char m_13;
    signed char m_14;
    char m_15;
    short m_16;
    short m_18;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    signed char m_36;
};

CUsbDevice::CUsbDevice()
    : m_0(0), m_1(0), m_2(0)
{
}

CUsbDevice::~CUsbDevice()
{
}

CUsbDeviceDetails::CUsbDeviceDetails()
    : m_0(0), m_1(0), m_2(0), m_3(0), m_4(0), m_6(0), m_8(0), m_10(0), m_11(0), m_12(0), m_13(0), m_14(0), m_16(0), m_36(0)
{
}

CUsbDeviceDetails::~CUsbDeviceDetails()
{
}
