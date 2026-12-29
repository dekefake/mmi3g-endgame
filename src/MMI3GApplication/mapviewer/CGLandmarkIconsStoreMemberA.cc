/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN27CGLandmarkIconsStoreMemberAD1Ev=0x092a48bc _ZN31CGLandmarkIconsStoreMemberABaseD2Ev=0x092a48a4 */

class CGLandmarkIconsStoreMemberABase {
public:
    ~CGLandmarkIconsStoreMemberABase();
};

class CGLandmarkIconsStoreMemberA : public CGLandmarkIconsStoreMemberABase {
public:
    ~CGLandmarkIconsStoreMemberA();
};

CGLandmarkIconsStoreMemberA::~CGLandmarkIconsStoreMemberA()
{
}
