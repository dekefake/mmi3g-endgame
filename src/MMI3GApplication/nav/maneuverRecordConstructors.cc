/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CManeuverRoutePairC1Ev=0x082e92dc _ZN14CManeuverRouteC1Ev=0x08286ec0 _ZN15CManeuverRecordC2Ev=0x082e8e98 _ZN14CLaneRoutePairC1Ev=0x082e9334 _ZN11CLaneRecordC2Ev=0x082e86f0 _ZN10CLaneRouteC1Ev=0x08286868 */
#pragma interface

struct CManeuverRecord {
    CManeuverRecord();
    int m_0[595];
};

struct CLaneRecord {
    CLaneRecord();
    int m_0[595];
};

struct CManeuverRoute {
    CManeuverRoute();
    int m_0[60];
};

struct CLaneRoute {
    CLaneRoute();
    int m_0[60];
};

class CManeuverRoutePair : public CManeuverRecord {
public:
    CManeuverRoutePair();

private:
    int m_firstKind;
    CManeuverRoute m_first;
    int m_secondKind;
    CManeuverRoute m_second;
    int m_count;
    int m_index;
};

class CLaneRoutePair : public CLaneRecord {
public:
    CLaneRoutePair();

private:
    int m_firstKind;
    CLaneRoute m_first;
    int m_secondKind;
    CLaneRoute m_second;
    int m_count;
    int m_index;
};

CManeuverRoutePair::CManeuverRoutePair()
    : m_firstKind(0), m_secondKind(0), m_count(0), m_index(-1)
{
}

CLaneRoutePair::CLaneRoutePair()
    : m_firstKind(0), m_secondKind(0), m_count(0), m_index(-1)
{
}
