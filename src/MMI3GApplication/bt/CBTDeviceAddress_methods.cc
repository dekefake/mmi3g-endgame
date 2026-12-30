/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CProfList08C1Ev=0x0847fd40 _ZN13CBtServiceTagC1Ei=0x08f6edda _ZN16CBTClassOfDeviceC1ERKS_=0x08f6ed80 _ZN16CBTDeviceAddressC1ERKS_=0x08f6e7b4 _ZN16CBTInquiryResultC1Ev=0x08f6d6d8 _ZN6SData3C1Ev=0x08f6d424 _ZN6SData5C1ERKS_=0x08f6d9c4 _ZN6SData6C1EPKS_=0x08489690 _ZN6SData7C1ERKS_=0x08f6da5c _ZN9CBTDeviceC1Ev=0x08f6e750 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CHBOutputStream;
class SData9;

class CBTDevice {
public:
    CBTDevice();

    char m_data0[20];
};

class CBtServiceTag {
public:
    CBtServiceTag(int);

    char m_data0[4];
};

class SData3 {
public:
    SData3();

    char m_data0[24];
};

class CProfList08 {
public:
    CProfList08();

    char m_data[4];
};

class CBTInquiryResult {
public:
    CBTInquiryResult();

    CHBString m_0;
    CBTDevice m_4;
    CBtServiceTag m_24;
    int m_28;
    int m_32;
    SData3 m_36;
    int m_60;
    CProfList08 m_64;
};

class CBTDeviceAddress {
public:
    CBTDeviceAddress(const CBTDeviceAddress &other);

    char m_data0[20];
};

class CSGBluetoothDataPartB {
public:
    char m_data0[4];
};

class CBTDeviceStatus {
public:
    char m_data0[4];
};

class CBTDeviceConnection {
public:
    char m_data0[4];
};

class SData4 {
public:
    int update(CHBOutputStream &) const __asm__("FUN_08f6d7d4");

    char m_data0[24];
};

class CSGBluetoothDeviceResponsePartB {
public:
    int update2(CHBOutputStream &) const __asm__("FUN_0848b76c");

    char m_data[4];
};

class CSGBluetoothDataPartO {
public:
    CHBString m_0;
    CBTDeviceAddress m_4;
    CSGBluetoothDataPartB m_24;
    CBTDeviceStatus m_28;
    CBTDeviceConnection m_32;
    SData4 m_36;
    unsigned m_60;
    CSGBluetoothDeviceResponsePartB m_64;
};

class CBTClassOfDevice {
public:
    CBTClassOfDevice(const CBTClassOfDevice &other);

    char m_data0[4];
};

class SData5 {
public:
    SData5(const SData5 &other);

    char m_data0[24];
};

class SData6 {
public:
    SData6(const SData6 *);

    char m_data[4];
};

class SData7 {
public:
    SData7(const SData7 &other);

    CHBString m_0;
    CBTDeviceAddress m_4;
    CBTClassOfDevice m_24;
    int m_28;
    int m_32;
    SData5 m_36;
    int m_60;
    SData6 m_64;
};

class SData8 {
public:
    int eq(const SData9 &) __asm__("FUN_08089808");

    char m_data[4];
};

class SData {
public:
    char m_unused0[4];
    SData8 m_4;
};

class SData9 {
public:
    char m_data[4];
};

class SData2 {
public:
    char m_unused0[4];
    SData9 m_4;
};

int eq2(SData *data, SData2 *object) __asm__("FUN_08f6e6b0");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CBTDeviceAddress &value) __asm__("FUN_08f6e6e4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBluetoothDataPartB &value) __asm__("FUN_08f6ed38");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CBTDeviceStatus &value) __asm__("FUN_08f6d12a");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CBTDeviceConnection &value) __asm__("FUN_08f6d166");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBluetoothDataPartO &value) __asm__("FUN_08f6d83c");

CBTInquiryResult::CBTInquiryResult()
    : m_24(0), m_28(0), m_32(0), m_60(0)
{
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGBluetoothDataPartO &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    value.m_36.update(stream);
    stream << value.m_60;
    value.m_64.update2(stream);
    return stream;
}

SData7::SData7(const SData7 &other)
    : m_0(other.m_0), m_4(other.m_4), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32), m_36(other.m_36), m_60(other.m_60), m_64(&other.m_64)
{
}

int eq2(SData *data, SData2 *object)
{
    return data->m_4.eq(object->m_4);
}
