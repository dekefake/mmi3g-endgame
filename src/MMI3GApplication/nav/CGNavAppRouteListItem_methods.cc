/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CNavLocationC1Ev=0x08343ed8 _ZN12CNavSignpostC1Ev=0x08340e70 _ZN13SHbListItem36C1ERKS_=0x083365fc _ZN14CGSignPostInfoC1ERKS_=0x08163a24 _ZN15CNavGeoPositionC1ERKS_=0x08340424 _ZN16CGMapFeatureInfoC1Ei=0x08338c0c _ZN16CNavManeuverListC1Ev=0x0833fb94 _ZN17CGCalculationListC1Ev=0x08335cf4 _ZN18CGNavAppAttributeKC1Ev=0x080fe408 _ZN18CGNavAppAttributeVC1Ev=0x08339e40 _ZN19CGSignPostItemEntryC1EiP9CHBString=0x08336944 _ZN19CMapFeatureInfoDataC1Ei=0x08114f2c _ZN21CGNavAppRouteListItemC1Ev=0x08335d48 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CNavRouteC1Ev=0x0833eed4 _ZTV16CGMapFeatureInfo=0x0948ae38 _ZTV19CGSignPostItemEntry=0x0948a870 */
#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;

class CGCalculationList {
public:
    CGCalculationList();
    ~CGCalculationList();

    char m_data0[16];
};

class CNavRoute {
public:
    CNavRoute();
    ~CNavRoute();

    char m_data0[136];
};

class CGNavAppAttributeK {
public:
    CGNavAppAttributeK();
    ~CGNavAppAttributeK();

    char m_data[4];
};

class CGNavAppRouteListItem {
public:
    CGNavAppRouteListItem();

    int m_0;
    CGCalculationList m_4;
    CNavRoute m_20;
    CGNavAppAttributeK m_156;
};

class SData {
public:
    int update(CHBOutputStream &) const __asm__("FUN_08335ebc");

    char m_data0[16];
};

class CNavLocationElements {
public:
    int update2(CHBOutputStream &) const __asm__("FUN_081095c8");
    int update4(CHBInputStream &) __asm__("FUN_08109e5c");

    char m_data[4];
};

class SHbStreamItem6 {
public:
    long m_0;
    SData m_4;
    CNavRoute m_20;
    CNavLocationElements m_156;
};

class SData2 {
public:
    int update3(CHBInputStream &) __asm__("FUN_083360d0");

    char m_data0[16];
};

class SEventStreamItem7 {
public:
    long m_0;
    SData2 m_4;
    CNavRoute m_20;
    CNavLocationElements m_156;
};

class CNavManeuverList {
public:
    CNavManeuverList();
    ~CNavManeuverList();

    char m_data0[24];
};

class CNavGeoPosition {
public:
    CNavGeoPosition(const CNavGeoPosition &other);
    ~CNavGeoPosition();

    char m_data0[8];
};

class CGSignPostInfo {
public:
    CGSignPostInfo(const CGSignPostInfo &other);
    ~CGSignPostInfo();

    char m_data[4];
};

class SHbListItem36 {
public:
    SHbListItem36(const SHbListItem36 &other);

    int m_0;
    char m_unused4[4];
    CHBString m_8;
    int m_12;
    CNavManeuverList m_16;
    CNavGeoPosition m_40;
    CGSignPostInfo m_48;
};

class CGSignPostItemEntry {
public:
    CGSignPostItemEntry(int value, CHBString *text);
    virtual void vf00();

    int m_4;
    CHBString m_8;
};

class CMapFeatureInfoData {
public:
    CMapFeatureInfoData(int);
    ~CMapFeatureInfoData();

    char m_data[4];
};

class CGMapFeatureInfo {
public:
    CGMapFeatureInfo(int value);
    virtual void vf00();

    CMapFeatureInfoData m_4;
};

class CNavLocation {
public:
    CNavLocation();
    ~CNavLocation();

    char m_data0[32];
};

class CNavSignpost {
public:
    CNavSignpost();
    ~CNavSignpost();

    char m_data0[24];
};

class CGNavAppAttributeV {
public:
    CGNavAppAttributeV();

    int m_0;
    CNavLocation m_4;
    CNavLocation m_36;
    CNavLocation m_68;
    CNavSignpost m_100;
    CNavSignpost m_124;
    CNavSignpost m_148;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavRoute &value) __asm__("FUN_0833f2cc");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SHbStreamItem6 &value) __asm__("FUN_08335fa0");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, CNavRoute &value) __asm__("FUN_0833f22c");
CHBInputStream &operator>>(CHBInputStream &stream, SEventStreamItem7 &value) __asm__("FUN_08336260");

CGNavAppRouteListItem::CGNavAppRouteListItem()
    : m_0(0)
{
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHbStreamItem6 &value)
{
    stream << value.m_0;
    value.m_4.update(stream);
    stream << value.m_20;
    value.m_156.update2(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SEventStreamItem7 &value)
{
    stream >> value.m_0;
    value.m_4.update3(stream);
    stream >> value.m_20;
    value.m_156.update4(stream);
    return stream;
}

SHbListItem36::SHbListItem36(const SHbListItem36 &other)
    : m_0(other.m_0), m_8(other.m_8), m_12(other.m_12), m_40(other.m_40), m_48(other.m_48)
{
}

CGSignPostItemEntry::CGSignPostItemEntry(int value, CHBString *text)
    : m_4(value), m_8(*text)
{
}

CGMapFeatureInfo::CGMapFeatureInfo(int value)
    : m_4(value + 4)
{
}

CGNavAppAttributeV::CGNavAppAttributeV()
    : m_0(0)
{
}
