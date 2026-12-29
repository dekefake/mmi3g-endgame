/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CBrowserHomePage=0x094ec9d4 _ZN15CBrowserHeadersC1Ev=0x08f6f34c _ZN16CBrowserHomePageC1Ev=0x083acc40 */
#include "CHBString.h"

#pragma interface

class CBrowserHeaders {
public:
    CBrowserHeaders();

    int m_0;
};

class CBrowserHomePage {
public:
    CBrowserHomePage();
    virtual ~CBrowserHomePage();

private:
    int m_4;
    CHBString m_8;
    CHBString m_12;
    CBrowserHeaders m_16;
};

CBrowserHomePage::CBrowserHomePage()
    : m_4(1)
{
}
