/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CGSegmentId=0x094091e8 _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN11CGSegmentIdD0Ev=0x081b03a0 _ZdlPv=0x0807e414 _ZN11CGSegmentIdD2Ev=0x081b0370 */

#pragma interface

class CGSegmentId {
public:
    virtual ~CGSegmentId();
};

CGSegmentId::~CGSegmentId()
{
}
