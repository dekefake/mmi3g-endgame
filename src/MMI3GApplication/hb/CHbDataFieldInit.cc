/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CHBComponentLoadStatusC1Ev=0x08092a34 _ZN15CHbStringsGammaC1Ev=0x083d0710 _ZN25CBluetoothServiceInstanceC1Ev=0x089cd4a0 _ZN20CGNavDevAbbreviationC1Ev=0x08d9cd6c */
#include "CHBString.h"

class CHBComponentLoadStatus {
public:
    CHBComponentLoadStatus();

private:
    CHBString m_0;
    CHBString m_4;
};

class CHbStringsGamma {
public:
    CHbStringsGamma();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

class CHbStringsZeta {
public:
    void initialize() __asm__("FUN_08968b88");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CBluetoothServiceInstance {
public:
    CBluetoothServiceInstance();

private:
    CHBString m_0;
    CHBString m_4;
};

class CGNavDevAbbreviation {
public:
    CGNavDevAbbreviation();

private:
    CHBString m_0;
    CHBString m_4;
};

class CHbRecordIota {
public:
    void initialize() __asm__("FUN_08defd08");

private:
    int m_0;
    int m_4;
    int m_8;
};

class StatusValueA {
public:
    void initialize() __asm__("FUN_0907abe4");

private:
    int m_0;
    int m_4;
    int m_8;
    signed char m_12;
    char m_pad0[3];
    int m_16;
};

class StatusValueB {
public:
    void initialize() __asm__("FUN_0907ac46");

private:
    int m_0;
    int m_4;
    int m_8;
    signed char m_12;
    char m_pad0[3];
    int m_16;
    int m_20;
    int m_24;
};

class StatusValueC {
public:
    void initialize() __asm__("FUN_0907acbc");

private:
    int m_0;
    int m_4;
    int m_8;
    signed char m_12;
    char m_pad0[3];
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CCradleTemperatureItem {
public:
    void initialize() __asm__("FUN_091996b4");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CHBComponentLoadStatus::CHBComponentLoadStatus()
{
}

CHbStringsGamma::CHbStringsGamma()
{
}

void CHbStringsZeta::initialize()
{
    m_0 = 1;
    m_4 = 0;
    m_8 = 0;
    m_12 = (int)hbEmptyString;
    m_16 = (int)hbEmptyString;
}

CBluetoothServiceInstance::CBluetoothServiceInstance()
{
}

CGNavDevAbbreviation::CGNavDevAbbreviation()
{
}

void CHbRecordIota::initialize()
{
    m_0 = 32767;
    m_4 = -1;
    m_8 = 65535;
}

void StatusValueA::initialize()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

void StatusValueB::initialize()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}

void StatusValueC::initialize()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
}

void CCradleTemperatureItem::initialize()
{
    m_0 = 255;
    m_4 = 255;
    m_8 = 255;
    m_12 = 0;
    m_16 = 0;
}
