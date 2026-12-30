/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV11CWayRequest=0x0941e694 _ZTV14CGtmTrackChunk=0x09424f5c _ZTV15CGtmHeaderChunk=0x094250ec _ZTV15CManeuverRecord=0x09460f7c _ZTV16CManeuverDisplay=0x09460fdc memcpy=0x08049910 _ZN8CNodeIdsC1Ev=0x08210d74 _ZN9CNodeListC1Ev=0x08210d9c _ZN10CLwtRefObjC1EPii=0x08211180 _ZN17CHRISegmentIdListD1Ev=0x08211ad0 _ZN9CSignPostD1Ev=0x08289ae4 _ZN14CRouteSectionsD1Ev=0x08211b10 _ZN12CWaySectionsC1EP17CRouteListRequesti=0x082126ec _ZN12CWayDataBaseC2Ei=0x08214c64 _ZN11CWayRequestC1EPK13CHRISegmentIdP17CRouteListRequesti=0x0821270c _ZN18CPoiCalculatorPartD1Ev=0x0821c914 _ZN18CPoiCalculatorBaseD1Ev=0x0821c08c _ZN21CPoiOnRouteCalculatorD1Ev=0x0821c93c _ZN9CGtmChunkC2EiiiPvP14CGtmFileReader=0x08231de0 _ZN8CLimListC1Ev=0x08ea0e10 _ZN14CGtmTrackChunkC1EP14CGtmFileReaderii=0x082318e4 _ZN15CGtmHeaderChunkC1EP14CGtmFileReaderii=0x08231c14 _ZN15tIZManeuverDataC1ERKS_=0x082a6fa8 _ZN16CManeuverDisplayC1ERKS_=0x082ab8b8 */

#pragma interface

extern "C" void *memcpy(void *to, const void *from, unsigned size);

class CNodeIds {
public:
    CNodeIds();
    int *at(int index) __asm__("FUN_0820eb3c");
    int size() const __asm__("FUN_0820eb2c");

private:
    int m_data[4];
};

class CNodeList {
public:
    CNodeList();

private:
    int m_first;
    CNodeIds m_nodes;
};

CNodeList::CNodeList()
    : m_first(0x3ffff)
{
    CNodeIds &nodes = m_nodes;
    for (unsigned i = 0; i < nodes.size(); i++)
        *nodes.at(i) = 0x3ffff;
}

class CLwtRefObj {
public:
    CLwtRefObj(int *references, int isEmpty);

private:
    int *m_references;
    int m_first;
};

CLwtRefObj::CLwtRefObj(int *references, int isEmpty)
{
    m_references = references;
    m_first = isEmpty ? 0 : *references;
}

class CHRISegmentIdList {
public:
    ~CHRISegmentIdList();

private:
    int m_data[1567];
};

class CSignPost {
public:
    ~CSignPost();

private:
    int m_data[82];
};

class CRouteSections {
public:
    ~CRouteSections();

private:
    int m_0[4];
    CHRISegmentIdList m_segments;
    CSignPost m_signPost;
    int m_isValid;
};

CRouteSections::~CRouteSections()
{
    if (m_isValid)
        m_isValid = 0;
}

struct CHRISegmentId {
    int m_data[7];
};

class CRouteListRequest;

class CWaySections {
public:
    CWaySections(CRouteListRequest *request, int count);

private:
    int m_data[4];
};

class CWayDataBase {
public:
    CWayDataBase(int kind);
    virtual void v0();

private:
    int m_4;
};

class CWayRequest : public CWayDataBase {
public:
    CWayRequest(const CHRISegmentId *segment, CRouteListRequest *request, int count);
    virtual void v0();

private:
    CHRISegmentId m_segment;
    CWaySections m_sections;
};

CWayRequest::CWayRequest(const CHRISegmentId *segment, CRouteListRequest *request, int count)
    : CWayDataBase(1), m_segment(*segment), m_sections(request, count)
{
}

class CPoiCalculatorPart {
public:
    ~CPoiCalculatorPart();

private:
    int m_data[1487];
};

class CPoiCalculatorBase {
public:
    ~CPoiCalculatorBase();

private:
    int m_data[10329];
};

class CPoiFilter {
public:
    virtual void v0();
    virtual void v1();
    virtual void release();
};

class CPoiOnRouteCalculator {
public:
    ~CPoiOnRouteCalculator();

private:
    CPoiCalculatorBase m_base;
    CPoiCalculatorPart m_part;
    CPoiFilter *m_filter;
};

CPoiOnRouteCalculator::~CPoiOnRouteCalculator()
{
    if (m_filter) {
        m_filter->release();
        m_filter = 0;
    }
}

class CGtmFileReader;

class CGtmChunk {
public:
    CGtmChunk(int size, int id, int length, void *data, CGtmFileReader *reader);
    virtual void v0();

    int m_4[8];
    int m_isTrack;
    int m_40[11];
};

class CLimList {
public:
    CLimList();

private:
    int m_data[4];
};

struct SGtmChunkData {
    int m_data[14];
};

class CGtmTrackChunk : public CGtmChunk {
public:
    CGtmTrackChunk(CGtmFileReader *reader, int id, int length);
    virtual void v0();

private:
    SGtmChunkData m_data;
    CLimList m_limits;
};

class CGtmHeaderChunk : public CGtmChunk {
public:
    CGtmHeaderChunk(CGtmFileReader *reader, int id, int length);
    virtual void v0();

private:
    SGtmChunkData m_data;
    CLimList m_limits;
};

CGtmTrackChunk::CGtmTrackChunk(CGtmFileReader *reader, int id, int length)
    : CGtmChunk(56, id, length, &m_data, reader)
{
    m_isTrack = 1;
}

CGtmHeaderChunk::CGtmHeaderChunk(CGtmFileReader *reader, int id, int length)
    : CGtmChunk(56, id, length, &m_data, reader)
{
    m_isTrack = 0;
}

class tIZManeuverData {
public:
    tIZManeuverData(const tIZManeuverData &other);

private:
    int m_data[444];
};

class CManeuverRecord {
public:
    CManeuverRecord(const CManeuverRecord &other) : m_maneuver(other.m_maneuver) {}
    virtual void v0();

private:
    tIZManeuverData m_maneuver;
};

class CManeuverDisplay : public CManeuverRecord {
public:
    CManeuverDisplay(const CManeuverDisplay &other);
    virtual void v0();

private:
    int m_1780;
    int m_1784;
    int m_1788;
    int m_1792;
};

CManeuverDisplay::CManeuverDisplay(const CManeuverDisplay &other)
    : CManeuverRecord(other), m_1780(other.m_1780), m_1784(other.m_1784), m_1788(other.m_1788), m_1792(other.m_1792)
{
}
