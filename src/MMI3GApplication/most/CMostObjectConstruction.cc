/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CMostObject=0x093d8750 _ZN11CMostObjectD1Ev=0x0809c4cc _ZN11CMostObjectD0Ev=0x0809c4e4 _ZdlPv=0x0807e414 */

#pragma interface

class CMostObject {
public:
    virtual ~CMostObject();
};

CMostObject::~CMostObject()
{
}
