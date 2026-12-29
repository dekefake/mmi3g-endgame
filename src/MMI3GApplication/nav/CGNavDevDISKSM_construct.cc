/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CNavBase19C2Ev=0x08d847d8 _ZN14CGNavDevDISKSMC1ERK9CHBStringi=0x08d9fb88 _ZTV14CGNavDevDISKSM=0x0984c168 */

#pragma interface

class CHBString;

class CNavBase19 {
public:
    CNavBase19();
    virtual void vf0();
};

class CGNavDevDISKSM : public CNavBase19 {
public:
    CGNavDevDISKSM(const CHBString &name, int device);
    virtual void vf0();
};

CGNavDevDISKSM::CGNavDevDISKSM(const CHBString &name, int device)
{
}
