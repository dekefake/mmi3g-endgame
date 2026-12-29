/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListC2Ev=0x08085636 _ZN17CBluetoothAddressC1Ev=0x089d605c _ZTV27CTemicBTConnectionListEntry=0x09722eec _ZN17CBluetoothAddressC1ERKS_=0x089d6094 _ZN27CTemicBTConnectionListEntryC1ERK17CBluetoothAddressth=0x089d63e0 */
#include "CHBString.h"

#pragma interface

class CHBByteList {
public:
    CHBByteList();

    int m_0;
};

class CBluetoothAddress : public CHBByteList {
public:
    CBluetoothAddress();
    CBluetoothAddress(const CBluetoothAddress &other);
};

class CTemicBTConnectionListEntry {
public:
    CTemicBTConnectionListEntry(const CBluetoothAddress &bluetoothAddress, unsigned short value1, unsigned char value2);
    virtual ~CTemicBTConnectionListEntry();

    CBluetoothAddress m_4;
    int m_8[3];
    unsigned short m_20;
    unsigned char m_22;
    signed char m_23;
    signed char m_24;
    char m_25[3];
    CHBString m_28;
    CHBString m_32;
};

CBluetoothAddress::CBluetoothAddress()
{
}

CTemicBTConnectionListEntry::CTemicBTConnectionListEntry(const CBluetoothAddress &bluetoothAddress, unsigned short value1, unsigned char value2)
    : m_4(bluetoothAddress), m_20(value1), m_22(value2), m_23(0), m_24(0)
{
}
