/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN19CManeuverRouteListsD1Ev=0x0821f566 _ZN25CHRISegmentIdObject14DataD1Ev=0x0822631c _ZN28CHRISegmentIdObject9DataDataD1Ev=0x0821c914 */
class CManeuverRouteLists {
public:
    ~CManeuverRouteLists();

    int m_0[2022];
};

class CHRISegmentIdObject9DataData {
public:
    ~CHRISegmentIdObject9DataData();

    int m_0[1496];
};

class CHRISegmentIdObject14Data {
public:
    ~CHRISegmentIdObject14Data();

private:
    int m_0[2];
    CManeuverRouteLists m_8;
    CHRISegmentIdObject9DataData m_8096;
    int m_14080;
};

CHRISegmentIdObject14Data::~CHRISegmentIdObject14Data()
{
    m_14080 = 0;
}
