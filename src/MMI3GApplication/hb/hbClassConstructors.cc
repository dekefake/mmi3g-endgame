/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CHbObject=0x093d5900 _ZN9CHbObjectC1Ev=0x08082fcc _ZTV10CHbDtorObj=0x093d7f54 _ZN10CHbDtorObjC1Ev=0x08095fc8 _ZTV12CHbDtorObj_2=0x093d7ff0 _ZN12CHbDtorObj_2C1Ev=0x0809667c */

#pragma interface

class CHbObject {
public:
    CHbObject();
    virtual void vf0();
};

class CHbDtorObj {
public:
    CHbDtorObj();
    virtual void vf0();
};

class CHbDtorObj_2 {
public:
    CHbDtorObj_2();
    virtual void vf0();
};
CHbObject::CHbObject()
{
}

CHbDtorObj::CHbDtorObj()
{
}

CHbDtorObj_2::CHbDtorObj_2()
{
}
