/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV13CBSSValueBase=0x095204d0 _ZN13CBSSValueBaseC2Ev=0x084814c8 */
#include "CHBString.h"

#pragma interface

class CBSSValueBase {
public:
    CBSSValueBase();
    virtual ~CBSSValueBase();

private:
    CHBString m_4;
};

CBSSValueBase::CBSSValueBase()
{
}
