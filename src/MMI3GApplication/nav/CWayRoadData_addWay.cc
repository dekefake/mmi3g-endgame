/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms:  */
struct CRoadIds {
    int m_first;
    int m_values[1];
    int m_text;
    int m_last;
};

int readRoadIds(int way, CRoadIds *ids) __asm__("FUN_08212d14");

struct CWayNumber {
    CWayNumber(int number) : m_number(number) {}

    int m_number;
};

class CWayList {
public:
    void append(const CWayNumber &way) __asm__("FUN_0822b81c");

private:
    int m_0[6];
};

class CWayRoadData {
public:
    void addWay(int way) __asm__("FUN_0822bbb8");
    bool hasSameNames(const CRoadIds *ids) __asm__("FUN_0822ba60");
    bool hasSameText(const CRoadIds *ids) __asm__("FUN_0822b94c");
    bool hasSigns(int way) __asm__("FUN_0822bb54");

private:
    int m_0[51];
    CWayList m_ways;
    int m_way;
};

void CWayRoadData::addWay(int way)
{
    CRoadIds ids;
    if (m_way != way && readRoadIds(way, &ids) && hasSameNames(&ids) && hasSameText(&ids) && hasSigns(way))
        m_ways.append(CWayNumber(way));
}
