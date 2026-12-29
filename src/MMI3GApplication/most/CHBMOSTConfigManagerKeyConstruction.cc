/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CHBMOSTConfigManagerKey=0x09801c0c _ZN18CHBThreadLocalBaseD2Ev=0x080830c8 _ZN23CHBMOSTConfigManagerKeyD0Ev=0x08c59b78 _ZdlPv=0x0807e414 */

#pragma interface

class CHBThreadLocalBase {
public:
    virtual ~CHBThreadLocalBase();
};

class CHBMOSTConfigManagerKey : public CHBThreadLocalBase {
public:
    virtual ~CHBMOSTConfigManagerKey();
};

CHBMOSTConfigManagerKey::~CHBMOSTConfigManagerKey()
{
}
