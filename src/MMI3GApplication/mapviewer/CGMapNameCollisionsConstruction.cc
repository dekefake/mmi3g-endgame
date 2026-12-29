/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGMapNameCollisions=0x09a01040 _ZN21CGPolygonVertexObjectD2Ev=0x093c7720 _ZN19CGMapNameCollisionsD1Ev=0x092a0c8c _ZN19CGMapNameCollisionsD0Ev=0x092a0cc4 _ZdlPv=0x0807e414 */

#pragma interface

class CGPolygonVertexObject {
public:
    virtual ~CGPolygonVertexObject();
};

class CGMapNameCollisions : public CGPolygonVertexObject {
public:
    virtual ~CGMapNameCollisions();
    void clear() __asm__("FUN_092a0bd0");
};

void clearCollisions(CGMapNameCollisions *collision) __asm__("FUN_092a0c40");

CGMapNameCollisions::~CGMapNameCollisions()
{
    clear();
    clearCollisions(this);
}
