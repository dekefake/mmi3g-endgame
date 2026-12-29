/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CLaneSetData=0x09466a38 _ZN16CLaneSetDataBaseC2Ev=0x082bc548 _ZN12CLaneSetDataC1Ev=0x082bc574 _ZTV16CIManeuverScreen=0x09466b9c _ZN17CIManeuverScreen2D1Ev=0x082bd8c0 _ZN15CLaneSetObject2D1Ev=0x082bd178 _ZN15IManeuverScreenD2Ev=0x082bc788 _ZN16CIManeuverScreenD1Ev=0x082bd228 _ZN16CIManeuverScreenD0Ev=0x082bd268 _ZdlPv=0x0807e414 _ZTV17CIManeuverScreen2=0x09466c50 _ZN13CSignPostTextD1Ev=0x082112d4 _ZN17CIManeuverScreen2D0Ev=0x082bd884 _ZTV24CLaneSetIManeuverScreen3=0x09466cf4 _ZN15CLaneSetObject3D1Ev=0x082bda00 _ZN24CLaneSetIManeuverScreen3D1Ev=0x082bda7c _ZN24CLaneSetIManeuverScreen3D0Ev=0x082bdaac _ZN24CLaneSetIManeuverScreen3D2Ev=0x082bda4c _ZTV17CIManeuverScreen3=0x09466f98 _ZN21CIManeuverScreen3DataD1Ev=0x082bee0c _ZN17CIManeuverScreen3D1Ev=0x082bee54 _ZN17CIManeuverScreen3D0Ev=0x082bee84 _ZN15CLaneSetObject6D1Ev=0x082bf31c _ZN18CRGWidgetCollectorD1Ev=0x082bf368 _ZTV15CLaneSetObject8=0x09467058 _ZN15CLaneSetObject8D2Ev=0x082bf5cc _ZN6CRGWayD1Ev=0x08286828 _ZN13CNavRouteListD1Ev=0x0821e9f4 _ZN26CLaneSetManeuverRecordDataD1Ev=0x082bfb80 _ZTV16CLaneSetObject10=0x09467204 _ZN16CLaneSetObject10D2Ev=0x082ed680 _ZTV17CIManeuverScreen4=0x0947b998 _ZN12CManeuverJobD1Ev=0x082867c8 _ZN15CLaneSetObject9D1Ev=0x082bfdbc _ZN17CIManeuverScreen4D1Ev=0x082bfddc _ZN17CIManeuverScreen4D0Ev=0x082edd5c */

#pragma interface

class IManeuverScreen {
public:
    virtual ~IManeuverScreen();
};

class CSignPostText {
public:
    ~CSignPostText();

    int m_0;
};

class CIManeuverScreen2 : public IManeuverScreen {
public:
    virtual ~CIManeuverScreen2();

    int m_4;
    int m_8;
    CSignPostText m_12;
};

class CLaneSetObject2 {
public:
    ~CLaneSetObject2();

    int m_0;
};

class CIManeuverScreen : public IManeuverScreen {
public:
    virtual ~CIManeuverScreen();

    int m_4;
    CLaneSetObject2 m_8;
    int m_12[180];
    CIManeuverScreen2 m_732;
};

class CIManeuverScreen3Data {
public:
    ~CIManeuverScreen3Data();

    int m_0;
};

class CIManeuverScreen3 : public IManeuverScreen {
public:
    virtual ~CIManeuverScreen3();

    int m_4;
    CIManeuverScreen3Data m_8;
};

class CManeuverJob {
public:
    ~CManeuverJob();

    int m_0;
};

class CLaneSetObject9 {
public:
    ~CLaneSetObject9();

    int m_0;
};

class CIManeuverScreen4 : public IManeuverScreen {
public:
    virtual ~CIManeuverScreen4();

    CManeuverJob m_4;
    int m_8[53];
    CLaneSetObject9 m_220;
    int m_224[201];
    CManeuverJob m_1028;
};

class CLaneSetDataBase {
public:
    CLaneSetDataBase();
    virtual ~CLaneSetDataBase();
};

class CLaneSetData : public CLaneSetDataBase {
public:
    CLaneSetData();
    virtual ~CLaneSetData();
};

class CLaneSetObject3 {
public:
    ~CLaneSetObject3();

    int m_0;
};

class CLaneSetIManeuverScreen3 : public IManeuverScreen {
public:
    virtual ~CLaneSetIManeuverScreen3();

    CLaneSetObject3 m_4;
};

class CRGWay {
public:
    ~CRGWay();

    int m_0;
};

class CNavRouteList {
public:
    ~CNavRouteList();

    int m_0;
};

class CLaneSetManeuverRecordData {
public:
    ~CLaneSetManeuverRecordData();

    int m_0[11];
    CNavRouteList m_44;
    int m_48[371];
    CRGWay m_1532;
};

class CLaneSetObject10 {
public:
    virtual ~CLaneSetObject10();
};

class CLaneSetObject6 {
public:
    ~CLaneSetObject6();

    int m_0;
};

class CLaneSetObject8 {
public:
    virtual ~CLaneSetObject8();
};

class CRGWidgetCollector {
public:
    ~CRGWidgetCollector();

    CLaneSetObject6 m_0;
    int m_4[21];
    CLaneSetObject6 m_88;
};

CLaneSetData::CLaneSetData()
{
}

CIManeuverScreen::~CIManeuverScreen()
{
}

CIManeuverScreen2::~CIManeuverScreen2()
{
    m_8 = 0;
}

CLaneSetIManeuverScreen3::~CLaneSetIManeuverScreen3()
{
}

CIManeuverScreen3::~CIManeuverScreen3()
{
}

CRGWidgetCollector::~CRGWidgetCollector()
{
}

CLaneSetObject8::~CLaneSetObject8()
{
}

CLaneSetManeuverRecordData::~CLaneSetManeuverRecordData()
{
}

CLaneSetObject10::~CLaneSetObject10()
{
}

CIManeuverScreen4::~CIManeuverScreen4()
{
}
