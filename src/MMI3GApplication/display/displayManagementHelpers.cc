/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CHBString.h"

extern const CHBTraceInfo traceContextSwitch __asm__("d_09ce2484");
extern const CHBTraceInfo traceDisplayOpacity __asm__("d_09ce2628");
extern const CHBTraceInfo traceOpacityToPercent __asm__("d_09ce2730");

int opacityAbsToPercentage(const int &opacity) __asm__("FUN_085f03c8");

class CContextSwitch {
public:
    void applyWithFlag(int a, int b, const int &flag) __asm__("FUN_085eacf4");
    void apply(int a, int b) __asm__("FUN_085ead14");
};

class CDisplayOpacityMap {
public:
    int getRawOpacity(int id) __asm__("FUN_085eeaf8");
    int getOpacityPercentage(int id) __asm__("FUN_085eeb60");
};

struct CDisplayNamedItem1 {
    CDisplayNamedItem1 &operator=(const CDisplayNamedItem1 &other) __asm__("FUN_085f7180");

    int m_id;
    CHBString m_name;
};

struct CDisplayNamedItem2 {
    CDisplayNamedItem2 &operator=(const CDisplayNamedItem2 &other) __asm__("FUN_085f73e8");

    int m_id;
    CHBString m_name;
};

struct CDisplayDetailItem1 {
    CDisplayDetailItem1 &operator=(const CDisplayDetailItem1 &other) __asm__("FUN_085f7238");

    int m_0;
    int m_1;
    int m_2;
    int m_3;
    int m_4;
    char m_5;
    int m_6;
    int m_7;
    CHBString m_name;
};

struct CDisplayDetailItem2 {
    CDisplayDetailItem2 &operator=(const CDisplayDetailItem2 &other) __asm__("FUN_085f749c");

    int m_0;
    int m_1;
    int m_2;
    char m_3;
    int m_4;
    CHBString m_name;
};

struct CDisplayEqualList1 {
    int compareItems(int otherData, int count) __asm__("FUN_085f7fb0");
    int equals(const CDisplayEqualList1 &other) const __asm__("FUN_085f8028");

    int m_count;
    int m_capacity;
    int m_data;
};

struct CDisplayEqualList2 {
    int compareItems(int otherData, int count) __asm__("FUN_085f8054");
    int equals(const CDisplayEqualList2 &other) const __asm__("FUN_085f80cc");

    int m_count;
    int m_capacity;
    int m_data;
};

void CContextSwitch::apply(int a, int b)
{
    CHBTrace trace(&traceContextSwitch);
    int flag = 1;
    applyWithFlag(a, b, flag);
}

int CDisplayOpacityMap::getOpacityPercentage(int id)
{
    CHBTrace trace(&traceDisplayOpacity);
    int raw = getRawOpacity(id);
    return opacityAbsToPercentage(raw);
}

int opacityAbsToPercentage(const int &opacity)
{
    CHBTrace trace(&traceOpacityToPercent);
    return opacity / 255 * 100;
}

CDisplayNamedItem1 &CDisplayNamedItem1::operator=(const CDisplayNamedItem1 &other)
{
    if (&other != this) {
        m_id = other.m_id;
        m_name = other.m_name;
    }
    return *this;
}

CDisplayNamedItem2 &CDisplayNamedItem2::operator=(const CDisplayNamedItem2 &other)
{
    if (&other != this) {
        m_id = other.m_id;
        m_name = other.m_name;
    }
    return *this;
}

CDisplayDetailItem1 &CDisplayDetailItem1::operator=(const CDisplayDetailItem1 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_1 = other.m_1;
        m_2 = other.m_2;
        m_3 = other.m_3;
        m_4 = other.m_4;
        m_5 = other.m_5;
        m_6 = other.m_6;
        m_7 = other.m_7;
        m_name = other.m_name;
    }
    return *this;
}

CDisplayDetailItem2 &CDisplayDetailItem2::operator=(const CDisplayDetailItem2 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_1 = other.m_1;
        m_2 = other.m_2;
        m_3 = other.m_3;
        m_4 = other.m_4;
        m_name = other.m_name;
    }
    return *this;
}

int CDisplayEqualList1::equals(const CDisplayEqualList1 &other) const
{
    int equal = 0;
    if (m_count == other.m_count) {
        if (m_count != 0)
            equal = ((CDisplayEqualList1 *)m_data)->compareItems(other.m_data, m_count);
        else
            equal = 1;
    }
    return equal;
}

int CDisplayEqualList2::equals(const CDisplayEqualList2 &other) const
{
    int equal = 0;
    if (m_count == other.m_count) {
        if (m_count != 0)
            equal = ((CDisplayEqualList2 *)m_data)->compareItems(other.m_data, m_count);
        else
            equal = 1;
    }
    return equal;
}
