/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CDmsViewObject=0x09930148 _ZN14CDmsViewObjectD2Ev=0x08f5b258 _ZTV15CDmsViewObject3=0x09930184 _ZN15CDmsViewObject3D2Ev=0x08f5b36c */

#pragma interface

class CDmsViewObject {
public:
    virtual ~CDmsViewObject();
};

class CDmsViewObject3 {
public:
    virtual ~CDmsViewObject3();
};

CDmsViewObject::~CDmsViewObject()
{
}

CDmsViewObject3::~CDmsViewObject3()
{
}
