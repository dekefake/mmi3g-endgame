/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12DeviceFieldDC1Ev=0x08736b54 _ZN14CTelEnteredPinC1Ev=0x0922912c */
#include "CHBString.h"

class DeviceFieldD {
public:
    DeviceFieldD();

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12;
};

DeviceFieldD::DeviceFieldD() : m_0(0), m_12(0)
{
}

class CTelEnteredPin {
public:
    CTelEnteredPin();

private:
    CHBString m_0;
    CHBString m_4;
    int m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

CTelEnteredPin::CTelEnteredPin() : m_8(0)
{
}
