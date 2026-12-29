/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms:  */
struct CViewpoint {
    int m_way;
    int m_segment;
};

class CGtmHardDestination {
public:
    CViewpoint *readFirst(CViewpoint *points, int count) __asm__("FUN_08232274");
    CViewpoint *readNext() __asm__("FUN_08232200");

private:
    int m_0[9];
    unsigned m_kind;
    int m_40[5];
    int m_way;
    int m_segment;
    int m_index;
    int m_lastWay;
    CViewpoint *m_points;
    int m_count;
};

CViewpoint *CGtmHardDestination::readFirst(CViewpoint *points, int count)
{
    CViewpoint *point = 0;
    if (m_kind <= 1) {
        m_index = 0;
        m_segment = 0;
        m_points = points;
        m_count = count;
        m_way = -1;
        m_lastWay = -1;
        point = readNext();
    }
    return point;
}
