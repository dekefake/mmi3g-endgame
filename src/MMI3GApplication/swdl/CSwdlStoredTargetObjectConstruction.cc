/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CSwdlStoredTargetObject=0x095cc568 _ZN23CSwdlStoredTargetObjectD2Ev=0x086dad00 _ZTV24CSwdlStoredTargetObject2=0x095cc588 _ZN24CSwdlStoredTargetObject2D2Ev=0x086dad64 */

#pragma interface

class CSwdlStoredTargetObject {
public:
    virtual ~CSwdlStoredTargetObject();
};

class CSwdlStoredTargetObject2 {
public:
    virtual ~CSwdlStoredTargetObject2();
};

CSwdlStoredTargetObject::~CSwdlStoredTargetObject()
{
}

CSwdlStoredTargetObject2::~CSwdlStoredTargetObject2()
{
}
