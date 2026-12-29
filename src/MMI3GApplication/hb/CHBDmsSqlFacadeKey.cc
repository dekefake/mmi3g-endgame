/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV18CHBDmsSqlFacadeKey=0x099306fc _ZN18CHBThreadLocalBaseC2Ev=0x08083068 _ZN18CHBThreadLocalBaseD2Ev=0x080830c8 _ZN18CHBDmsSqlFacadeKeyC1Ev=0x08f603b4 _ZN18CHBDmsSqlFacadeKeyD1Ev=0x08f60df4 _ZN18CHBDmsSqlFacadeKeyD0Ev=0x08f60e70 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBThreadLocalBase.h"

class CHBDmsSqlFacadeKey : public CHBThreadLocalBase {
public:
    CHBDmsSqlFacadeKey();
    virtual ~CHBDmsSqlFacadeKey();
};

CHBDmsSqlFacadeKey::CHBDmsSqlFacadeKey()
{
}

CHBDmsSqlFacadeKey::~CHBDmsSqlFacadeKey()
{
}
