/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN5SDataC1ERKS_=0x09111464 _ZN6SData2C1ERKS_=0x0911148c _ZN9CHBStringC1ERKS_=0x08078b38 */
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
    int m_4;
};

SData::SData(const SData &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}

SData2::SData2(const SData2 &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}
