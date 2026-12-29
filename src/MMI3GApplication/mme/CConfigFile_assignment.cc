/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CHBPairList {
public:
    CHBPairList &operator=(const CHBPairList &other) __asm__("FUN_080b1208");

    char m_data[4];
};

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_083eba38");

    CHBString m_0;
    CHBPairList m_4;
};

class SData2 {
public:
    SData2 &operator=(const SData2 &other) __asm__("FUN_083ebf7c");

    char m_data[4];
};

class SData3 {
public:
    SData3 &operator=(const SData3 &other) __asm__("FUN_083ebfbc");

    CHBString m_0;
    SData2 m_4;
};

class SData4 {
public:
    char m_data[4];
};

class SData5 {
public:
    SData5 &operator=(const SData5 &other) __asm__("FUN_083f1178");

    int m_0;
    int m_4;
    CHBString m_8;
    SData4 m_12;
};

int assign(SData4 *, const SData4 *) __asm__("FUN_083f1138");

SData &SData::operator=(const SData &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    return *this;
}

SData3 &SData3::operator=(const SData3 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    return *this;
}

SData5 &SData5::operator=(const SData5 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    assign(&m_12, &other.m_12);
    return *this;
}
