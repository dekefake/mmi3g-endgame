/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CDiagParametersBase=0x095d0f04 _ZN19CDiagParametersBaseD2Ev=0x086f163c _ZN20CDiagDescriptorsBaseC2Ev=0x086f2c04 */

#pragma interface

class CDiagDescriptorsBase {
public:
    CDiagDescriptorsBase();
    void init(int value7) __asm__("FUN_086f2bd4");
};

class CDiagParametersBase {
public:
    virtual ~CDiagParametersBase();
};

CDiagParametersBase::~CDiagParametersBase()
{
}

CDiagDescriptorsBase::CDiagDescriptorsBase()
{
    init(0);
}
