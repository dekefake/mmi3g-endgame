/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV10CBtObject2=0x09521a5c _ZN9CHBStringD1Ev=0x08077774 _ZN10CBtObject2D1Ev=0x08485f90 _ZN10CBtObject2D0Ev=0x08485fb0 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CBtObject2 {
public:
    virtual ~CBtObject2();

private:
    CHBString m_4;
};

CBtObject2::~CBtObject2()
{
}
