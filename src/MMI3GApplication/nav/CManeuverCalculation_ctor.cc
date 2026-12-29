/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z10closeRouteP10SRouteLink=0x08eccc1c _Z11clearTargetP10SKdvTarget=0x08ecb83c _Z13initNavOptionP12SRouteOption=0x08ed34a8 _Z13routeCallbacki=0x08220074 _Z8hbMemsetPvij=0x0804b7cc _ZN12CRGRouteListC1EP10SRouteLinkP10SKdvTargetPFiiE=0x08298fcc _ZN14CManeuverStoreC2Ev=0x082200f4 _ZN15CRGManeuverCalcC1EP12CRGRouteList=0x0828c76c _ZN16CMapPositionListC1Ev=0x08222204 _ZN20CManeuverCalculationC1Ev=0x08220168 */
void hbMemset(void *data, int value, unsigned size);

struct SKdvTarget {
    SKdvTarget() { hbMemset(this, 0, sizeof(*this)); }

    int m_0[20];
};

struct SRouteOption {
    SRouteOption() { hbMemset(this, 0, sizeof(*this)); }

    char m_0[23];
};

struct SRouteState {
    SRouteState() { reset(); }
    void reset() { hbMemset(this, 0, sizeof(*this)); }

    int m_0[7];
};

struct SRouteLink {
    SRouteLink() { hbMemset(this, 0, sizeof(*this)); }

    int m_0[222];
};

void closeRoute(SRouteLink *link);
void clearTarget(SKdvTarget *target);
void initNavOption(SRouteOption *option);
int routeCallback(int event);

class CManeuverStore {
public:
    CManeuverStore();

private:
    int m_0[2017];
};

class CRGRouteList {
public:
    CRGRouteList(SRouteLink *link, SKdvTarget *target, int (*callback)(int));

private:
    int m_0[20520];
};

class CRGManeuverCalc {
public:
    CRGManeuverCalc(CRGRouteList *route);

private:
    int m_0[758];
};

class CMapPositionList {
public:
    CMapPositionList();

private:
    int m_0[4];
};

class CManeuverCalculation : public CManeuverStore {
public:
    CManeuverCalculation();

private:
    int m_8068;
    int m_8072;
    int m_8076;
    int m_8080;
    int m_8084;
    int m_8088;
    int m_8092;
    SKdvTarget m_target;
    SRouteOption m_option;
    SRouteState m_state;
    SRouteLink m_link;
    CRGRouteList m_route;
    CRGManeuverCalc m_maneuvers;
    CMapPositionList m_positions;
};

CManeuverCalculation::CManeuverCalculation()
    : m_8068(0), m_8072(0), m_8076(0), m_8080(-1), m_8084(-1), m_8088(0), m_8092(0),
      m_route(&m_link, &m_target, routeCallback), m_maneuvers(&m_route)
{
    closeRoute(&m_link);
    clearTarget(&m_target);
    initNavOption(&m_option);
    m_state.reset();
}
