/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV24CBrowserScrollbarObject2=0x0993e0e4 _ZN9CHBStringC1EPKc=0x08078040 _ZN24CBrowserScrollbarObject2C1Ev=0x08f8e180 */
#include "CHBString.h"

#pragma interface

class CBrowserScrollbarObject2 {
public:
    CBrowserScrollbarObject2();
    virtual ~CBrowserScrollbarObject2();

private:
    CHBString m_4;
    int m_8;
    int m_12;
};

extern const char textSrvHbdrv0[] __asm__("s_0993e0f4");

CBrowserScrollbarObject2::CBrowserScrollbarObject2()
    : m_4(textSrvHbdrv0)
{
    m_8 = 10;
    m_12 = 5000;
}
