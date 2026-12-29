/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CAudioManagerBaseObject=0x094e6b10 _ZN23CAudioManagerBaseObjectD1Ev=0x0838cbb8 _ZN23CAudioManagerBaseObjectD0Ev=0x0838cbd0 _ZdlPv=0x0807e414 _ZN23CAudioManagerBaseObjectD2Ev=0x0838cb88 */

#pragma interface

class CAudioManagerBaseObject {
public:
    virtual ~CAudioManagerBaseObject();
};

CAudioManagerBaseObject::~CAudioManagerBaseObject()
{
}
