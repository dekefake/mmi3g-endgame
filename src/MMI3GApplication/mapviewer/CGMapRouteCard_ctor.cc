/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CGMapRouteCardC1ERK15CNavRoadSegmentiiii=0x08d65d14 _ZN18CGMapRouteCardBaseC2ERK15CNavRoadSegment=0x08338c0c _ZTV14CGMapRouteCard=0x0983cdd4 */
#pragma interface

class CNavRoadSegment;

class CGMapRouteCardBase {
public:
    CGMapRouteCardBase(const CNavRoadSegment &segment);
    virtual void vf00();

    int m_4[11];
};

class CGMapRouteCard : public CGMapRouteCardBase {
public:
    CGMapRouteCard(const CNavRoadSegment &segment, int c, int d, int e, int f);

private:
    int m_48;
    int m_52;
    int m_56;
    int m_60;
    int m_64;
};

CGMapRouteCard::CGMapRouteCard(const CNavRoadSegment &segment, int c, int d, int e, int f)
    : CGMapRouteCardBase(segment), m_48(c), m_52(f), m_60(d), m_64(e)
{
}
