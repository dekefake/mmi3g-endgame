/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12SNavListBox4C1ERKS_=0x0833ee00 _ZN15CNavGeoPositionC1ERKS_=0x08340424 _ZN5SDataC1ERKS_=0x083408ac _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CNavRouteC1ERKS_=0x0833ee94 */
#include "CHBString.h"

class CGManeuverElement;
class CGSignPostText;

class SNavListBox4 {
public:
    SNavListBox4(const SNavListBox4 &other);

    char m_data0[128];
};

class CNavRoute {
public:
    CNavRoute(const CNavRoute &other);

    SNavListBox4 m_0;
    CHBString m_128;
    int m_132;
};

class CGManeuverElements {
public:
    void update() __asm__("FUN_083403d4");
    CGManeuverElements *append(const CGManeuverElement &element) __asm__("FUN_083403f0");
};

class CNavGeoPosition {
public:
    CNavGeoPosition(const CNavGeoPosition &other);

    char m_data[4];
};

class SData {
public:
    SData(const SData &other);

    int m_0;
    int m_4;
    CHBString m_8;
    CNavGeoPosition m_12;
};

class CGSignPostTexts {
public:
    void update2() __asm__("FUN_0834176c");
    CGSignPostTexts *append2(const CGSignPostText &text) __asm__("FUN_08341788");
};

CNavRoute::CNavRoute(const CNavRoute &other)
    : m_0(other.m_0), m_128(other.m_128), m_132(other.m_132)
{
}

CGManeuverElements *CGManeuverElements::append(const CGManeuverElement &element)
{
    update();
    return this;
}

SData::SData(const SData &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12)
{
}

CGSignPostTexts *CGSignPostTexts::append2(const CGSignPostText &text)
{
    update2();
    return this;
}
