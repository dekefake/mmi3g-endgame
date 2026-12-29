/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CLaneSetDataBase=0x09466a4c _ZN14CLaneSetObjectD2Ev=0x082bc1f8 _ZN16CLaneSetDataBaseD1Ev=0x082bc230 _ZN16CLaneSetDataBaseD0Ev=0x082bc250 _ZdlPv=0x0807e414 _ZN16CLaneSetDataBaseD2Ev=0x082bc210 _ZTV12CLaneSetData=0x09466a38 _ZN12CLaneSetDataD0Ev=0x082bc29c _ZTV14CLaneSetObject=0x09466a5c _ZN14CLaneSetObjectD1Ev=0x082bc4dc _ZN14CLaneSetObjectD0Ev=0x082bc4f4 _ZTV15IManeuverScreen=0x09466ab0 _ZN15IManeuverScreenD1Ev=0x082bc7a0 _ZN15IManeuverScreenD0Ev=0x082bc7b8 _ZTV15CLaneSetObject2=0x09466bbc _ZN24CLaneSetIManeuverScreen3D2Ev=0x082bda4c _ZN15CLaneSetObject2D1Ev=0x082bd178 _ZN15CLaneSetObject2D0Ev=0x082bd198 _ZTV15CLaneSetObject4=0x09466d28 _ZN15CLaneSetObject5D2Ev=0x082bd97c _ZN15CLaneSetObject4D1Ev=0x082bd9b4 _ZN15CLaneSetObject4D0Ev=0x082bd9d4 _ZN15CLaneSetObject4D2Ev=0x082bd994 _ZTV15CLaneSetObject3=0x09466d14 _ZN15CLaneSetObject3D1Ev=0x082bda00 _ZN15CLaneSetObject3D0Ev=0x082bda20 _ZTV15CLaneSetObject5=0x09466d38 _ZN15CLaneSetObject5D1Ev=0x082bdec4 _ZN15CLaneSetObject5D0Ev=0x082bdedc _ZTV15CLaneSetObject7=0x09467048 _ZN15CLaneSetObject8D2Ev=0x082bf298 _ZN15CLaneSetObject7D1Ev=0x082bf2d0 _ZN15CLaneSetObject7D0Ev=0x082bf2f0 _ZN15CLaneSetObject7D2Ev=0x082bf2b0 _ZTV15CLaneSetObject6=0x09467034 _ZN15CLaneSetObject6D1Ev=0x082bf31c _ZN15CLaneSetObject6D0Ev=0x082bf33c _ZTV15CLaneSetObject8=0x09467058 _ZN15CLaneSetObject8D1Ev=0x082bf45c _ZN15CLaneSetObject8D0Ev=0x082bf474 _ZTV20CRGLaneSignData2Base=0x094671f4 _ZN16CLaneSetObject10D2Ev=0x082bf94c _ZN20CRGLaneSignData2BaseD1Ev=0x082bf984 _ZN20CRGLaneSignData2BaseD0Ev=0x082bf9a4 _ZN20CRGLaneSignData2BaseD2Ev=0x082bf964 _ZTV16CRGLaneSignData2=0x094671e0 _ZN16CRGLaneSignData2D1Ev=0x082bf9d0 _ZN16CRGLaneSignData2D0Ev=0x082bf9f0 _ZTV22CLaneSetManeuverRecord=0x0947b764 _ZN26CLaneSetManeuverRecordDataD1Ev=0x082bfb80 _ZN19CManeuverRecordBaseD2Ev=0x082a4258 _ZN22CLaneSetManeuverRecordD1Ev=0x082bfbb0 _ZN22CLaneSetManeuverRecordD0Ev=0x082e9d48 _ZN22CLaneSetManeuverRecordD2Ev=0x082d1c64 _ZTV16CLaneSetObject10=0x09467204 _ZN16CLaneSetObject10D1Ev=0x082bfd00 _ZN16CLaneSetObject10D0Ev=0x082bfd18 _ZTV15CLaneSetObject9=0x094671cc _ZN16CLaneSetObject11D2Ev=0x082bfd9c _ZN15CLaneSetObject9D1Ev=0x082bfdbc _ZN15CLaneSetObject9D0Ev=0x082bfe48 _ZTV16CLaneSetObject11=0x09467214 _ZN16CLaneSetObject12D2Ev=0x082bfd7c _ZN16CLaneSetObject11D1Ev=0x082bfea0 _ZN16CLaneSetObject11D0Ev=0x082bfe74 _ZTV16CLaneSetObject12=0x09467228 _ZN20CLaneSetObject12BaseD2Ev=0x082bfd34 _ZN16CLaneSetObject12D1Ev=0x082bfeec _ZN16CLaneSetObject12D0Ev=0x082bfec0 */

