/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSGBluetoothAttribute7D1Ev=0x08930420 _ZN9CBTDeviceD1Ev=0x08f6e730 _ZN15CBTDeviceRecordD1Ev=0x08f6d68c _ZN13CBTDeviceListD1Ev=0x08f6d7a8 _ZN16CBTPasskeyStatusD1Ev=0x08faff60 _ZN11CBTStrings3D1Ev=0x08fafebc _ZN13CBTLinkPolicyD1Ev=0x08fafe14 _ZN16CBTClassOfDeviceD1Ev=0x08f6ed72 _ZN9CHBStringD1Ev=0x08077774 _ZN16CSGBluetoothDataD1Ev=0x08fb424c */
#include "CHBString.h"

class CBTClassOfDevice {
public:
    ~CBTClassOfDevice();

    int m_0;
};

class CBTDevice {
public:
    ~CBTDevice();

    int m_0;
};

class CBTDeviceList {
public:
    ~CBTDeviceList();

    int m_0;
};

class CBTDeviceRecord {
public:
    ~CBTDeviceRecord();

    int m_0;
};

class CBTLinkPolicy {
public:
    ~CBTLinkPolicy();

    int m_0;
};

class CBTPasskeyStatus {
public:
    ~CBTPasskeyStatus();

    int m_0;
};

class CBTStrings3 {
public:
    ~CBTStrings3();

    int m_0;
};

class CSGBluetoothAttribute7 {
public:
    ~CSGBluetoothAttribute7();

    int m_0;
};

class CSGBluetoothData {
public:
    ~CSGBluetoothData();

private:
    int m_0;
    CBTDevice m_4;
    int m_8[5];
    CHBString m_28;
    CBTClassOfDevice m_32;
    int m_36[2];
    CBTLinkPolicy m_44;
    int m_48[3];
    CBTLinkPolicy m_60;
    int m_64[4];
    CBTStrings3 m_80;
    int m_84[2];
    CSGBluetoothAttribute7 m_92;
    int m_96[9];
    CBTPasskeyStatus m_132;
    int m_136[18];
    CBTDeviceList m_208;
    int m_212[22];
    CBTDeviceRecord m_300;
    int m_304[20];
    CBTDevice m_384;
    int m_388[9];
    CSGBluetoothAttribute7 m_424;
};

CSGBluetoothData::~CSGBluetoothData()
{
}
