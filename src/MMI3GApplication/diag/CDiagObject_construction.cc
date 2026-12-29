/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CDiagObjectC1EP9CHBString=0x085e4d98 _ZTV11CDiagObject=0x09594934 */
#include "CHBString.h"

class CDiagObject {
public:
    CDiagObject(CHBString *text);
    virtual void vf00();

    CHBString m_4;
};

CDiagObject::CDiagObject(CHBString *text)
{
    m_4 = *text;
}
