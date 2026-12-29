/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN20CRouteCorridorIdBaseD2Ev=0x0822f410 _ZN28CHRISegmentIdRouteCorridorIdD1Ev=0x0822dcc0 _ZTV28CHRISegmentIdRouteCorridorId=0x0942423c _ZdlPv=0x0807e414 */
#pragma interface

class CRouteCorridorIdBase {
public:
    virtual ~CRouteCorridorIdBase();

    int m_4[13];
};

class CHRISegmentIdRouteCorridorId : public CRouteCorridorIdBase {
public:
    virtual ~CHRISegmentIdRouteCorridorId();

private:
    int m_56;
};

CHRISegmentIdRouteCorridorId::~CHRISegmentIdRouteCorridorId()
{
    m_56 = 0;
}
