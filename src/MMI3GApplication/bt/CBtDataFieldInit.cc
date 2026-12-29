/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class DeviceFieldD {
public:
    void initialize() __asm__("FUN_08736b54");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CTelEnteredPin {
public:
    void initialize() __asm__("FUN_0922912c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

void DeviceFieldD::initialize()
{
    m_0 = 0;
    m_4 = (int)hbEmptyString;
    m_8 = (int)hbEmptyString;
    m_12 = 0;
}

void CTelEnteredPin::initialize()
{
    m_0 = (int)hbEmptyString;
    m_4 = (int)hbEmptyString;
    m_8 = 0;
    m_12 = (int)hbEmptyString;
    m_16 = (int)hbEmptyString;
    m_20 = (int)hbEmptyString;
    m_24 = (int)hbEmptyString;
    m_28 = (int)hbEmptyString;
}
