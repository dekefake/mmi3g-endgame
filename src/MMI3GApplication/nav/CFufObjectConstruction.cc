/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CCleanupStackBaseC2Ev=0x08084a7e _ZN15CHBCleanupStackC1Ev=0x08084ad8 _ZTV10CFufObject=0x093d6574 _ZN10CFufObjectC2Ev=0x08084be0 _ZN10CFufObjectD2Ev=0x08084bf8 */

#pragma interface

class CCleanupStackBase {
public:
    CCleanupStackBase();

    int m_0;
};

class CFufObject {
public:
    CFufObject();
    virtual ~CFufObject();
};

class CHBCleanupStack : public CCleanupStackBase {
public:
    CHBCleanupStack();
};

CHBCleanupStack::CHBCleanupStack()
{
}

CFufObject::CFufObject()
{
}

CFufObject::~CFufObject()
{
}
