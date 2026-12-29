/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMapViewCamera;

class CGMapTransition {
public:
    void retarget(const CGMapViewCamera &camera) __asm__("FUN_0935d420");
};

void CGMapTransition::retarget(const CGMapViewCamera &camera)
{
}
