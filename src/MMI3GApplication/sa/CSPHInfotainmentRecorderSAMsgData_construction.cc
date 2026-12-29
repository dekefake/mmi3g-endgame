/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN5SDataC1ERKS_=0x090ca458 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData {
public:
    SData(const SData &other);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    CHBString m_24;
};

SData::SData(const SData &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24)
{
}
