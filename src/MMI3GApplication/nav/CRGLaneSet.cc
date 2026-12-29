/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SLane;

class CLaneList {
public:
    const SLane *at(unsigned index) const __asm__("FUN_082bc3c4");
    unsigned count() const __asm__("FUN_082bc3f0");

private:
    int m_0;
};

int laneWay(const SLane *lane) __asm__("FUN_082bc1dc");

class CRGLaneSet {
public:
    void findWay(int way, int *count, int *index) const __asm__("FUN_082bc404");
    void countWay(int way, int *count) const __asm__("FUN_082bc474");

private:
    int m_0[2];
    CLaneList m_lanes;
};

void CRGLaneSet::findWay(int way, int *count, int *index) const
{
    *count = 0;
    for (unsigned i = 0; i < m_lanes.count(); i++) {
        if (laneWay(m_lanes.at(i)) == way) {
            ++*count;
            *index = i;
        }
    }
}

void CRGLaneSet::countWay(int way, int *count) const
{
    *count = 0;
    for (unsigned i = 0; i < m_lanes.count(); i++)
        if (laneWay(m_lanes.at(i)) == way)
            ++*count;
}
