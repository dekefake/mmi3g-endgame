/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CBrowserObject=0x094f1344 _ZN14CBrowserObjectD2Ev=0x083bd714 */

#pragma interface

class CBrowserObject {
public:
    virtual ~CBrowserObject();
};

CBrowserObject::~CBrowserObject()
{
}
