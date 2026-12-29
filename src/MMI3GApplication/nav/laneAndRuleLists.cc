/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 _ZN9CManPointD1Ev=0x08295c28 _ZN13CLaneSignTextD1Ev=0x082bf9d0 _ZN15CRGLaneSignDataC1ERKS_=0x082c0040 */

#pragma interface

extern "C" void *memcpy(void *to, const void *from, unsigned size);

struct SXacDirectedLink;
void xacTurnLink(SXacDirectedLink *link) __asm__("FUN_08286fcc");

class CXacLanes {
public:
    void sort() __asm__("FUN_08286c38");
    SXacDirectedLink *lane(unsigned index) __asm__("FUN_08286712");
    unsigned count() const __asm__("FUN_08286a0c");

private:
    int m_data[4];
};

class CXacWay {
public:
    void reverse() __asm__("FUN_08286c84");

private:
    int m_0[3];
    CXacLanes m_lanes;
};

void CXacWay::reverse()
{
    m_lanes.sort();
    CXacLanes &lanes = m_lanes;
    for (unsigned i = 0; i < lanes.count(); i++)
        xacTurnLink(lanes.lane(i));
}

class CManPoint {
public:
    ~CManPoint();

private:
    int m_data[11];
};

class CManPointList {
public:
    virtual void v0();
    virtual void v1();
    virtual void swap(int first, int second) __asm__("FUN_082959a0");

private:
    CManPoint m_items[1];
};

void CManPointList::swap(int first, int second)
{
    if (first != second) {
        CManPoint point(m_items[first]);
        m_items[first] = m_items[second];
        m_items[second] = point;
    }
}

class CLaneSignText {
public:
    ~CLaneSignText();

private:
    int m_data[4];
};

class CRGLaneSignData {
public:
    CRGLaneSignData(const CRGLaneSignData &other);
    ~CRGLaneSignData() {}
    void operator=(const CRGLaneSignData &other) __asm__("FUN_082c0088");

private:
    int m_0;
    int m_4;
    CLaneSignText m_text;
};

class CRGLaneSignList {
public:
    virtual void v0();
    virtual void v1();
    virtual void swap(int first, int second) __asm__("FUN_082c00b4");

private:
    CRGLaneSignData m_items[1];
};

void CRGLaneSignList::swap(int first, int second)
{
    if (first != second) {
        CRGLaneSignData data(m_items[first]);
        m_items[first] = m_items[second];
        m_items[second] = data;
    }
}

struct SManeuverRule {
    int m_first;
    int m_last;
};

class CManeuverRules {
public:
    SManeuverRule *at(unsigned index) __asm__("FUN_08295e64");

private:
    int m_data[8];
};

class CRGRouteHistory {
public:
    unsigned size(int kind) const __asm__("FUN_08295e1c");
    void reset() __asm__("FUN_08295f74");

private:
    int m_count;
    CManeuverRules m_rules;
};

void CRGRouteHistory::reset()
{
    for (unsigned i = 0; i < size(3); i++) {
        m_rules.at(i)->m_first = -1;
        m_rules.at(i)->m_last = -1;
    }
}

class CLaneSet {
public:
    CLaneSet &operator=(const CLaneSet &other) __asm__("FUN_082e8a08");

private:
    int m_data[34];
};

struct SLaneHeader {
    char m_data[6];
};

struct SRouteLaneSet {
    SRouteLaneSet &operator=(const SRouteLaneSet &other) __asm__("FUN_082e8a38");

    SLaneHeader m_header;
    CLaneSet m_lanes;
    int m_144;
};

SRouteLaneSet &SRouteLaneSet::operator=(const SRouteLaneSet &other)
{
    m_header = other.m_header;
    m_lanes = other.m_lanes;
    m_144 = other.m_144;
    return *this;
}

struct CManeuverStreets {
    CManeuverStreets &operator=(const CManeuverStreets &other) __asm__("FUN_0821eb28");

    int m_data[86];
};

struct SManeuverWay {
    SManeuverWay &operator=(const SManeuverWay &other) __asm__("FUN_0829dac0");

    int m_data[60];
};

struct SManeuverShape {
    int m_data[290];
};

struct SManeuverElement {
    SManeuverElement &operator=(const SManeuverElement &other) __asm__("FUN_082a4358");

    short m_0;
    int m_4;
    short m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    CManeuverStreets m_streets;
    SManeuverShape m_shape;
    SManeuverWay m_way;
    char m_1772;
};

SManeuverElement &SManeuverElement::operator=(const SManeuverElement &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_24 = other.m_24;
        m_streets = other.m_streets;
        m_shape = other.m_shape;
        m_way = other.m_way;
        m_1772 = other.m_1772;
    }
    return *this;
}

struct SRouteLane {
    unsigned m_reserved : 24;
    unsigned m_kind : 4;
    unsigned m_rest : 4;
};

class CRouteLanes {
public:
    SRouteLane &lane(int index) __asm__("FUN_082e72f0");
    CXacLanes *lanes() __asm__("FUN_082e72de");

private:
    int m_data[4];
};

struct SGuidanceWay {
    int m_0[596];
    CRouteLanes m_lanes;
};

extern const char isDividerHidden __asm__("d_098749ae");

class CRGLaneInfo {
public:
    void markDirections(CRouteLanes *lanes) __asm__("FUN_082e8204");
    int prepare(SGuidanceWay *way) __asm__("FUN_082e82d0");
};

int CRGLaneInfo::prepare(SGuidanceWay *way)
{
    markDirections(&way->m_lanes);
    if (isDividerHidden) {
        for (unsigned i = 0; i < way->m_lanes.lanes()->count(); i++)
            way->m_lanes.lane(i).m_kind = 1;
    }
    return 2;
}
