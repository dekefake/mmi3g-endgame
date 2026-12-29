/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CFufObject=0x093d6574 _ZN10CFufObjectD1Ev=0x08084c10 _ZN10CFufObjectD0Ev=0x08084c28 _ZdlPv=0x0807e414 */

#pragma interface

class CFufObject {
public:
    virtual ~CFufObject();
};

CFufObject::~CFufObject()
{
}
