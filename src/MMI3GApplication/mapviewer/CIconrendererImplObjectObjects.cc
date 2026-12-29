/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CIconrendererImplObject=0x0955c014 _ZN27CIconrendererImplObjectBaseC2Ev=0x0804f080 _ZN23CIconrendererImplObjectC1Ev=0x0804f098 */

#pragma interface

class CIconrendererImplObjectBase {
public:
    CIconrendererImplObjectBase();
    virtual ~CIconrendererImplObjectBase();
};

class CIconrendererImplObject : public CIconrendererImplObjectBase {
public:
    CIconrendererImplObject();
    virtual ~CIconrendererImplObject();
};

CIconrendererImplObject::CIconrendererImplObject()
{
}
