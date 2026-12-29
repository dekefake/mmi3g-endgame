/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CMMESyncMachineBase=0x09601dfc _ZN19CMMESyncMachineBaseD1Ev=0x087a0bd0 _ZN19CMMESyncMachineBaseD0Ev=0x087a0be8 _ZdlPv=0x0807e414 _ZN19CMMESyncMachineBaseD2Ev=0x087a0ba0 */

#pragma interface

class CMMESyncMachineBase {
public:
    virtual ~CMMESyncMachineBase();
};

CMMESyncMachineBase::~CMMESyncMachineBase()
{
}
