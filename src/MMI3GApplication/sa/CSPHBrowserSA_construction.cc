/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN5SDataC1ERKS_=0x090983fc _ZN6SData2C1ERKS_=0x09098438 _ZN6SData3C1ERKS_=0x09098498 _ZN6SData4C1ERKS_=0x0909b148 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData {
public:
    SData(const SData &other);

    CHBString m_0;
    int m_4;
};

class SData2 {
public:
    SData2(const SData2 &other);

    CHBString m_0;
    CHBString m_4;
    int m_8;
    int m_12;
};

class SData3 {
public:
    SData3(const SData3 &other);

    CHBString m_0;
    int m_4;
    int m_8;
};

class SData4 {
public:
    SData4(const SData4 &other);

    int m_0;
    int m_4;
    CHBString m_8;
};

SData::SData(const SData &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}

SData2::SData2(const SData2 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12)
{
}

SData3::SData3(const SData3 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

SData4::SData4(const SData4 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}
