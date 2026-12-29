/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNaviContainerC1Ev=0x085cfef0 _ZN20CNavLocationNameListC1Ev=0x085cfb3c */
#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;
class CNavRouteOptionCriteria;
class CNavRecordAo;

class ENavValue8 {
public:
    char m_data0[4];
};

class SData {
public:
    int update(CHBOutputStream &) const __asm__("FUN_085cc8ac");

    char m_data[4];
};

class SHbStreamItem33 {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
    unsigned m_28;
    unsigned m_32;
    unsigned m_36;
    ENavValue8 m_40;
    SData m_44;
};

class ENavValue8_2 {
public:
    char m_data0[4];
};

class SData2 {
public:
    int update2(CHBInputStream &) __asm__("FUN_085ccba4");

    char m_data[4];
};

class SHbStreamItem30 {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    unsigned m_16;
    unsigned m_20;
    unsigned m_24;
    unsigned m_28;
    unsigned m_32;
    unsigned m_36;
    ENavValue8_2 m_40;
    SData2 m_44;
};

class SData3 {
public:
    int update3(CHBOutputStream &) const __asm__("FUN_085ce504");

    char m_data0[20];
};

class SHbStreamItem36 {
public:
    int m_0;
    int m_4;
    SData3 m_8;
    CHBString m_28;
    CHBString m_32;
    long m_36;
    long m_40;
};

class SData4 {
public:
    int update4(CHBInputStream &) __asm__("FUN_085ce878");

    char m_data0[20];
};

class SHbStreamItem40 {
public:
    int m_0;
    int m_4;
    SData4 m_8;
    CHBString m_28;
    CHBString m_32;
    long m_36;
    long m_40;
};

class SData5 {
public:
    char m_data[4];
};

class CRouteOptionsDescription {
public:
    void query(CNavRouteOptionCriteria &options) __asm__("FUN_085cee14");
    void convertFrom(const CNavRecordAo &options) __asm__("FUN_085cee48");

    int m_0;
    SData5 m_4;
};

class CNavLocationNameList {
public:
    CNavLocationNameList();
    ~CNavLocationNameList();

    char m_data0[32];
};

class CNaviContainer {
public:
    CNaviContainer();

    short m_0;
    char m_unused2[2];
    int m_4;
    CNavLocationNameList m_8;
    CNavLocationNameList m_40;
    CNavLocationNameList m_72;
};

class CHbRecordL {
public:
    int opL(SData5 *) __asm__("FUN_0833e986");

    char m_data[4];
};

class CNavRouteOptionCriteria {
public:
    void setPreference(const int &) __asm__("FUN_0833e962");

    CHbRecordL m_0;
};

class CNavRecordAp {
public:
    int opAp(SData5 *) const __asm__("FUN_0833e974");

    char m_data[4];
};

class CNavRecordAo {
public:
    void opAo(CRouteOptionsDescription *) const __asm__("FUN_0833e950");

    CNavRecordAp m_0;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const ENavValue8 &value) __asm__("FUN_085cc88e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SHbStreamItem33 &value) __asm__("FUN_085cc914");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CHBInputStream &operator>>(CHBInputStream &stream, ENavValue8_2 &value) __asm__("FUN_085cc870");
CHBInputStream &operator>>(CHBInputStream &stream, SHbStreamItem30 &value) __asm__("FUN_085ccc18");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SHbStreamItem36 &value) __asm__("FUN_085ce56c");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, SHbStreamItem40 &value) __asm__("FUN_085ce8ec");

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHbStreamItem33 &value)
{
    stream << value.m_0;
    stream << value.m_4;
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

CHBInputStream &operator>>(CHBInputStream &stream, SHbStreamItem30 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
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

CHBOutputStream &operator<<(CHBOutputStream &stream, const SHbStreamItem36 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.update3(stream);
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SHbStreamItem40 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_8.update4(stream);
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    return stream;
}

void CRouteOptionsDescription::query(CNavRouteOptionCriteria &options)
{
    options.setPreference(m_0);
    options.m_0.opL(&m_4);
}

void CRouteOptionsDescription::convertFrom(const CNavRecordAo &options)
{
    options.opAo(this);
    options.m_0.opAp(&m_4);
}

CNaviContainer::CNaviContainer()
    : m_0(10), m_4(1)
{
}
