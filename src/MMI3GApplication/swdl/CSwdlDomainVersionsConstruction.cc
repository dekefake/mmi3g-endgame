/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN9CHBStringD2Ev=0x08077774 _ZN19CSwdlDomainVersionsD1Ev=0x08607c60 */

#include "CHBString.h"
#include "CHBStringList.h"

class CSwdlDomainVersions : public CHBString {
public:
    ~CSwdlDomainVersions();

private:
    CHBStringList m_4;
    CHBStringList m_20;
};

CSwdlDomainVersions::~CSwdlDomainVersions()
{
}
