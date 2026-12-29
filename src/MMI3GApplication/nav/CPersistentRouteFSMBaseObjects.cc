/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CPersistentRouteFSMBase=0x095789e8 _ZN23CPersistentRouteFSMBaseD1Ev=0x085a3244 _ZN23CPersistentRouteFSMBaseD0Ev=0x085a325c _ZdlPv=0x0807e414 _ZN23CPersistentRouteFSMBaseD2Ev=0x085a322c */

#pragma interface

class CPersistentRouteFSMBase {
public:
    virtual ~CPersistentRouteFSMBase();
};

CPersistentRouteFSMBase::~CPersistentRouteFSMBase()
{
}
