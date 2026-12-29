/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CHBDmsSqlFacadeKey=0x099306fc _ZN18CHBThreadLocalBaseD2Ev=0x080830c8 _ZN18CHBDmsSqlFacadeKeyD0Ev=0x08f60e70 _ZdlPv=0x0807e414 */

#pragma interface

class CHBThreadLocalBase {
public:
    virtual ~CHBThreadLocalBase();
};

class CHBDmsSqlFacadeKey : public CHBThreadLocalBase {
public:
    virtual ~CHBDmsSqlFacadeKey();
};

CHBDmsSqlFacadeKey::~CHBDmsSqlFacadeKey()
{
}
