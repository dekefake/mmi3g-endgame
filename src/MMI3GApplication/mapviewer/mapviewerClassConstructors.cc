/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMapviewerObject=0x093ff068 _ZN16CMapviewerObjectC1Ev=0x0804d52c _ZTV18CMapviewerObject_2=0x093ec2f4 _ZN18CMapviewerObject_2C1Ev=0x0804e374 _ZTV18CMapviewerObject_3=0x09d83898 _ZN18CMapviewerObject_3C1Ev=0x0925a5b8 _ZN18CMapviewerObject_3C1Ei=0x0925a5d0 _ZTV18CMapviewerObject_4=0x099fd7b4 _ZN18CMapviewerObject_4C1Ev=0x0927def0 _ZTV18CMapviewerObject_5=0x09a10f00 _ZN18CMapviewerObject_5C1Ev=0x0933e39c _ZN18CMapviewerObject_5C1Ei=0x0933e3b4 _ZN15CMapviewerBase1C2Ev=0x0804e374 _ZTV24CMapviewerImplementation=0x09563820 _ZN24CMapviewerImplementationC1Ev=0x0804e38c _ZN15CMapviewerBase2C2Ev=0x0804d52c _ZTV25CMapviewerImplementation2=0x09563574 _ZN25CMapviewerImplementation2C1Ev=0x0804e41c _ZTV25CMapviewerImplementation3=0x095632c8 _ZN25CMapviewerImplementation3C1Ev=0x0804e4ac _ZTV25CMapviewerImplementation4=0x0956301c _ZN25CMapviewerImplementation4C1Ev=0x0804e53c _ZTV25CMapviewerImplementation5=0x09562d70 _ZN25CMapviewerImplementation5C1Ev=0x0804e5cc _ZN15CMapviewerBase3C2Ev=0x08f8e228 _ZTV25CMapviewerImplementation6=0x0958bff0 _ZN25CMapviewerImplementation6C1Ev=0x085d1c10 _ZN15CMapviewerBase4C2Ev=0x08d182fc _ZTV29CLevelAreaSceneryTileJobEvent=0x09830b00 _ZN29CLevelAreaSceneryTileJobEventC1Ev=0x08d183b8 _ZN15CMapviewerBase5C2Ev=0x08d18418 _ZTV30CLevelAreaSceneryImageJobEvent=0x09830b38 _ZN30CLevelAreaSceneryImageJobEventC1Ev=0x08d184d4 _ZN15CMapviewerBase6C2Ev=0x090b9940 _ZTV10CStubKeyA2=0x099a4030 _ZN10CStubKeyA2C1Ev=0x090b9998 _ZN15CMapviewerBase7C2Ev=0x0926316c _ZTV17CTileTileJobEvent=0x099f9300 _ZN17CTileTileJobEventC1Ev=0x092631c4 _ZN15CMapviewerBase8C2Ev=0x092a550c _ZTV38CMapPlacedTargetScenerySegmentJobEvent=0x09a0141c _ZN38CMapPlacedTargetScenerySegmentJobEventC1Ev=0x092a5558 _ZN15CMapviewerBase9C2Ev=0x092d9d7c _ZTV30CGRLineCapsGRBuildVBODataEvent=0x09a07e90 _ZN30CGRLineCapsGRBuildVBODataEventC1Ev=0x092d9dcc _ZN16CMapviewerBase10C2Ev=0x0933d03c _ZTV25CMapOverlayDrawConstEvent=0x09a0fb14 _ZN25CMapOverlayDrawConstEventC1Ev=0x0933d098 */

#pragma interface

class CMapviewerObject {
public:
    CMapviewerObject();
    virtual void vf0();
};

class CMapviewerObject_2 {
public:
    CMapviewerObject_2();
    virtual void vf0();
};

class CMapviewerObject_3 {
public:
    CMapviewerObject_3();
    CMapviewerObject_3(int a0);
    virtual void vf0();
};

class CMapviewerObject_4 {
public:
    CMapviewerObject_4();
    virtual void vf0();

private:
    int m_4;
};

class CMapviewerObject_5 {
public:
    CMapviewerObject_5();
    CMapviewerObject_5(int a0);
    virtual void vf0();
};

class CMapviewerBase1 {
public:
    CMapviewerBase1();
    virtual void vf0();
};

class CMapviewerImplementation : public CMapviewerBase1 {
public:
    CMapviewerImplementation();
    virtual void vf0();
};

