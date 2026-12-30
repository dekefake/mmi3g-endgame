/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CHydraNofpCustomBaseD2Ev=0x080b6b00 _ZTV15CHeapFreeObject=0x093df7cc _ZN15CHeapFreeObjectD0Ev=0x080b89f0 _ZN15CHeapFreeObjectdlEPv=0x080b6afc */

#pragma interface

class CHydraNofpCustomBase {
public:
    virtual ~CHydraNofpCustomBase();
};

class CHeapFreeObject : public CHydraNofpCustomBase {
public:
    virtual ~CHeapFreeObject();
    void operator delete(void *p);
};
CHeapFreeObject::~CHeapFreeObject()
{
}
