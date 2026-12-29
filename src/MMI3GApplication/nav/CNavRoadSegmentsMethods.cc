/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRoadPositions {
public:
    void clear() __asm__("FUN_0816517c");

    int m_0;
};

class CNavRoadSegments : public CNavRoadPositions {
public:
    void clear() __asm__("FUN_081651b8");
};

void CNavRoadSegments::clear()
{
    CNavRoadPositions::clear();
}
