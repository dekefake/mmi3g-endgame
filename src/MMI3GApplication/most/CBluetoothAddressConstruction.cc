/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV25CtemicbluetoothDeviceInfo=0x09722e64 _ZN9CHBStringD1Ev=0x08077774 _ZN21CBluetoothDeviceClassD1Ev=0x089d5f2e _ZN17CtemicscpCallbackD2Ev=0x089ed6e4 _ZN25CtemicbluetoothDeviceInfoD1Ev=0x089d5ca4 _ZN12CChannelListD2Ev=0x0808588c _ZN17CBluetoothAddressD1Ev=0x089d6044 _ZTV27CTemicBTConnectionListEntry=0x09722eec _ZN17CBluetoothAddressC1Ev=0x089d605c _ZN27CTemicBTConnectionListEntryC1Ev=0x089d639c */
#include "CHBString.h"

#pragma interface

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CBluetoothAddress : public CChannelList {
public:
    CBluetoothAddress();
    ~CBluetoothAddress();
};

class CBluetoothDeviceClass {
public:
    ~CBluetoothDeviceClass();

    int m_0;
};

class CTemicBTConnectionListEntry {
public:
    CTemicBTConnectionListEntry();
    virtual ~CTemicBTConnectionListEntry();

    CBluetoothAddress m_4;
    int m_8[3];
    short m_20;
    signed char m_22;
    signed char m_23;
    signed char m_24;
    char m_25[3];
    CHBString m_28;
    CHBString m_32;
};

class CtemicscpCallback {
public:
    virtual ~CtemicscpCallback();

    int m_4;
};

class CtemicbluetoothDeviceInfo : public CtemicscpCallback {
public:
    virtual ~CtemicbluetoothDeviceInfo();

    CBluetoothDeviceClass m_deviceClass;
    CHBString m_name;
};

CtemicbluetoothDeviceInfo::~CtemicbluetoothDeviceInfo()
{
}

CBluetoothAddress::~CBluetoothAddress()
{
}

CTemicBTConnectionListEntry::CTemicBTConnectionListEntry()
    : m_20(0), m_22(0), m_23(0), m_24(0)
{
}
