/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN12CChannelListC1Ei=0x081b5dbc _ZN14SBrowserMediumC1ERKS_=0x090757c8 _ZN16CPersistenceDataC1ERKS_=0x084442e8 _ZN19CBTDiscoveredDeviceC1ERKS_=0x09075678 _ZN20CPMMEPlayerQueryArgsC1EiiRK9CHBStringS2_iii=0x09077a68 _ZN5SDataC1Ev=0x09073dc0 _ZN6SData3C2ERKS_=0x09075d30 _ZN6SData4C1ERKS_=0x090769f0 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;

class CSPHCarServiceResponsePartA {
public:
    int update(CHBOutputStream &) const __asm__("FUN_0808c4d8");
    int update2(CHBInputStream &) __asm__("FUN_0808c5b4");

    char m_data[4];
};

class CSPHAMFMTunerResponsePartH {
public:
    bool m_0;
    char m_unused1[3];
    int m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CSPHCarServiceResponsePartA m_44;
};

class CChannelList {
public:
    CChannelList(int);
    ~CChannelList();

    char m_data[4];
};

class SData {
public:
    SData();

    signed char m_0;
    char m_unused1[3];
    int m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CChannelList m_44;
};

class CHBIntList {
public:
    int update3(CHBOutputStream &) const __asm__("FUN_080ec7f4");
    int update4(CHBInputStream &) __asm__("FUN_080ec98c");

    char m_data[4];
};

class CSPHBluetoothResponsePartB {
public:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBIntList m_12;
};

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

    char m_data[4];
};

class CBTDiscoveredDevice {
public:
    CBTDiscoveredDevice(const CBTDiscoveredDevice &other);
    CBTDiscoveredDevice &operator=(const CBTDiscoveredDevice &other) __asm__("FUN_09075624");

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CBthsIntList m_12;
};

class SBrowserMedium {
public:
    SBrowserMedium(const SBrowserMedium &other);
    SBrowserMedium &operator=(const SBrowserMedium &other) __asm__("FUN_0907578c");

    char m_unused0[8];
    CHBString m_8;
};

class SData2 {
public:
    void query(CHBOutputStream &stream) __asm__("FUN_09075dc8");
    void query2(CHBInputStream &stream) __asm__("FUN_09075e20");

    unsigned short m_0;
    bool m_2;
    char m_unused3[1];
    unsigned short m_4;
    char m_unused6[2];
    CHBString m_8;
    CHBString m_12;
};

class DABShortLabel {
public:
    int build(CHBString &, CHBString &) __asm__("FUN_09075eb4");

    short m_0;
    char m_unused2[2];
};

class CDABDataService {
public:
    void setComponentLabel(const CHBString &label, int mask) __asm__("FUN_090763fc");

    char m_unused0[28];
    DABShortLabel m_28;
    CHBString m_32;
    CHBString m_36;
};

class SData3 {
public:
    SData3(const SData3 &other);
    ~SData3();

    char m_data0[16];
};

class CPersistenceData {
public:
    CPersistenceData(const CPersistenceData &other);
    ~CPersistenceData();

    char m_data[4];
};

class SData4 : public SData3 {
public:
    SData4(const SData4 &other);

    int m_16;
    CPersistenceData m_20;
};

class CPMMEPlayerQueryArgs {
public:
    CPMMEPlayerQueryArgs(int value2, int value, const CHBString &text, const CHBString &text2, int value3, int value4, int value5);

    int m_0;
    int m_4;
    CHBString m_8;
    CHBString m_12;
    int m_16;
    int m_20;
    int m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const bool &value) __asm__("FUN_0805e97e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMFMTunerResponsePartH &value) __asm__("FUN_09073ccc");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, bool &value) __asm__("FUN_0805e960");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, CSPHAMFMTunerResponsePartH &value) __asm__("FUN_09073f48");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBluetoothResponsePartB &value) __asm__("FUN_090755dc");
CHBInputStream &operator>>(CHBInputStream &stream, CSPHBluetoothResponsePartB &value) __asm__("FUN_090756b4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned short &value) __asm__("FUN_0805e9ba");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned short &value) __asm__("FUN_0805e99c");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHAMFMTunerResponsePartH &value)
{
    stream << value.m_4;
    stream << value.m_0;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    value.m_44.update(stream);
    return stream;
}

SData::SData()
    : m_0(0), m_4(0), m_44(100)
{
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHAMFMTunerResponsePartH &value)
{
    stream >> value.m_4;
    stream >> value.m_0;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    value.m_44.update2(stream);
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBluetoothResponsePartB &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    value.m_12.update3(stream);
    return stream;
}

CBTDiscoveredDevice::CBTDiscoveredDevice(const CBTDiscoveredDevice &other)
{
    *this = other;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBluetoothResponsePartB &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    value.m_12.update4(stream);
    return stream;
}

SBrowserMedium::SBrowserMedium(const SBrowserMedium &other)
{
    *this = other;
}

void SData2::query(CHBOutputStream &stream)
{
    stream << m_0;
    stream << m_2;
    stream << m_4;
    stream << m_8;
    stream << m_12;
}

void SData2::query2(CHBInputStream &stream)
{
    stream >> m_0;
    stream >> m_2;
    stream >> m_4;
    stream >> m_8;
    stream >> m_12;
}

void CDABDataService::setComponentLabel(const CHBString &label, int mask)
{
    m_28.m_0 = mask;
    m_36 = label;
    m_28.build(m_32, m_36);
}

SData4::SData4(const SData4 &other)
    : SData3(other), m_16(other.m_16), m_20(other.m_20)
{
}

CPMMEPlayerQueryArgs::CPMMEPlayerQueryArgs(int value2, int value, const CHBString &text, const CHBString &text2, int value3, int value4, int value5)
    : m_0(value2), m_4(value), m_8(text), m_12(text2), m_16(value3), m_20(value4), m_24(value5)
{
}
