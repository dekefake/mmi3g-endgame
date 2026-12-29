/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CHBMOSTConfigManagerKey=0x09801c0c _ZN18CHBThreadLocalBaseC2Ev=0x08083068 _ZN23CHBMOSTConfigManagerKeyC1Ev=0x08c58fe4 */

#pragma interface

class CHBThreadLocalBase {
public:
    CHBThreadLocalBase();
    virtual ~CHBThreadLocalBase();
};

class CHBMOSTConfigManagerKey : public CHBThreadLocalBase {
public:
    CHBMOSTConfigManagerKey();
    virtual ~CHBMOSTConfigManagerKey();
};

CHBMOSTConfigManagerKey::CHBMOSTConfigManagerKey()
{
}