class CMapviewerBase2 {
public:
    CMapviewerBase2();
    virtual void vf0();
};

class CMapviewerImplementation2 : public CMapviewerBase2 {
public:
    CMapviewerImplementation2();
    virtual void vf0();
};

class CMapviewerImplementation3 : public CMapviewerBase2 {
public:
    CMapviewerImplementation3();
    virtual void vf0();
};

class CMapviewerImplementation4 : public CMapviewerBase2 {
public:
    CMapviewerImplementation4();
    virtual void vf0();
};

class CMapviewerImplementation5 : public CMapviewerBase2 {
public:
    CMapviewerImplementation5();
    virtual void vf0();
};

class CMapviewerBase3 {
public:
    CMapviewerBase3();
    virtual void vf0();
};

class CMapviewerImplementation6 : public CMapviewerBase3 {
public:
    CMapviewerImplementation6();
    virtual void vf0();
};

class CMapviewerBase4 {
public:
    CMapviewerBase4();
    virtual void vf0();
};

class CLevelAreaSceneryTileJobEvent : public CMapviewerBase4 {
public:
    CLevelAreaSceneryTileJobEvent();
    virtual void vf0();
};

class CMapviewerBase5 {
public:
    CMapviewerBase5();
    virtual void vf0();
};

class CLevelAreaSceneryImageJobEvent : public CMapviewerBase5 {
public:
    CLevelAreaSceneryImageJobEvent();
    virtual void vf0();
};

class CMapviewerBase6 {
public:
    CMapviewerBase6();
    virtual void vf0();
};

class CStubKeyA2 : public CMapviewerBase6 {
public:
    CStubKeyA2();
    virtual void vf0();
};

class CMapviewerBase7 {
public:
    CMapviewerBase7();
    virtual void vf0();
};

class CTileTileJobEvent : public CMapviewerBase7 {
public:
    CTileTileJobEvent();
    virtual void vf0();
};

class CMapviewerBase8 {
public:
    CMapviewerBase8();
    virtual void vf0();
};

class CMapPlacedTargetScenerySegmentJobEvent : public CMapviewerBase8 {
public:
    CMapPlacedTargetScenerySegmentJobEvent();
    virtual void vf0();
};

class CMapviewerBase9 {
public:
    CMapviewerBase9();
    virtual void vf0();
};

class CGRLineCapsGRBuildVBODataEvent : public CMapviewerBase9 {
public:
    CGRLineCapsGRBuildVBODataEvent();
    virtual void vf0();
};

class CMapviewerBase10 {
public:
    CMapviewerBase10();
    virtual void vf0();
};

class CMapOverlayDrawConstEvent : public CMapviewerBase10 {
public:
    CMapOverlayDrawConstEvent();
    virtual void vf0();
};
CMapviewerObject::CMapviewerObject()
{
}

CMapviewerObject_2::CMapviewerObject_2()
{
}

CMapviewerObject_3::CMapviewerObject_3()
{
}

CMapviewerObject_3::CMapviewerObject_3(int a0)
{
}

CMapviewerObject_4::CMapviewerObject_4() : m_4(0)
{
}

CMapviewerObject_5::CMapviewerObject_5()
{
}

CMapviewerObject_5::CMapviewerObject_5(int a0)
{
}

CMapviewerImplementation::CMapviewerImplementation()
{
}

CMapviewerImplementation2::CMapviewerImplementation2()
{
}

CMapviewerImplementation3::CMapviewerImplementation3()
{
}

CMapviewerImplementation4::CMapviewerImplementation4()
{
}

CMapviewerImplementation5::CMapviewerImplementation5()
{
}

CMapviewerImplementation6::CMapviewerImplementation6()
{
}

CLevelAreaSceneryTileJobEvent::CLevelAreaSceneryTileJobEvent()
{
}

CLevelAreaSceneryImageJobEvent::CLevelAreaSceneryImageJobEvent()
{
}

CStubKeyA2::CStubKeyA2()
{
}

CTileTileJobEvent::CTileTileJobEvent()
{
}

CMapPlacedTargetScenerySegmentJobEvent::CMapPlacedTargetScenerySegmentJobEvent()
{
}

CGRLineCapsGRBuildVBODataEvent::CGRLineCapsGRBuildVBODataEvent()
{
}

CMapOverlayDrawConstEvent::CMapOverlayDrawConstEvent()
{
}
