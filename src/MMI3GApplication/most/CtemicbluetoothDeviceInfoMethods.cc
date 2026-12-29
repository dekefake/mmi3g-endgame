/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CBluetoothAddress;

class CSWByteList {
public:
    int operator==(const CBluetoothAddress &other) const __asm__("FUN_08089808");

    int m_0;
};

class CBluetoothAddress : public CSWByteList {
public:
    int operator==(const CBluetoothAddress &other) const __asm__("FUN_089d6018");
};

class CBluetoothDeviceClass {
public:
    CBluetoothDeviceClass &operator=(const CBluetoothDeviceClass &other) __asm__("FUN_089d5f90");
    CBluetoothDeviceClass &operator=(unsigned value) __asm__("FUN_089d5fa8");
    unsigned value() const __asm__("FUN_089d5fba");

    unsigned m_value;
};

class CtemicbluetoothDeviceInfo {
public:
    void setDeviceClass(const CBluetoothDeviceClass &deviceClass) __asm__("FUN_089d5df4");
    void getDeviceClass(CBluetoothDeviceClass &deviceClass) __asm__("FUN_089d5e0c");
    void setName(const CHBString &name) __asm__("FUN_089d5e28");
    void getName(CHBString &name) __asm__("FUN_089d5e40");

    int m_0[2];
    CBluetoothDeviceClass m_deviceClass;
    CHBString m_name;
};

void CtemicbluetoothDeviceInfo::setDeviceClass(const CBluetoothDeviceClass &deviceClass)
{
    m_deviceClass = deviceClass;
}

void CtemicbluetoothDeviceInfo::getDeviceClass(CBluetoothDeviceClass &deviceClass)
{
    deviceClass = m_deviceClass;
}

void CtemicbluetoothDeviceInfo::setName(const CHBString &name)
{
    m_name = name;
}

void CtemicbluetoothDeviceInfo::getName(CHBString &name)
{
    name = m_name;
}

CBluetoothDeviceClass &CBluetoothDeviceClass::operator=(unsigned value)
{
    m_value = value;
    return *this;
}

unsigned CBluetoothDeviceClass::value() const
{
    return m_value;
}

int CBluetoothAddress::operator==(const CBluetoothAddress &other) const
{
    return CSWByteList::operator==(other);
}
