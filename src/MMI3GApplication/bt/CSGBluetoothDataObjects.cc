/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CBTDeviceC1Ev=0x08f6e750 _ZN16CBTClassOfDeviceC1Ev=0x08f6ed60 _ZN13CBTLinkPolicyC1Ev=0x08fafdc4 _ZN13CBTProfileIdsC1Ev=0x08fafe5c _ZN16CBTDeviceRecordsC1Ev=0x08f832f8 _ZN16CBTPasskeyStatusC1Ev=0x08faff34 _ZN15CBTCompleteListC1Ev=0x08f6d7c0 _ZN16CBTInquiryResultC1Ev=0x08f6d6d8 _ZN16CSGBluetoothDataC1Ev=0x08fb4368 */
#include "CHBString.h"

class CBTClassOfDevice {
public:
    CBTClassOfDevice();

    int m_0;
};

class CBTCompleteList {
public:
    CBTCompleteList();

    int m_0;
};

class CBTDevice {
public:
    CBTDevice();

    int m_0;
};

class CBTDeviceRecords {
public:
    CBTDeviceRecords();

    int m_0;
};

class CBTInquiryResult {
public:
    CBTInquiryResult();

    int m_0;
};

class CBTLinkPolicy {
public:
    CBTLinkPolicy();

    int m_0;
};

class CBTPasskeyStatus {
public:
    CBTPasskeyStatus();

    int m_0;
};

class CBTProfileIds {
public:
    CBTProfileIds();

    int m_0;
};

class CSGBluetoothData {
public:
    CSGBluetoothData();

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
    CBTProfileIds m_80;
    int m_84[2];
    CBTDeviceRecords m_92;
    int m_96[9];
    CBTPasskeyStatus m_132;
    int m_136[18];
    CBTCompleteList m_208;
    int m_212[22];
    CBTInquiryResult m_300;
    int m_304[20];
    CBTDevice m_384;
    int m_388[9];
    CBTDeviceRecords m_424;
};

CSGBluetoothData::CSGBluetoothData()
{
}
