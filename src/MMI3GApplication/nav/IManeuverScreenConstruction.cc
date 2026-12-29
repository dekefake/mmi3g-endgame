/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN8SLaneRefC1Ev=0x082bc1c0 _ZN12CLaneSetDataD1Ev=0x082bc27c _ZN8SLaneSetD1Ev=0x082bc3ac _ZTV15IManeuverScreen=0x09466ab0 _ZN15IManeuverScreenC2Ev=0x082bc770 _ZN15IManeuverScreenD2Ev=0x082bc788 */

#pragma interface

class CLaneSetData {
public:
    ~CLaneSetData();

    int m_0;
};

class IManeuverScreen {
public:
    IManeuverScreen();
    virtual ~IManeuverScreen();
};

class SLaneRef {
public:
    SLaneRef();

    int m_0;
    signed char m_4;
    signed char m_5;
};

class SLaneSet {
public:
    ~SLaneSet();

    int m_0[2];
    CLaneSetData m_8;
};

SLaneRef::SLaneRef()
    : m_0(0), m_4(0), m_5(0)
{
}

SLaneSet::~SLaneSet()
{
}

IManeuverScreen::IManeuverScreen()
{
}

IManeuverScreen::~IManeuverScreen()
{
}
