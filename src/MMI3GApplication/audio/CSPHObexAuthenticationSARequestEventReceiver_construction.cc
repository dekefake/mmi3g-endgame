/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN5SDataC1ERKS_=0x090e8930 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData {
public:
    SData(const SData &other);

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

SData::SData(const SData &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}
