/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRoadSegments;
class CNavWaySegments;

class CNavRoadCursor {
public:
    int count() const __asm__("FUN_0815da9c");

    CNavRoadSegments *m_0;
};

class CNavRoadSegments {
public:
    int count() const __asm__("FUN_08164f2c");
};

class CNavWayCursor {
public:
    int count() const __asm__("FUN_0815d4e0");

    CNavWaySegments *m_0;
};

class CNavWaySegments {
public:
    int count() const __asm__("FUN_08162b3c");
};

int CNavWayCursor::count() const
{
    return m_0->count();
}

int CNavRoadCursor::count() const
{
    return m_0->count();
}
