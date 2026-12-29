/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CWayDataBaseC2Ei=0x08214c64 _ZN17CAssignWayToRouteC1Eiiii=0x082129a4 _ZN25CAssignRouteToTripSegmentC1Eii=0x08212acc _ZN9CWayQueryC1Eiii=0x0821289c _ZTV17CAssignWayToRoute=0x0941e71c _ZTV25CAssignRouteToTripSegment=0x0941e760 _ZTV9CWayQuery=0x0941e6d8 */
#pragma interface

class CWayDataBase {
public:
    CWayDataBase(int value);
    virtual void vf00();

    int m_4;
};

class CWayQuery : public CWayDataBase {
public:
    CWayQuery(int a, int b, int c);

private:
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CWayQuery::CWayQuery(int a, int b, int c) : CWayDataBase(0), m_8(a), m_12(b), m_16(c), m_20(0)
{
}

class CAssignWayToRoute : public CWayDataBase {
public:
    CAssignWayToRoute(int a, int b, int c, int d);

private:
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

CAssignWayToRoute::CAssignWayToRoute(int a, int b, int c, int d) : CWayDataBase(0), m_8(a), m_12(b), m_16(c), m_20(d), m_24(0)
{
}

class CAssignRouteToTripSegment : public CWayDataBase {
public:
    CAssignRouteToTripSegment(int a, int b);

private:
    int m_8;
    int m_12;
    int m_16;
};

CAssignRouteToTripSegment::CAssignRouteToTripSegment(int a, int b) : CWayDataBase(0), m_8(a), m_12(b), m_16(0)
{
}
