/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListC1Ev=0x080642b0 _ZN19CSwdlDomainVersionsC1Ev=0x08607c94 */
#include "CHBString.h"
#include "CHBStringList.h"

class CSwdlDomainVersions {
public:
    CSwdlDomainVersions();

private:
    CHBString m_0;
    CHBStringList m_4;
    CHBStringList m_20;
};

CSwdlDomainVersions::CSwdlDomainVersions()
{
}
