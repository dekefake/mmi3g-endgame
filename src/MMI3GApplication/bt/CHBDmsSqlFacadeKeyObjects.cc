/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CHBDmsSqlFacadeKey=0x099306fc _ZN18CHBThreadLocalBaseC2Ev=0x08083068 _ZN18CHBDmsSqlFacadeKeyC1Ev=0x08f603b4 */

#pragma interface

class CHBThreadLocalBase {
public:
    CHBThreadLocalBase();
    virtual ~CHBThreadLocalBase();
};

class CHBDmsSqlFacadeKey : public CHBThreadLocalBase {
public:
    CHBDmsSqlFacadeKey();
    virtual ~CHBDmsSqlFacadeKey();
};

CHBDmsSqlFacadeKey::CHBDmsSqlFacadeKey()
{
}
