/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CManeuverJobC1Ev=0x08286e9c _ZN23CManeuverRouteMember228C1Ev=0x08286814 _ZN15CLaneSetObject9C1Ev=0x082edca8 _ZN15IManeuverScreenC2Ev=0x082bc770 _ZN16CRGJunctionArms8C1Ev=0x082ea884 _ZN16CRGLaneSignData2C1Ev=0x082edccc _ZN17CRGJunctionArms16C1Ev=0x082eaab4 _ZN20CRGJunctionArms8DataC1Ev=0x082ea798 _ZN21CRGJunctionArms16DataC1Ev=0x082ea860 _ZN22CRGJunctionArms16Data2C1Ev=0x082ea6e4 _ZN9CNavPointC1Ev=0x082c30d4 _ZTV16CRGLaneSignData2=0x0947b998 */
#pragma interface

class CRGJunctionArms8Data {
public:
    CRGJunctionArms8Data();
    ~CRGJunctionArms8Data();

    char m_data0[12];
};

class CRGJunctionArms16Data {
public:
    CRGJunctionArms16Data();
    ~CRGJunctionArms16Data();

    char m_data[4];
};

class CRGJunctionArms8 {
public:
    CRGJunctionArms8();

    int m_0;
    CRGJunctionArms8Data m_4;
    CRGJunctionArms16Data m_16;
};

class CRGJunctionArms16Data2 {
public:
    CRGJunctionArms16Data2();
    ~CRGJunctionArms16Data2();

    char m_data0[20];
};

class CRGJunctionArms16 {
public:
    CRGJunctionArms16();

    int m_0;
    CRGJunctionArms16Data2 m_4;
    CRGJunctionArms16Data m_24;
};

class IManeuverScreen {
public:
    IManeuverScreen();
    ~IManeuverScreen();
    virtual void vf00();
};

class CManeuverJob {
public:
    CManeuverJob();
    ~CManeuverJob();

    char m_data0[200];
};

class CManeuverRouteMember228 {
public:
    CManeuverRouteMember228();
    ~CManeuverRouteMember228();

    char m_data0[4];
};

class CLaneSetObject9 {
public:
    CLaneSetObject9();
    ~CLaneSetObject9();

    char m_data0[800];
};

class CNavPoint {
public:
    CNavPoint();
    ~CNavPoint();

    char m_data[4];
};

class CRGLaneSignData2 : public IManeuverScreen {
public:
    CRGLaneSignData2();

    CManeuverJob m_4;
    int m_204;
    int m_208;
    int m_212;
    CManeuverRouteMember228 m_216;
    CLaneSetObject9 m_220;
    int m_1020;
    short m_1024;
    char m_unused1026[2];
    CManeuverJob m_1028;
    CNavPoint m_1228;
};

CRGJunctionArms8::CRGJunctionArms8()
    : m_0(0)
{
}

CRGJunctionArms16::CRGJunctionArms16()
    : m_0(0)
{
}

CRGLaneSignData2::CRGLaneSignData2()
    : m_204(0), m_208(0), m_212(0), m_1020(0), m_1024(0)
{
}
