/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGSignPostElementC1Ev=0x08336920 _ZTV17CGSignPostElement=0x0948a870 */
#pragma interface

#include "CHBString.h"

class CGSignPostElement {
public:
    virtual void vf00();
    CGSignPostElement();

private:
    int m_4;
    CHBString m_8;
};

CGSignPostElement::CGSignPostElement() : m_4(0)
{
}
