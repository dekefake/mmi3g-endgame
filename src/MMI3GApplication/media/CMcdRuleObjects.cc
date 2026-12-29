/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV8CMcdRule=0x0951d26c _ZN9CHBStringD1Ev=0x08077774 _ZN8CMcdRuleD0Ev=0x08467b78 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CMcdRule {
public:
    virtual ~CMcdRule();

private:
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
};

CMcdRule::~CMcdRule()
{
}
