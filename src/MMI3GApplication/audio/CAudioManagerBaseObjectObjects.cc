/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CAudioManagerBaseObject=0x094e6b10 _ZN23CAudioManagerBaseObjectD2Ev=0x0838cba0 _ZTV24CAudioManagerBaseObject2=0x094e6b2c _ZN24CAudioManagerBaseObject2D1Ev=0x0838dae4 _ZN24CAudioManagerBaseObject2D0Ev=0x0838db04 _ZdlPv=0x0807e414 */

#pragma interface

class CAudioManagerBaseObject {
public:
    virtual ~CAudioManagerBaseObject();
};

class CAudioManagerBaseObject2 : public CAudioManagerBaseObject {
public:
    virtual ~CAudioManagerBaseObject2();
};

CAudioManagerBaseObject::~CAudioManagerBaseObject()
{
}

CAudioManagerBaseObject2::~CAudioManagerBaseObject2()
{
}
