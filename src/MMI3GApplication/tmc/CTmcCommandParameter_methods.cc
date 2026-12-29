/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcHandleC1Ev=0x080d4244 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN13CTmcEventListC1Ev=0x080e3b00 _ZN14CTmcEventRangeC1Ev=0x080d4d3c _ZN15CTmcCountryNameC1Ev=0x080f165c _ZN20CTmcStorageIdUpdatesC1Ev=0x080f84ec _ZN21CTmcCommandParameter2C1ER15CHBOutputStream=0x080f3910 _ZN21CTmcCommandParameter2C1Ev=0x080f36fc _ZN24CSGTmcDataClientRequest2C1ER15CHBOutputStream=0x080f14c0 _ZN27CTmcDetailsRequestsItemDataC1Ev=0x080e30ac */
#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;

class CTmcDetailsRequestsItemData {
public:
    CTmcDetailsRequestsItemData();
    ~CTmcDetailsRequestsItemData();

    char m_data0[140];
};

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

    char m_data0[16];
};

class CTmcStorageIdUpdates {
public:
    CTmcStorageIdUpdates();
    ~CTmcStorageIdUpdates();

    char m_data[4];
};

class CSGTmcDataClientRequest {
public:
    char m_data0[12];
};

class CSGTmcDataClientRequest2 {
public:
    CSGTmcDataClientRequest2(CHBOutputStream &stream);

    CSGTmcDataClientRequest m_0;
    CHBString m_12;
    char m_unused16[8];
    CTmcDetailsRequestsItemData m_24;
    CBthsIntList m_164;
    CTmcStorageIdUpdates m_180;
};

class CTmcCountryName {
public:
    CTmcCountryName();
    ~CTmcCountryName();

    char m_data0[12];
};

class CTmcEventList {
public:
    CTmcEventList();
    ~CTmcEventList();

    char m_data0[20];
};

class CTmcHandle {
public:
    CTmcHandle();
    ~CTmcHandle();

    char m_data0[4];
};

class CTmcEventRange {
public:
    CTmcEventRange();
    ~CTmcEventRange();

    char m_data[4];
};

class CTmcCommandParameter {
public:
    char m_data0[4];
};

class CTmcCommandParameter2 {
public:
    CTmcCommandParameter2();
    CTmcCommandParameter2(CHBOutputStream &stream);

    CTmcCommandParameter m_0;
    CTmcCountryName m_4;
    CTmcEventList m_16;
    CTmcHandle m_36;
    CTmcHandle m_40;
    char m_unused44[12];
    CTmcEventRange m_56;
};

class ETmcValue3 {
public:
    char m_data0[4];
};

class CHBIntList {
public:
    int update(CHBOutputStream &) const __asm__("FUN_080ec7f4");
    int update2(CHBInputStream &) __asm__("FUN_080ec98c");

    char m_data0[16];
};

class STmcRecord1 {
public:
    char m_unused0[4];
    CHBIntList m_4;
    int m_20;
    unsigned short m_24;
    char m_unused26[2];
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    ETmcValue3 m_40;
    CHBString m_44;
    unsigned m_48;
    unsigned m_52;
};

class ETmcValue3_2 {
public:
    char m_data0[4];
};

class STmcRecord2 {
public:
    char m_unused0[4];
    CHBIntList m_4;
    int m_20;
    unsigned short m_24;
    char m_unused26[2];
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    ETmcValue3_2 m_40;
    CHBString m_44;
    unsigned m_48;
    unsigned m_52;
};

class CTmcEventData {
public:
    char m_data0[128];
};

class SEventStreamItem1 {
public:
    CTmcEventData m_0;
    unsigned m_128;
    unsigned m_132;
    unsigned m_136;
    unsigned m_140;
    unsigned m_144;
    unsigned m_148;
    unsigned m_152;
    unsigned short m_156;
    char m_unused158[2];
    long m_160;
    long m_164;
    CHBIntList m_168;
};

class SEventStreamItem2 {
public:
    CTmcEventData m_0;
    unsigned m_128;
    unsigned m_132;
    unsigned m_136;
    unsigned m_140;
    unsigned m_144;
    unsigned m_148;
    unsigned m_152;
    unsigned short m_156;
    char m_unused158[2];
    long m_160;
    long m_164;
    CHBIntList m_168;
};

class CTmcEventDataField {
public:
    int update3(CHBInputStream &) __asm__("FUN_080f5bbc");
    int update7(CHBOutputStream &) const __asm__("FUN_080f6058");

    char m_data0[20];
};

class CTmcEventDataPartA {
public:
    int update4(CHBInputStream &) __asm__("FUN_080f5d00");
    int update8(CHBOutputStream &) const __asm__("FUN_080f60c0");

    char m_data0[20];
};

class CTmcEventDataPartB {
public:
    int update5(CHBInputStream &) __asm__("FUN_080f5e14");
    int update9(CHBOutputStream &) const __asm__("FUN_080f6128");

    char m_data0[16];
};

class CTmcEventDataPartC {
public:
    int update6(CHBInputStream &) __asm__("FUN_080f5f28");
    int update10(CHBOutputStream &) const __asm__("FUN_080f618c");

    char m_data0[24];
};

class CTmcEventDataPartD {
public:
    char m_data0[16];
};

