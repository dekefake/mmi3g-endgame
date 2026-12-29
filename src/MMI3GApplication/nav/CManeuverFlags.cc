/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CManeuverFlagsC1Ev=0x082022bc _ZN21CManeuverFlagsMember0C1Ev=0x08202100 _ZN22CManeuverFlagsMember40C1Ev=0x0820228c */

struct CManeuverFlagsMember0 {
    CManeuverFlagsMember0();
    int m_0;
};

struct CManeuverFlagsMember40 {
    CManeuverFlagsMember40();
    int m_0;
};

struct CManeuverFlags {
    CManeuverFlags();
    CManeuverFlagsMember0 m_0;
    int m_pad1[9];
    CManeuverFlagsMember40 m_40;
};

CManeuverFlags::CManeuverFlags()
{
}
