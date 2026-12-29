/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV11CDiagObject=0x09594934 _ZN9CHBStringD1Ev=0x08077774 _ZN11CDiagObjectD1Ev=0x085e4dc0 _ZN11CDiagObjectD0Ev=0x085e4de0 _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CDiagObject {
public:
    virtual ~CDiagObject();

private:
    CHBString m_4;
};

CDiagObject::~CDiagObject()
{
}
