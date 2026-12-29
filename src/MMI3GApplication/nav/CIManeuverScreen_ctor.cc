/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14CManeuverLanesC1Ev=0x082a4eb4 _ZN15CLaneSetObject2C1Ev=0x082bd154 _ZN15IManeuverScreenC2Ev=0x082bc770 _ZN16CIManeuverScreenC1Ev=0x082bd1c4 _ZN17CIManeuverScreen2C1Ev=0x082bd8f4 _ZTV16CIManeuverScreen=0x09466b9c */
#pragma interface

class IManeuverScreen {
public:
    IManeuverScreen();
    virtual void vf00();
};

class CLaneSetObject2 {
public:
    CLaneSetObject2();

    int m_0[181];
};

class CIManeuverScreen2 {
public:
    CIManeuverScreen2();

    int m_0[258];
};

class CManeuverLanes {
public:
    CManeuverLanes();

    int m_0;
};

class CIManeuverScreen : public IManeuverScreen {
public:
    CIManeuverScreen();

private:
    short m_4;
    CLaneSetObject2 m_laneSet;
    CIManeuverScreen2 m_screen;
    int m_1764;
    CManeuverLanes m_lanes;
};

CIManeuverScreen::CIManeuverScreen() : m_4(0), m_1764(-1)
{
}
