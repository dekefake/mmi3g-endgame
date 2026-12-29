/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGMapViewCameraD1Ev=0x0926387c _ZN19CGMapViewCameraBaseD2Ev=0x0925b730 */

class CGMapViewCameraBase {
public:
    ~CGMapViewCameraBase();
};

class CGMapViewCamera : public CGMapViewCameraBase {
public:
    ~CGMapViewCamera();
};

CGMapViewCamera::~CGMapViewCamera()
{
}
