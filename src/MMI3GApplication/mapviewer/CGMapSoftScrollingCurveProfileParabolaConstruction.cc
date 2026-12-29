/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV38CGMapSoftScrollingCurveProfileParabola=0x09a171e4 _ZN30CGMapSoftScrollingCurveProfileC2Ev=0x0935fa0c _ZN38CGMapSoftScrollingCurveProfileParabolaC1Ev=0x0935f790 */

#pragma interface

class CGMapSoftScrollingCurveProfile {
public:
    CGMapSoftScrollingCurveProfile();
    virtual ~CGMapSoftScrollingCurveProfile();
};

class CGMapSoftScrollingCurveProfileParabola : public CGMapSoftScrollingCurveProfile {
public:
    CGMapSoftScrollingCurveProfileParabola();
    virtual ~CGMapSoftScrollingCurveProfileParabola();
};

CGMapSoftScrollingCurveProfileParabola::CGMapSoftScrollingCurveProfileParabola()
{
}
