/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CHBEZPlusSlim=0x094f3f3c _ZN13CHBEZPlusSlimD1Ev=0x083c49cc _ZN13CHBEZPlusSlimD0Ev=0x083c49e4 _ZTV20CBrowserSystemAccess=0x094f48a4 _ZN20CBrowserSystemAccessD1Ev=0x083c63b0 _ZN20CBrowserSystemAccessD0Ev=0x083c63c8 _ZdlPv=0x0807e414 */

#pragma interface

class CHBEZPlusSlim {
public:
    virtual ~CHBEZPlusSlim();
};

class CBrowserSystemAccess {
public:
    virtual ~CBrowserSystemAccess();
};
CHBEZPlusSlim::~CHBEZPlusSlim()
{
}

CBrowserSystemAccess::~CBrowserSystemAccess()
{
}
