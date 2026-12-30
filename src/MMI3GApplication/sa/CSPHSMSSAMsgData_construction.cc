/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN5SDataC1ERKS_=0x090f7008 _ZN6SData2C1ERKS_=0x090f703c _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData {
public:
    SData(const SData &other);

    CHBString m_0;
    CHBString m_4;
    int m_8;
};

class SData2 {
public:
    SData2(const SData2 &other);

    CHBString m_0;
    CHBString m_4;
    int m_8;
};

SData::SData(const SData &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

SData2::SData2(const SData2 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}