#pragma interface

class CLaneSetObject {
public:
    virtual ~CLaneSetObject();
};

class CLaneSetDataBase : public CLaneSetObject {
public:
    virtual ~CLaneSetDataBase();
};

class CLaneSetData : public CLaneSetDataBase {
public:
    virtual ~CLaneSetData();
};

class CLaneSetIManeuverScreen3 {
public:
    virtual ~CLaneSetIManeuverScreen3();
};

class CManeuverRecordBase {
public:
    virtual ~CManeuverRecordBase();
};

class CLaneSetManeuverRecordData {
public:
    ~CLaneSetManeuverRecordData();

    int m_0;
};

class CLaneSetManeuverRecord : public CManeuverRecordBase {
public:
    virtual ~CLaneSetManeuverRecord();

    CLaneSetManeuverRecordData m_4;
};

class CLaneSetObject10 {
public:
    virtual ~CLaneSetObject10();
};

class CLaneSetObject12Base {
public:
    virtual ~CLaneSetObject12Base();
};

class CLaneSetObject12 : public CLaneSetObject12Base {
public:
    virtual ~CLaneSetObject12();
};

class CLaneSetObject11 : public CLaneSetObject12 {
public:
    virtual ~CLaneSetObject11();
};

class CLaneSetObject2 : public CLaneSetIManeuverScreen3 {
public:
    virtual ~CLaneSetObject2();
};

class CLaneSetObject5 {
public:
    virtual ~CLaneSetObject5();
};

class CLaneSetObject4 : public CLaneSetObject5 {
public:
    virtual ~CLaneSetObject4();
};

class CLaneSetObject3 : public CLaneSetObject4 {
public:
    virtual ~CLaneSetObject3();
};

class CLaneSetObject8 {
public:
    virtual ~CLaneSetObject8();
};

class CLaneSetObject7 : public CLaneSetObject8 {
public:
    virtual ~CLaneSetObject7();
};

class CLaneSetObject6 : public CLaneSetObject7 {
public:
    virtual ~CLaneSetObject6();
};

class CLaneSetObject9 : public CLaneSetObject11 {
public:
    virtual ~CLaneSetObject9();
};

class CRGLaneSignData2Base : public CLaneSetObject10 {
public:
    virtual ~CRGLaneSignData2Base();
};

class CRGLaneSignData2 : public CRGLaneSignData2Base {
public:
    virtual ~CRGLaneSignData2();
};

class IManeuverScreen {
public:
    virtual ~IManeuverScreen();
};

CLaneSetDataBase::~CLaneSetDataBase()
{
}

CLaneSetData::~CLaneSetData()
{
}

CLaneSetObject::~CLaneSetObject()
{
}

IManeuverScreen::~IManeuverScreen()
{
}

CLaneSetObject2::~CLaneSetObject2()
{
}

CLaneSetObject4::~CLaneSetObject4()
{
}

CLaneSetObject3::~CLaneSetObject3()
{
}

CLaneSetObject5::~CLaneSetObject5()
{
}

CLaneSetObject7::~CLaneSetObject7()
{
}

CLaneSetObject6::~CLaneSetObject6()
{
}

CLaneSetObject8::~CLaneSetObject8()
{
}

CRGLaneSignData2Base::~CRGLaneSignData2Base()
{
}

CRGLaneSignData2::~CRGLaneSignData2()
{
}

CLaneSetManeuverRecord::~CLaneSetManeuverRecord()
{
}

CLaneSetObject10::~CLaneSetObject10()
{
}

CLaneSetObject9::~CLaneSetObject9()
{
}

CLaneSetObject11::~CLaneSetObject11()
{
}

CLaneSetObject12::~CLaneSetObject12()
{
}
