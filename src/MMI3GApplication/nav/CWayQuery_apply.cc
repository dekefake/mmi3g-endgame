/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct CGrmRouteInfo;

class CHRITripSegment {
public:
    void assign(int type, const CGrmRouteInfo *info) __asm__("FUN_08212df4");
    int isValid() const __asm__("FUN_08217baa");
};

class CHRITrip {
public:
    CHRITripSegment *segment(int index) __asm__("FUN_08213874");
};

class CWayQuery {
public:
    void vf10(CHRITrip *trip) __asm__("FUN_08212980");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CHRITripSegment *m_20;
};

void CWayQuery::vf10(CHRITrip *trip)
{
    m_20 = trip->segment(m_16);
}

class CAssignRouteToTripSegment {
public:
    void vf14(CHRITripSegment *segment) __asm__("FUN_08212bc8");

private:
    int m_0;
    int m_4;
    const CGrmRouteInfo *m_8;
    int m_12;
    int m_16;
};

void CAssignRouteToTripSegment::vf14(CHRITripSegment *segment)
{
    segment->assign(m_12, m_8);
    m_16 = segment->isValid();
}
