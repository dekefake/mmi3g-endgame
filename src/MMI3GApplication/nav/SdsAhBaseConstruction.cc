/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9SdsAhBase=0x09579f5c _ZN9SdsAhBaseD2Ev=0x085a95ec */

#pragma interface

class SdsAhBase {
public:
    virtual ~SdsAhBase();
};

SdsAhBase::~SdsAhBase()
{
}
