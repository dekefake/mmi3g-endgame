/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN14CManeuverFlagsC1Ev=0x082022bc _ZN13CManeuverTurnC1Ev=0x08213d3c _ZN12CGrmNodeInfoC1ERK13CManeuverTurn=0x0822246c _ZN16CMapPositionListC1Ev=0x08222204 */

class CManeuverFlags
{
public:
    CManeuverFlags();
    int m_0[13];
};

class CManeuverTurn
{
public:
    CManeuverTurn();
    int m_0[7];
};

class CGrmNodeInfo
{
public:
    CGrmNodeInfo(const CManeuverTurn &turn);
    int m_0[7];
};

class CMapPositionList
{
public:
    CMapPositionList();
    CManeuverFlags m_flags;
    int m_count;
    CGrmNodeInfo m_node;
};

CMapPositionList::CMapPositionList() : m_count(0), m_node(CManeuverTurn()) {}
