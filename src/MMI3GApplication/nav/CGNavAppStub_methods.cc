/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CNavGeoPosD1Ev=0x0834043a _ZN12CNavSignpostD1Ev=0x08052a70 _ZN12SHbElement24D1Ev=0x0816d848 _ZN17CGMapManeuverInfoD1Ev=0x0833fb48 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CGMapManeuverInfo {
public:
    ~CGMapManeuverInfo();

    char m_data0[24];
};

class CNavGeoPos {
public:
    ~CNavGeoPos();

    char m_data0[8];
};

class CNavSignpost {
public:
    ~CNavSignpost();
    CNavSignpost &operator=(const CNavSignpost &other) __asm__("FUN_08341458");

    char m_data[4];
};

class SHbElement24 {
public:
    ~SHbElement24();

    char m_unused0[8];
    CHBString m_8;
    char m_unused12[4];
    CGMapManeuverInfo m_16;
    CNavGeoPos m_40;
    CNavSignpost m_48;
};

class CGMapJVSymbol {
public:
    CGMapJVSymbol &operator=(const CGMapJVSymbol &other) __asm__("FUN_08340234");

    char m_data0[24];
};

class CNavGeoPosition {
public:
    CNavGeoPosition &operator=(const CNavGeoPosition &other) __asm__("FUN_08340678");

    char m_data0[8];
};

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_08170194");

    int m_0;
    int m_4;
    CHBString m_8;
    int m_12;
    CGMapJVSymbol m_16;
    CNavGeoPosition m_40;
    CNavSignpost m_48;
};

SHbElement24::~SHbElement24()
{
}

SData &SData::operator=(const SData &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_40 = other.m_40;
    m_48 = other.m_48;
    return *this;
}
