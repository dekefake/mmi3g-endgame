/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12SBranchPointD1Ev=0x08e6edda */

struct SBranchPoint {
    ~SBranchPoint();
};

SBranchPoint::~SBranchPoint()
{
}
