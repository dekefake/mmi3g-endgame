/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV8CMcdRule=0x0951d26c _ZN9CHBStringC1ERKS_=0x08078b38 _ZN8CMcdRuleC1ERKS_=0x084678d0 _ZN9CHBStringD1Ev=0x08077774 _ZN8CMcdRuleD1Ev=0x08467b40 */
#include "CHBString.h"

#pragma interface

class CMcdRule {
public:
    CMcdRule(const CMcdRule &other);
    virtual ~CMcdRule();

private:
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    int m_16;
};

CMcdRule::CMcdRule(const CMcdRule &other)
    : m_4(other.m_4), m_8(other.m_8), m_12(other.m_12)
{
    m_16 = other.m_16;
}

CMcdRule::~CMcdRule()
{
}
