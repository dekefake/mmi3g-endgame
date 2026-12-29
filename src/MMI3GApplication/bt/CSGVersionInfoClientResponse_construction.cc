/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CVerList68C1Ev=0x084a6594 _ZN13CBTLinkPolicyC1Ev=0x08fafdc4 _ZN13CBTProfileIdsC1Ev=0x08fafe5c _ZN15CBTCompleteListC1Ev=0x08f6d7c0 _ZN16CBTClassOfDeviceC1Ev=0x08f6ed60 _ZN16CBTDeviceRecordsC1Ev=0x08f832f8 _ZN16CBTInquiryResultC1Ev=0x08f6d6d8 _ZN16CBTPasskeyStatusC1Ev=0x08faff34 _ZN17CSGBluetoothData2C1ER15CHBOutputStream=0x08fb49c4 _ZN28CSGVersionInfoClientResponseC1ERKS_=0x08fbaaf8 _ZN9CBTDeviceC1Ev=0x08f6e750 */
#include "CHBString.h"

class CHBOutputStream;

class CBTDevice {
public:
    CBTDevice();
    ~CBTDevice();

    char m_data0[24];
};

class CBTClassOfDevice {
public:
    CBTClassOfDevice();
    ~CBTClassOfDevice();

    char m_data0[12];
};

class CBTLinkPolicy {
public:
    CBTLinkPolicy();
    ~CBTLinkPolicy();

    char m_data0[16];
};

class CBTProfileIds {
public:
    CBTProfileIds();
    ~CBTProfileIds();

    char m_data0[12];
};

class CBTDeviceRecords {
public:
    CBTDeviceRecords();
    ~CBTDeviceRecords();

    char m_data0[40];
};

class CBTPasskeyStatus {
public:
    CBTPasskeyStatus();
    ~CBTPasskeyStatus();

    char m_data0[76];
};

class CBTCompleteList {
public:
    CBTCompleteList();
    ~CBTCompleteList();

    char m_data0[92];
};

class CBTInquiryResult {
public:
    CBTInquiryResult();
    ~CBTInquiryResult();

    char m_data0[84];
};

class CSGBluetoothData {
public:
    char m_data0[4];
};

class CSGBluetoothData2 {
public:
    CSGBluetoothData2(CHBOutputStream &stream);

    CSGBluetoothData m_0;
    CBTDevice m_4;
    CHBString m_28;
    CBTClassOfDevice m_32;
    CBTLinkPolicy m_44;
    CBTLinkPolicy m_60;
    char m_unused76[4];
    CBTProfileIds m_80;
    CBTDeviceRecords m_92;
    CBTPasskeyStatus m_132;
    CBTCompleteList m_208;
    CBTInquiryResult m_300;
    CBTDevice m_384;
    char m_unused408[16];
    CBTDeviceRecords m_424;
};

class CVerList68 {
public:
    CVerList68();
    ~CVerList68();

    char m_data[4];
};

class CSGVersionInfoClientResponse {
public:
    CSGVersionInfoClientResponse(const CSGVersionInfoClientResponse &other);
    CSGVersionInfoClientResponse &operator=(const CSGVersionInfoClientResponse &other) __asm__("FUN_08fb9a14");

    CVerList68 m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBluetoothData &value) __asm__("FUN_08fb4774");

CSGBluetoothData2::CSGBluetoothData2(CHBOutputStream &stream)
{
    stream << m_0;
}

CSGVersionInfoClientResponse::CSGVersionInfoClientResponse(const CSGVersionInfoClientResponse &other)
{
    *this = other;
}
