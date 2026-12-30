/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavLinkNumberC1Ev=0x08e34614 _ZTV14CNavLinkNumber=0x09869024 */
#pragma interface

#include "CHBString.h"

class CNavLinkNumber {
public:
    virtual void vf00();
    CNavLinkNumber();

private:
    int m_4;
    CHBString m_8;
};

CNavLinkNumber::CNavLinkNumber() : m_4(0)
{
}
