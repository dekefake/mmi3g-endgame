/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CPatternHeadD2Ev=0x08e77aa4 _ZN15CFufObjectBase0D2Ev=0x08e735e8 _ZN17CCsetTypeDelBase3D2Ev=0x08e72a3c _ZN19CCsetTypeDelMember0D1Ev=0x08e6ac9c _ZN9CCsetTypeD1Ev=0x08e6bbe0 _ZdlPv=0x0807e414 _ZTV9CCsetType=0x0986e168 */
#pragma interface

class CCsetTypeDelMember0;
class CPatternHead;
class FufObject2;
class FufObject3;
class CFufObjectBase0;
class CCsetTypeDelBase3;
class CCsetType;

class CCsetTypeDelMember0 {
public:
    ~CCsetTypeDelMember0();

    int m_0;
};

class CPatternHead {
public:
    virtual ~CPatternHead();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};

class FufObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();

    int m_pad4;
};

class FufObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

class CFufObjectBase0 : public FufObject2, public FufObject3 {
public:
    ~CFufObjectBase0();
};

class CCsetTypeDelBase3 {
public:
    virtual void vf00();
    ~CCsetTypeDelBase3();
};

class CCsetType : public CPatternHead, public CFufObjectBase0, public CCsetTypeDelBase3 {
public:
    virtual ~CCsetType();

    CCsetTypeDelMember0 m_20;
};

CCsetType::~CCsetType()
{
}
