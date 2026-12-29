/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CNavDevCtrlObject=0x09841bd8 _ZN17CNavDevCtrlObjectD2Ev=0x08d7b9fc */

#pragma interface

class CNavDevCtrlObject {
public:
    virtual ~CNavDevCtrlObject();
};

CNavDevCtrlObject::~CNavDevCtrlObject()
{
}
