/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN31CGLandmarkIconsStoreMemberABaseD1Ev=0x092a48a4 _ZN35CGLandmarkIconsStoreMemberABaseBaseD2Ev=0x092a3c70 */

class CGLandmarkIconsStoreMemberABaseBase {
public:
    ~CGLandmarkIconsStoreMemberABaseBase();
};

class CGLandmarkIconsStoreMemberABase : public CGLandmarkIconsStoreMemberABaseBase {
public:
    ~CGLandmarkIconsStoreMemberABase();
};

CGLandmarkIconsStoreMemberABase::~CGLandmarkIconsStoreMemberABase()
{
}
