/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_08db3e6c");

    short m_0;
    char m_unused2[2];
    CHBString m_4;
    int m_8;
    CHBString m_12;
    int m_16;
};

class CHBPairList {
public:
    CHBPairList &operator=(const CHBPairList &other) __asm__("FUN_080b1208");

    char m_data0[16];
};

class SData2 {
public:
    SData2 &operator=(const SData2 &other) __asm__("FUN_08db4004");

    CHBString m_0;
    CHBPairList m_4;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

class CNavEntries {
public:
    CNavEntries &operator=(const CNavEntries &other) __asm__("FUN_08db1bf0");

    char m_data0[16];
};

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    char m_data[4];
};

class SData3 {
public:
    SData3 &operator=(const SData3 &other) __asm__("FUN_08db41cc");

    CNavEntries m_0;
    CHBString m_16;
    CHBString m_20;
    CNavLocation m_24;
};

SData &SData::operator=(const SData &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    return *this;
}

SData2 &SData2::operator=(const SData2 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    return *this;
}

SData3 &SData3::operator=(const SData3 &other)
{
    m_0 = other.m_0;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    return *this;
}
