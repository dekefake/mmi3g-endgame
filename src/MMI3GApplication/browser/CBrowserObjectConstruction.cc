/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CBrowserObject=0x094f1344 _ZN14CBrowserObjectD1Ev=0x083bd72c _ZN14CBrowserObjectD0Ev=0x083bd744 _ZdlPv=0x0807e414 _ZN14CBrowserObjectD2Ev=0x083bd6fc _ZTV15CBrowserObject2=0x094f1364 _ZN15CBrowserObject2D1Ev=0x083bd794 _ZN15CBrowserObject2D0Ev=0x083bd7ac */

#pragma interface

class CBrowserObject {
public:
    virtual ~CBrowserObject();
};

class CBrowserObject2 {
public:
    virtual ~CBrowserObject2();
};

CBrowserObject::~CBrowserObject()
{
}

CBrowserObject2::~CBrowserObject2()
{
}
