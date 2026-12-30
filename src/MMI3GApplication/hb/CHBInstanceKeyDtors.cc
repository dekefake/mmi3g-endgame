/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBInstanceKeyD2Ev=0x080830c8 _ZN23CHBMOSTConfigManagerKeyD1Ev=0x08c59afc _ZTV23CHBMOSTConfigManagerKey=0x09801c0c _ZdlPv=0x0807e414 */
#pragma interface

class CHBInstanceKey {
public:
    virtual ~CHBInstanceKey();
};

class CHBMOSTConfigManagerKey : public CHBInstanceKey {
public:
    virtual ~CHBMOSTConfigManagerKey();
};

CHBMOSTConfigManagerKey::~CHBMOSTConfigManagerKey()
{
}
