/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CG2DGroupMapObject=0x09a0c024 _ZN22CG2DGroupMapObjectBaseD2Ev=0x0931f22c _ZN18CG2DGroupMapObjectD1Ev=0x0930c3b8 _ZN18CG2DGroupMapObjectD0Ev=0x0930c3d8 _ZdlPv=0x0807e414 */

#pragma interface

class CG2DGroupMapObjectBase {
public:
    virtual ~CG2DGroupMapObjectBase();
};

class CG2DGroupMapObject : public CG2DGroupMapObjectBase {
public:
    virtual ~CG2DGroupMapObject();
};

CG2DGroupMapObject::~CG2DGroupMapObject()
{
}
