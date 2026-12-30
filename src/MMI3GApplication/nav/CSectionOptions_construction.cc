/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CSectionOptionsC1EP15CRouteInfoTypes=0x08202560 _ZN21CManeuverFlagsMember0C1Ev=0x08202100 _ZN22CManeuverFlagsMember40C1Ev=0x0820228c */
class CRouteInfoTypes;

class CManeuverFlagsMember0 {
public:
    CManeuverFlagsMember0();
    ~CManeuverFlagsMember0();

    char m_data0[40];
};

class CManeuverFlagsMember40 {
public:
    CManeuverFlagsMember40();
    ~CManeuverFlagsMember40();

    char m_data[4];
};

class CSectionOptions {
public:
    CSectionOptions(CRouteInfoTypes *routeInfoTypes);
    void update(const CRouteInfoTypes &) __asm__("FUN_0820250c");

    CManeuverFlagsMember0 m_0;
    CManeuverFlagsMember40 m_40;
};

CSectionOptions::CSectionOptions(CRouteInfoTypes *routeInfoTypes)
{
    update(*routeInfoTypes);
}
