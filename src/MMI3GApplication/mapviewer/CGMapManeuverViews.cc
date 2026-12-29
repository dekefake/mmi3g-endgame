/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN18CGMapManeuverViewsC1Ev=0x08d67cc4 _ZN21CGMapManeuverViewListC1Ev=0x08d67ca4 _ZN16CNavManeuverListC1Ev=0x0833fb94 */
struct CNavManeuverList {
    CNavManeuverList();
    int m_0[6];
};

struct CGMapManeuverViewList {
    CGMapManeuverViewList();
    int m_0[1];
};

class CGMapManeuverViews {
public:
    CGMapManeuverViews();

private:
    char m_0;
    int m_4;
    char m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    CNavManeuverList m_maneuverList;
    CGMapManeuverViewList m_maneuverViewList;
};

CGMapManeuverViews::CGMapManeuverViews()
    : m_0(0), m_4(0), m_8(0), m_12(8), m_16(8), m_20(0), m_24(0), m_28(0), m_32(0), m_36(0), m_40(0)
{
}
