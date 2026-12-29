/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SHbListItem13C1ERKS_=0x0833ca68 _ZN13SHbListItem14C1ERKS_=0x0833a6f0 _ZN13SHbListItem35C1ERKS_=0x0833a4c0 _ZN15CNavGeoPositionC1ERKS_=0x08340424 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SHbListItem35 {
public:
    SHbListItem35(const SHbListItem35 &other);

    int m_0;
    int m_4;
    CHBString m_8;
};

class SHbListItem14 {
public:
    SHbListItem14(const SHbListItem14 &other);

    signed char m_0;
    char m_unused1[3];
    CHBString m_4;
    int m_8;
};

class CNavGeoPosition {
public:
    CNavGeoPosition(const CNavGeoPosition &other);

    char m_data0[8];
};

class SHbListItem13 {
public:
    SHbListItem13(const SHbListItem13 &other);

    CHBString m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    CNavGeoPosition m_36;
    CHBString m_44;
    CHBString m_48;
    int m_52;
    CHBString m_56;
    CHBString m_60;
    int m_64;
};

SHbListItem35::SHbListItem35(const SHbListItem35 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

SHbListItem14::SHbListItem14(const SHbListItem14 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

SHbListItem13::SHbListItem13(const SHbListItem13 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32), m_36(other.m_36), m_44(other.m_44), m_48(other.m_48), m_52(other.m_52), m_56(other.m_56), m_60(other.m_60), m_64(other.m_64)
{
}
