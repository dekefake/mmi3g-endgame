/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CMapPerspective {
    float nearDist;
    float pitch;
    float farDist;
    float scaleX;
    float scaleY;
    float scaleZ;
};

struct CGMapProjection {
    float pitch;
    float pad0;
    float nearDist;
    float farDist;
    float pad1[61];
    float scaleX;
    float scaleY;
    float scaleZ;

    void updateMatrix() __asm__("FUN_09334d4c");
    void setPerspective(const CMapPerspective &perspective) __asm__("FUN_09334e20");
};

void CGMapProjection::setPerspective(const CMapPerspective &perspective)
{
    pitch = perspective.pitch;
    nearDist = perspective.nearDist;
    farDist = perspective.farDist;
    scaleX = perspective.scaleX;
    scaleY = perspective.scaleY;
    scaleZ = perspective.scaleZ;
    updateMatrix();
}
