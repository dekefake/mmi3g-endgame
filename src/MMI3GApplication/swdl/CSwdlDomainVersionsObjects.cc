/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN19CSwdlDomainVersionsC1Ev=0x08607c94 */
#include "CHBString.h"

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CSwdlDomainVersions {
public:
    CSwdlDomainVersions();

private:
    CHBString m_0;
    CNavStringList m_4;
    int m_8[3];
    CNavStringList m_20;
};

CSwdlDomainVersions::CSwdlDomainVersions()
{
}