class SEventStreamItem5 {
public:
    int m_0;
    long m_4;
    long m_8;
    long m_12;
    unsigned short m_16;
    char m_unused18[2];
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CTmcEventDataField m_32;
    CTmcEventDataPartA m_52;
    CTmcEventDataPartB m_72;
    CTmcEventDataPartC m_88;
    CTmcEventDataPartD m_112;
    int m_128;
    unsigned short m_132;
    unsigned short m_134;
    long m_136;
    long m_140;
    long m_144;
    CHBString m_148;
};

class SEventStreamItem4 {
public:
    int m_0;
    long m_4;
    long m_8;
    long m_12;
    unsigned short m_16;
    char m_unused18[2];
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CTmcEventDataField m_32;
    CTmcEventDataPartA m_52;
    CTmcEventDataPartB m_72;
    CTmcEventDataPartC m_88;
    CTmcEventDataPartD m_112;
    int m_128;
    unsigned short m_132;
    unsigned short m_134;
    long m_136;
    long m_140;
    long m_144;
    CHBString m_148;
};

class CSGTmcDataClientRequestPartA {
public:
    int update11(CHBOutputStream &) const __asm__("FUN_080f8760");
    int update12(CHBInputStream &) __asm__("FUN_080f89ac");
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTmcDataClientRequest &value) __asm__("FUN_080f13fc");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CTmcCommandParameter &value) __asm__("FUN_080f3844");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned short &value) __asm__("FUN_0805e9ba");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ETmcValue3 &value) __asm__("FUN_080f412e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcRecord1 &value) __asm__("FUN_080f422c");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned short &value) __asm__("FUN_0805e99c");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, ETmcValue3_2 &value) __asm__("FUN_080f4110");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, STmcRecord2 &value) __asm__("FUN_080f43d4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CTmcEventData &value) __asm__("FUN_080f61f4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SEventStreamItem1 &value) __asm__("FUN_080f45a0");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, CTmcEventData &value) __asm__("FUN_080f5f9c");
CHBInputStream &operator>>(CHBInputStream &stream, SEventStreamItem2 &value) __asm__("FUN_080f528c");
CHBInputStream &operator>>(CHBInputStream &stream, CTmcEventDataPartD &value) __asm__("FUN_080f7ed8");
CHBInputStream &operator>>(CHBInputStream &stream, SEventStreamItem5 &value) __asm__("FUN_080f7674");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CTmcEventDataPartD &value) __asm__("FUN_080f7f18");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SEventStreamItem4 &value) __asm__("FUN_080f778c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTmcDataClientRequestPartA &value) __asm__("FUN_080f87c8");
CHBInputStream &operator>>(CHBInputStream &stream, CSGTmcDataClientRequestPartA &value) __asm__("FUN_080f8a20");

CSGTmcDataClientRequest2::CSGTmcDataClientRequest2(CHBOutputStream &stream)
{
    stream << m_0;
}

CTmcCommandParameter2::CTmcCommandParameter2()
{
}

CTmcCommandParameter2::CTmcCommandParameter2(CHBOutputStream &stream)
{
    stream << m_0;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const STmcRecord1 &value)
{
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    stream << value.m_48;
    stream << value.m_52;
    value.m_4.update(stream);
    stream << value.m_20;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, STmcRecord2 &value)
{
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    stream >> value.m_48;
    stream >> value.m_52;
    value.m_4.update2(stream);
    stream >> value.m_20;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SEventStreamItem1 &value)
{
    stream << value.m_128;
    stream << value.m_132;
    stream << value.m_136;
    stream << value.m_156;
    stream << value.m_140;
    stream << value.m_144;
    stream << value.m_148;
    stream << value.m_152;
    stream << value.m_160;
    stream << value.m_164;
    value.m_168.update(stream);
    return stream << value.m_0;
}

CHBInputStream &operator>>(CHBInputStream &stream, SEventStreamItem2 &value)
{
    stream >> value.m_128;
    stream >> value.m_132;
    stream >> value.m_136;
    stream >> value.m_156;
    stream >> value.m_140;
    stream >> value.m_144;
    stream >> value.m_148;
    stream >> value.m_152;
    stream >> value.m_160;
    stream >> value.m_164;
    value.m_168.update2(stream);
    return stream >> value.m_0;
}

CHBInputStream &operator>>(CHBInputStream &stream, SEventStreamItem5 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    value.m_32.update3(stream);
    value.m_52.update4(stream);
    value.m_72.update5(stream);
    value.m_88.update6(stream);
    stream >> value.m_128;
    stream >> value.m_132;
    stream >> value.m_134;
    stream >> value.m_136;
    stream >> value.m_140;
    stream >> value.m_144;
    stream >> value.m_112;
    stream >> value.m_148;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SEventStreamItem4 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    value.m_32.update7(stream);
    value.m_52.update8(stream);
    value.m_72.update9(stream);
    value.m_88.update10(stream);
    stream << value.m_128;
    stream << value.m_132;
    stream << value.m_134;
    stream << value.m_136;
    stream << value.m_140;
    stream << value.m_144;
    stream << value.m_112;
    stream << value.m_148;
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGTmcDataClientRequestPartA &value)
{
    value.update11(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSGTmcDataClientRequestPartA &value)
{
    value.update12(stream);
    return stream;
}
