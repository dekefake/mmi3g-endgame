/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CFufObject=0x0986d6ac _ZN10CFufObjectC1Ev=0x08e5b94c _ZN9CFufBase1C2Ev=0x09244f10 _ZTV17CFeatureRefObject=0x0986d490 _ZN17CFeatureRefObjectC1Ev=0x08e5a330 */

#pragma interface

class CFufObject {
public:
    CFufObject();
    virtual void vf0();
};

class CFufBase1 {
public:
    CFufBase1();
    virtual void vf0();
};

class CFeatureRefObject : public CFufBase1 {
public:
    CFeatureRefObject();
    virtual void vf0();
};
CFufObject::CFufObject()
{
}

CFeatureRefObject::CFeatureRefObject()
{
}
