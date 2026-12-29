/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CGSegmentId=0x094091e8 _ZN11CGSegmentIdC1Ev=0x081b030c */

#pragma interface

class CGSegmentId {
public:
    CGSegmentId();
    virtual ~CGSegmentId();
    void clear() __asm__("FUN_081b02d4");
};

CGSegmentId::CGSegmentId()
{
    clear();
}
