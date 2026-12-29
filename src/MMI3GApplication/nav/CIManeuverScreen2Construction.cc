/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CLaneSetDataBase=0x09466a4c _ZN20CLaneSetDataBaseBaseC2Ev=0x082bc510 _ZN16CLaneSetDataBaseC2Ev=0x082bc548 _ZTV15CLaneSetObject2=0x09466bbc _ZN19CLaneSetObject2BaseC2Ev=0x082be154 _ZN15CLaneSetObject2C1Ev=0x082bd154 _ZTV17CIManeuverScreen2=0x09466c50 _ZN15IManeuverScreenC2Ev=0x082bc770 _ZN13CSignPostTextC1Ev=0x0821127c _ZN17CIManeuverScreen2C1Ev=0x082bd8f4 _ZTV15CLaneSetObject3=0x09466d14 _ZN19CLaneSetObject3BaseC2Ev=0x082be0a8 _ZN15CLaneSetObject3C1Ev=0x082be0d4 _ZTV21CManeuverRecordObject=0x09460fc8 _ZN25CManeuverRecordObjectBaseC2Ev=0x082bed5c _ZN21CManeuverRecordObjectC1Ev=0x082bed88 _ZTV33CManeuverRecordBaseManeuverRecord=0x09466df4 _ZN37CManeuverRecordBaseManeuverRecordBaseC2Ev=0x082be22c _ZN37CManeuverRecordBaseManeuverRecordDataC1Ev=0x082bedac _ZN33CManeuverRecordBaseManeuverRecordC1Ev=0x082bedc0 _ZTV17CIManeuverScreen3=0x09466f98 _ZN21CIManeuverScreen3DataC1Ev=0x082bf1b8 _ZN17CIManeuverScreen3C1Ev=0x082bf1f4 _ZTV15CLaneSetObject7=0x09467048 _ZN19CLaneSetObject7BaseC2Ev=0x082bf5cc _ZN15CLaneSetObject7C1Ev=0x082bf5e4 _ZTV20CRGLaneSignData2Base=0x094671f4 _ZN24CRGLaneSignData2BaseBaseC2Ev=0x082bffd0 _ZN20CRGLaneSignData2BaseC1ERKS_=0x082bffec */

#pragma interface

class IManeuverScreen {
public:
    IManeuverScreen();
    virtual ~IManeuverScreen();
};

class CSignPostText {
public:
    CSignPostText();

    int m_0;
};

class CIManeuverScreen2 : public IManeuverScreen {
public:
    CIManeuverScreen2();
    virtual ~CIManeuverScreen2();

    short m_4;
    short m_6;
    int m_8;
    CSignPostText m_12;
};

class CIManeuverScreen3Data {
public:
    CIManeuverScreen3Data();

    int m_0;
};

class CIManeuverScreen3 : public IManeuverScreen {
public:
    CIManeuverScreen3();
    virtual ~CIManeuverScreen3();

    int m_4;
    CIManeuverScreen3Data m_8;
};

class CLaneSetDataBaseBase {
public:
    CLaneSetDataBaseBase();
    virtual ~CLaneSetDataBaseBase();

    int m_4[32];
};

class CLaneSetDataBase : public CLaneSetDataBaseBase {
public:
    CLaneSetDataBase();
    virtual ~CLaneSetDataBase();

    int m_132;
};

class CLaneSetObject2Base {
public:
    CLaneSetObject2Base();
    virtual ~CLaneSetObject2Base();
};

class CLaneSetObject2 : public CLaneSetObject2Base {
public:
    CLaneSetObject2();
    virtual ~CLaneSetObject2();
};

class CLaneSetObject3Base {
public:
    CLaneSetObject3Base();
    virtual ~CLaneSetObject3Base();
};

class CLaneSetObject3 : public CLaneSetObject3Base {
public:
    CLaneSetObject3();
    virtual ~CLaneSetObject3();
};

class CLaneSetObject7Base {
public:
    CLaneSetObject7Base();
    virtual ~CLaneSetObject7Base();

    int m_4[20];
};

class CLaneSetObject7 : public CLaneSetObject7Base {
public:
    CLaneSetObject7();
    virtual ~CLaneSetObject7();

    int m_84;
};

class CManeuverRecordBaseManeuverRecordBase {
public:
    CManeuverRecordBaseManeuverRecordBase();
    virtual ~CManeuverRecordBaseManeuverRecordBase();
};

class CManeuverRecordBaseManeuverRecordData {
public:
    CManeuverRecordBaseManeuverRecordData();

    int m_0;
};

class CManeuverRecordBaseManeuverRecord : public CManeuverRecordBaseManeuverRecordBase {
public:
    CManeuverRecordBaseManeuverRecord();
    virtual ~CManeuverRecordBaseManeuverRecord();

    CManeuverRecordBaseManeuverRecordData m_4;
};

class CManeuverRecordObjectBase {
public:
    CManeuverRecordObjectBase();
    virtual ~CManeuverRecordObjectBase();
};

class CManeuverRecordObject : public CManeuverRecordObjectBase {
public:
    CManeuverRecordObject();
    virtual ~CManeuverRecordObject();
};

class CRGLaneSignData2BaseBase {
public:
    CRGLaneSignData2BaseBase();
    virtual ~CRGLaneSignData2BaseBase();

    int m_4[2];
};

class CRGLaneSignData2Base : public CRGLaneSignData2BaseBase {
public:
    CRGLaneSignData2Base(const CRGLaneSignData2Base &other);
    virtual ~CRGLaneSignData2Base();

    int m_12;
};

CLaneSetDataBase::CLaneSetDataBase()
{
    m_132 = 0;
}

CLaneSetObject2::CLaneSetObject2()
{
}

CIManeuverScreen2::CIManeuverScreen2()
    : m_4(0), m_8(0)
{
}

CLaneSetObject3::CLaneSetObject3()
{
}

CManeuverRecordObject::CManeuverRecordObject()
{
}

CManeuverRecordBaseManeuverRecord::CManeuverRecordBaseManeuverRecord()
{
}

CIManeuverScreen3::CIManeuverScreen3()
    : m_4(0)
{
}

CLaneSetObject7::CLaneSetObject7()
{
    m_84 = 0;
}

CRGLaneSignData2Base::CRGLaneSignData2Base(const CRGLaneSignData2Base &other)
{
    m_12 = other.m_12;
}
