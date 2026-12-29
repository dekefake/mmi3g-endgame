/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGOpenGLValueC1Ev=0x08d0d4b8 _ZN16SMapviewerItem42C1Ev=0x08d0d604 */
#include "CHBString.h"

class CGOpenGLValue {
public:
    CGOpenGLValue();

    int m_0;
};

class SMapviewerItem42 {
public:
    SMapviewerItem42();

private:
    CHBString m_0;
    CGOpenGLValue m_4;
};

SMapviewerItem42::SMapviewerItem42()
{
}
