/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavRoadCursorC1EP16CNavRoadSegments=0x0815d2a0 _ZN13CNavWayCursorC1EP15CNavWaySegments=0x0815d2b4 */

class CNavRoadSegments;
class CNavWaySegments;

class CNavRoadCursor {
public:
    CNavRoadCursor(CNavRoadSegments *navRoadSegments);

    CNavRoadSegments *m_0;
    int m_4;
};

class CNavWayCursor {
public:
    CNavWayCursor(CNavWaySegments *navWaySegments);

    CNavWaySegments *m_0;
    int m_4;
};

CNavRoadCursor::CNavRoadCursor(CNavRoadSegments *navRoadSegments)
{
    m_0 = navRoadSegments;
    m_4 = 0;
}

CNavWayCursor::CNavWayCursor(CNavWaySegments *navWaySegments)
{
    m_0 = navWaySegments;
    m_4 = 0;
}
