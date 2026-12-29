/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGtmChunk;
class CGuidedTour;
class CHRINodeRequest;
class CHRISegmentId;
class CIndexedFlags;
class CRequestItem;
class CSegmentName;
class CTrail;
class CWay;
class CWayData;
class CWayEnds;
class IJob;
class SNameListEntry;

class CACAsyncJobList {
public:
    void clear() __asm__("FUN_0822780c");

    int m_0;
    int m_4;
    int m_8;
};

class CAddressList {
public:
    int m_0;
};

class CHRIWay {
public:
    int number() const __asm__("FUN_08228526");
    void clearDistances() __asm__("FUN_08228c98");
    void release() __asm__("FUN_08228cf8");

    int m_0;
    int m_4[8];
    int m_36;
    int m_40[6];
    int m_64;
};

class CAlternativeWay {
public:
    int getWay() __asm__("FUN_08214868");

    int m_0[16];
    CHRIWay m_way;
};

class CDirectionFilter {
public:
    int limit() const __asm__("FUN_0820e2a4");
};

class CWayIdList {
public:
    SNameListEntry &at(unsigned index) const __asm__("FUN_0822666c");

    int m_0;
};

class CNameList {
public:
    SNameListEntry &doNameId(unsigned index) const __asm__("FUN_082266e0");
    int nameId(unsigned index) const __asm__("FUN_082266f8");
    int type(unsigned index) const __asm__("FUN_08226710");

    int m_0[33];
    CWayIdList m_132;
};

class SCandidate {
public:
    int m_0;
};

class CDirectionSearch {
public:
    const CNameList *names() const __asm__("FUN_0820e240");
    const SCandidate *candidate() const __asm__("FUN_0820e254");

    int m_0[200];
    CNameList m_names;
    int m_936[39];
    SCandidate m_candidate;
};

class CFlagTable {
public:
    void assign(const CIndexedFlags &flags, short count) __asm__("FUN_082268e4");

    int m_0[3];
    int m_12;
    int m_16[3];
    short m_28;
};

class CGrmJobSlot {
public:
    int isActive() __asm__("FUN_08217baa");

    int m_0[15];
    int m_isActive;
};

class SMostSender {
public:
    int m_0;
};

class CGrmMostMsgVicinityDescription {
public:
    const SMostSender &sender() __asm__("FUN_08229d6c");

    int m_0[12];
    SMostSender m_sender;
};

class CGrmRawNodes {
public:
    void clear() __asm__("FUN_082295c8");

    int m_0;
};

class CGtmDirectory {
public:
    void clear() __asm__("FUN_082325d0");

    int m_0;
};

class CGtmManager {
public:
    CGtmChunk *getEntry() __asm__("FUN_08230f32");

    CGtmChunk *m_entry;
};

class CGtmTourFile {
public:
    const char *getPath() __asm__("FUN_0822fc56");

    int m_0[534];
    char m_path;
};

class CGuidedTourRef {
public:
    const char *getPath() __asm__("FUN_0822fc6a");

    int m_0[278];
    char m_path;
};

class CHRIBlockedRoute {
public:
    int m_0;
};

class CHRIGroupNode {
public:
    int expansion() __asm__("FUN_08214c52");

    int m_0[16];
    int m_expansion;
};

class CHRIGuidedTourSet {
public:
    void visit(CHRINodeRequest *request) __asm__("FUN_08215210");
    int expansion() __asm__("FUN_08217c2a");
};

class CHRIMarkedWayData {
public:
    void setWayId(int id) __asm__("FUN_08219e50");

    int m_0;
};

class CHRIMarkedWay {
public:
    void setWayId(int id) __asm__("FUN_08219ed0");

    int m_0[16];
    CHRIMarkedWayData m_wayId;
};

class CHRINode {
public:
    void sendChangedWay() __asm__("FUN_08217d58");

    int m_0[18];
};

class CHRINodeSpecial {
public:
    int remove(const CHRISegmentId &id) __asm__("FUN_08216f00");
    int removeId(const CHRISegmentId &id) __asm__("FUN_08216f7c");
    CHRIBlockedRoute *preferredWay() __asm__("FUN_08217378");

    int m_0[87];
    CHRIBlockedRoute m_preferredWay;
};

class CHRINodeTrail : public CHRINode {
public:
    void setVisibility(int visibility) __asm__("FUN_08216abc");

    int m_72;
};

class CHRINodeWithWay {
public:
    void setIndex(const CHRISegmentId &parent, int index, int isVisible) __asm__("FUN_082147c0");

    int m_0[16];
};

class CHRITemporaryNodeData {
public:
    void setSegment(const CHRISegmentId &id) __asm__("FUN_0821457c");

    int m_0;
};

class CHRITemporaryNode : public CHRINodeWithWay {
public:
    void assign(const CHRISegmentId &id, int number) __asm__("FUN_08214620");
    void setSegment(const CHRISegmentId &id) __asm__("FUN_08214638");

    CHRITemporaryNodeData m_segment;
};

class CHRITrailSet {
public:
    int doRemoveTrail(const CHRISegmentId &id) __asm__("FUN_08216760");
    int removeTrail(const CHRISegmentId &id) __asm__("FUN_082167b0");
};

class CHRITripData {
public:
    void setChangeCount(int count) __asm__("FUN_08214130");

    int m_0;
};

class CHRITrip {
public:
    void setChangeCount(int count) __asm__("FUN_0821362c");

    int m_0;
    CHRITripData m_changeCount;
};

class CIndexedFlags {
public:
    int m_0;
};

class CJobLink {
public:
    IJob *getNext() __asm__("FUN_082278ae");

    int m_0;
    IJob *m_next;
};

class CLimItems {
public:
    CRequestItem *getItem(int index) const __asm__("FUN_08211a7c");
};

class CLimIterator {
public:
    CRequestItem *operator*() const __asm__("FUN_08211ab4");

    CLimItems *m_0;
    int m_4;
};

class CNavParameterViews {
public:
    void clear() __asm__("FUN_08212300");

    int m_0;
};

class CLocationDescription {
public:
    void clear() __asm__("FUN_0821233c");

    int m_0;
    CNavParameterViews m_4;
};

class CLwtJobWaiter {
public:
    int getError() const __asm__("FUN_08235f24");

    int m_0;
};

class CManeuverRoad {
public:
    int m_0;
};

class CManeuverPosition {
public:
    int m_0;
};

class CManeuver {
public:
    void setLast(int isLast) __asm__("FUN_0821bf68");
    void setLength(int length) __asm__("FUN_0821bf7a");
    void setFollowing(int hasFollowing) __asm__("FUN_0821bf8c");
    CManeuverRoad &getRoad() __asm__("FUN_0821e95c");
    int getOtherWay() __asm__("FUN_08220840");
    const CManeuverPosition *getPosition() __asm__("FUN_082208d6");
    void setNextWay(int way) __asm__("FUN_08224068");

    int m_0[12];
    CManeuverRoad m_road;
    int m_52[23];
    int m_nextWay;
    int m_148[3];
    int m_last;
    int m_length;
    int m_following;
    int m_172[6];
    CManeuverPosition m_position;
};

class CManeuverRouteLists {
public:
    CManeuver *current() __asm__("FUN_0821f508");
    CManeuver *previous() __asm__("FUN_0821f526");

    int m_0;
};

class CManeuverPair {
public:
    CManeuver *getFollowing() __asm__("FUN_082240cc");

    int m_0[2];
    CManeuverRouteLists m_following;
};

class CNavRectangle {
public:
    void extend(const void *position) __asm__("FUN_08209a70");

    int m_0;
};

class CManeuverRouteList {
public:
    void setPosition(const void *position) __asm__("FUN_0821f4ec");

    int m_0[43];
    CNavRectangle m_position;
};

class SManeuverResult {
public:
    int m_0;
};

class CManeuverSearch {
public:
    SManeuverResult *result() __asm__("FUN_0821f4c0");

    int m_0;
    SManeuverResult m_result;
};

class CManeuverSection {
public:
    int getLane() const __asm__("FUN_08214716");

    int m_0[17];
    int m_lane;
};

class CNdlThread {
public:
    int getState() __asm__("FUN_08235f34");

    int m_0[3];
    CLwtJobWaiter m_state;
};

class CNodeArray {
public:
    unsigned size() const __asm__("FUN_082107d0");

    int m_0[21];
    unsigned m_size;
};

class CNodeListData {
public:
    unsigned size() const __asm__("FUN_0820e2fc");

    int m_0;
};

class CNodeList {
public:
    unsigned size() const __asm__("FUN_0820e30c");

    int m_0;
    CNodeListData m_4;
};

class CPackVector {
public:
    int getX() __asm__("FUN_0822949a");

    int m_0[2];
    int m_x;
};

class CRouteListCalculator {
public:
    CManeuver *getCurrent() __asm__("FUN_082240b4");

    int m_0[2];
    CManeuverRouteLists m_current;
};

class CRouteManagerData {
public:
    CGuidedTour *findGuidedTour(const CHRISegmentId *segment, int isPoiLevel) __asm__("FUN_08215220");
    CTrail *findTrail(const CHRISegmentId *segment) __asm__("FUN_08217e6c");

    int m_0;
};

class CRouteManager {
public:
    CTrail *findTrail(const CHRISegmentId *segment) __asm__("FUN_082185b4");
    CGuidedTour *findGuidedTour(const CHRISegmentId *segment, int isPoiLevel) __asm__("FUN_082185d0");

    int m_0[36377];
    CRouteManagerData m_145508;
    int m_145512[319];
    CRouteManagerData m_146788;
};

class CRoutePositions {
public:
    int getLevel() __asm__("FUN_082240a2");

    int m_0[14];
    int m_level;
};

class CSegmentArea {
public:
    int m_0;
};

class CWayPosition {
public:
    int m_0;
};

class CRouteSegment {
public:
    int getType() __asm__("FUN_082207a4");
    int getSpeedClass() __asm__("FUN_08220868");
    int getRoadClass() __asm__("FUN_0822087a");
    int isLast() __asm__("FUN_0822088c");
    int isFirst() __asm__("FUN_0822089e");
    int getState() __asm__("FUN_082208b0");
    const CSegmentArea &getArea() __asm__("FUN_082208c2");
    const CWayPosition *getStart() __asm__("FUN_082208ea");
    const CWayPosition *getEnd() __asm__("FUN_082208fe");
    int getTime() __asm__("FUN_08220912");
    int getStartLength() __asm__("FUN_082207e0");
    int getEndLength() __asm__("FUN_082207f0");
    int getStartWay() __asm__("FUN_08220800");
    int getEndWay() __asm__("FUN_08220810");
    int getRemainingLength() __asm__("FUN_08220830");
    unsigned short getAttributes() __asm__("FUN_08220852");
    short get8() const __asm__("FUN_08220792");

    char m_0[8];
    short m_8;
    char m_pad10[2];
    int m_startLength;
    int m_endLength;
    unsigned char m_type;
    char m_21[11];
    int m_startWay;
    int m_endWay;
    char m_pad40[4];
    int m_remainingLength;
    char m_pad48[100];
    unsigned short m_attributes;
    char m_pad150[2];
    int m_speedClass;
    int m_roadClass;
    int m_isLast;
    int m_isFirst;
    int m_state;
    CSegmentArea m_area;
    int m_176[9];
    CWayPosition m_start;
    int m_216[2];
    CWayPosition m_end;
    int m_pad228[2];
    int m_time;
};

class CRouteSegmentSender {
public:
    int doWriteName(int value7) __asm__("FUN_0822077c");
    int writeName(const CSegmentName *name, char *text) __asm__("FUN_08220d70");
};

class CRouteStartData {
public:
    void setSegment(int from, int to, int type) __asm__("FUN_0822aefc");

    int m_0;
};

class CRouteStart {
public:
    void setPosition(int from, int to, int type) __asm__("FUN_08228410");
    void setSegment(int from, int to, int type) __asm__("FUN_08228424");
    void doSetPosition(int from, int to, int type) __asm__("FUN_0822b20c");

    int m_0[10];
    CRouteStartData m_40;
};

class CRouteStartVector {
public:
    void readWay() __asm__("FUN_082284f8");
    void setLength(int length, int time) __asm__("FUN_08228510");

    int m_0[13];
    int m_52;
    int m_56;
    int m_60;
};

class SWayInfo {
public:
    int m_0;
};

class CRouteWay {
public:
    int getType() __asm__("FUN_08219e62");
    SWayInfo *info() __asm__("FUN_082cc410");

    int m_0[3];
    SWayInfo m_info;
    int m_16[8];
    unsigned short m_type;
};

class CRouteWaySource {
public:
    int getCount() __asm__("FUN_0822ed9e");

    int m_0[3];
    int m_count;
};

class CScoutInOut {
public:
    void setTrip(int trip, int changeCount, int segment) __asm__("FUN_0821d498");

    int m_0[57];
    int m_228;
    int m_232;
    int m_236;
};

class STwid {
public:
    int m_0;
};

class CStreetInfo {
public:
    const STwid *twid() __asm__("FUN_0821e91c");

    int m_0[61];
    STwid m_twid;
};

class SWay {
public:
    int m_0;
};

class CTripSegment {
public:
    const SWay *way() const __asm__("FUN_08214880");

    int m_0[16];
    SWay m_way;
};

class CWaySign {
public:
    int isValid() const __asm__("FUN_08229762");
    int isOpen() const __asm__("FUN_08229794");
    int isClosed() const __asm__("FUN_082297b0");
    int isResolved() const __asm__("FUN_082298d8");

    int m_0;
};

class CVicinityDescription {
public:
    const CAddressList *addresses() const __asm__("FUN_0820e21a");
    int distance() const __asm__("FUN_0820e22e");
    int isJunction() const __asm__("FUN_0820e81c");
    int isSquare() const __asm__("FUN_0820e834");
    int isRoadKnown() const __asm__("FUN_0820e84c");
    int isLocated() const __asm__("FUN_0820e864");

    int m_0[20];
    CWaySign m_80;
    int m_distance;
    int m_88[12];
    CAddressList m_addresses;
};

class CWayInfoStart {
public:
    void update(CWay *way, const CWayData *reader) __asm__("FUN_0822af50");

    int m_0[10];
};

class CWayInfoData {
public:
    int m_0;
};

class CWayInfo : public CWayInfoStart {
public:
    CWayEnds &getEnds() __asm__("FUN_08220926");
    void apply(CWay *way, const CWayData *data) __asm__("FUN_082283e4");
    CWayInfoData *getData() __asm__("FUN_0822843c");

    CWayInfoData m_data;
};

class CWayRange {
public:
    int m_0;
};

class CWay {
public:
    int getAlternative() __asm__("FUN_08220938");
    int isAlternative() __asm__("FUN_08220958");
    int getElement() __asm__("FUN_082289e4");
    unsigned char getOptions() __asm__("FUN_08228a38");
    CWayRange *getRange() __asm__("FUN_0822af3c");

    int m_0[5];
    CWayRange m_range;
    int m_24[10];
    int m_isAlternative;
    int m_68[15];
    CWayInfo m_alternative;
};

class CWayAttributeFlags {
public:
    void clear() __asm__("FUN_08225228");

    short m_flags;
};

class CWayEnds {
public:
    int m_0[9];
    int m_36;
};

class CWayIterator {
public:
    void skipSegment() __asm__("FUN_0822e7d0");
    CWayIterator &operator++() __asm__("FUN_0822e7fc");
    void stepBack() __asm__("FUN_093a1064");
    CWayIterator &operator--() __asm__("FUN_093a1090");
};

class CWayPart {
public:
    void getPosition(const CWayPosition &way, CWayPosition *position) __asm__("FUN_0822b318");

    int m_0[4];
    int m_16;
};

class CWayRequestData {
public:
    int isFound() const __asm__("FUN_082126b0");

    int m_0;
};

class CWayRequest {
public:
    int isFound() const __asm__("FUN_082126c0");

    int m_0[9];
    CWayRequestData m_36;
};

class CWhereAmI {
public:
    int signPostOf(int type) const __asm__("FUN_0820fbbc");
};

class CWhereAmIFilter {
public:
    void roadFlag(int number, int *flag) __asm__("FUN_0820f148");
};

class SNameListEntry {
public:
    int m_0;
};

int readAddressName(const CSegmentName *place, char *text, int option) __asm__("FUN_08223e38");
int getPointDistance(CWayPart *part, const int *points, const CWayPosition &from, CWayPosition *to) __asm__("FUN_0827ca2c");
int wayMessage(int kind) __asm__("FUN_08289bb8");
int areaMessage(int kind) __asm__("FUN_08289c84");
unsigned char wayFlags(int way) __asm__("FUN_08ecd79c");
int tripDefinitionNumber(int trip) __asm__("FUN_08ed1120");

const CAddressList *CVicinityDescription::addresses() const
{
    return &m_addresses;
}

int CVicinityDescription::distance() const
{
    return m_distance;
}

const CNameList *CDirectionSearch::names() const
{
    return &m_names;
}

const SCandidate *CDirectionSearch::candidate() const
{
    return &m_candidate;
}

int CDirectionFilter::limit() const
{
    return 200;
}

unsigned CNodeList::size() const
{
    return m_4.size();
}

int CVicinityDescription::isJunction() const
{
    return m_80.isValid();
}

int CVicinityDescription::isSquare() const
{
    return m_80.isOpen();
}

int CVicinityDescription::isRoadKnown() const
{
    return m_80.isClosed();
}

int CVicinityDescription::isLocated() const
{
    return m_80.isResolved();
}

void CWhereAmIFilter::roadFlag(int number, int *flag)
{
    *flag = wayMessage(number);
}

int CWhereAmI::signPostOf(int type) const
{
    return areaMessage(type);
}

unsigned CNodeArray::size() const
{
    return m_size;
}

CRequestItem *CLimIterator::operator*() const
{
    return m_0->getItem(m_4);
}

void CLocationDescription::clear()
{
    m_4.clear();
}

int CWayRequest::isFound() const
{
    return m_36.isFound();
}

void CHRITrip::setChangeCount(int count)
{
    m_changeCount.setChangeCount(count);
}

void CHRITemporaryNode::assign(const CHRISegmentId &id, int number)
{
    setIndex(id, number, 0);
}

void CHRITemporaryNode::setSegment(const CHRISegmentId &id)
{
    m_segment.setSegment(id);
}

int CManeuverSection::getLane() const
{
    return m_lane;
}

int CAlternativeWay::getWay()
{
    return m_way.number();
}

const SWay *CTripSegment::way() const
{
    return &m_way;
}

int CHRIGroupNode::expansion()
{
    return m_expansion;
}

void CHRIGuidedTourSet::visit(CHRINodeRequest *request)
{
}

int CHRITrailSet::removeTrail(const CHRISegmentId &id)
{
    return doRemoveTrail(id);
}

void CHRINodeTrail::setVisibility(int visibility)
{
    m_72 = visibility;
    sendChangedWay();
}

int CHRINodeSpecial::removeId(const CHRISegmentId &id)
{
    return remove(id);
}

CHRIBlockedRoute *CHRINodeSpecial::preferredWay()
{
    return &m_preferredWay;
}

int CGrmJobSlot::isActive()
{
    return m_isActive;
}

int CHRIGuidedTourSet::expansion()
{
    return 0;
}

CTrail *CRouteManager::findTrail(const CHRISegmentId *segment)
{
    return m_145508.findTrail(segment);
}

CGuidedTour *CRouteManager::findGuidedTour(const CHRISegmentId *segment, int isPoiLevel)
{
    return m_146788.findGuidedTour(segment, isPoiLevel);
}

int CRouteWay::getType()
{
    return m_type;
}

void CHRIMarkedWay::setWayId(int id)
{
    m_wayId.setWayId(id);
}

void CManeuver::setLast(int isLast)
{
    m_last = isLast;
}

void CManeuver::setLength(int length)
{
    m_length = length;
}

void CManeuver::setFollowing(int hasFollowing)
{
    m_following = hasFollowing;
}

void CScoutInOut::setTrip(int trip, int changeCount, int segment)
{
    m_228 = trip;
    m_232 = segment;
    m_236 = changeCount;
}

const STwid *CStreetInfo::twid()
{
    return &m_twid;
}

CManeuverRoad &CManeuver::getRoad()
{
    return m_road;
}

SManeuverResult *CManeuverSearch::result()
{
    return &m_result;
}

void CManeuverRouteList::setPosition(const void *position)
{
    m_position.extend(position);
}

int CRouteSegment::getType()
{
    return m_type;
}

int CManeuver::getOtherWay()
{
    return m_nextWay;
}

int CRouteSegment::getSpeedClass()
{
    return m_speedClass;
}

int CRouteSegment::getRoadClass()
{
    return m_roadClass;
}

int CRouteSegment::isLast()
{
    return m_isLast;
}

int CRouteSegment::isFirst()
{
    return m_isFirst;
}

int CRouteSegment::getState()
{
    return m_state;
}

const CSegmentArea &CRouteSegment::getArea()
{
    return m_area;
}

const CManeuverPosition *CManeuver::getPosition()
{
    return &m_position;
}

const CWayPosition *CRouteSegment::getStart()
{
    return &m_start;
}

const CWayPosition *CRouteSegment::getEnd()
{
    return &m_end;
}

int CWay::getAlternative()
{
    return m_alternative.getEnds().m_36;
}

int CWay::isAlternative()
{
    return m_isAlternative;
}

int CRouteSegmentSender::writeName(const CSegmentName *name, char *text)
{
    return readAddressName(name, text, doWriteName(1));
}

void CManeuver::setNextWay(int way)
{
    m_nextWay = way;
}

int CRoutePositions::getLevel()
{
    return m_level;
}

CManeuver *CRouteListCalculator::getCurrent()
{
    return m_current.current();
}

CManeuver *CManeuverPair::getFollowing()
{
    return m_following.previous();
}

void CWayAttributeFlags::clear()
{
    m_flags = 0;
}

int CNameList::nameId(unsigned index) const
{
    return doNameId(index).m_0;
}

int CNameList::type(unsigned index) const
{
    return m_132.at(index).m_0;
}

void CFlagTable::assign(const CIndexedFlags &flags, short count)
{
    m_12 = flags.m_0;
    m_28 = count;
}

void CACAsyncJobList::clear()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

IJob *CJobLink::getNext()
{
    return m_next;
}

void CWayInfo::apply(CWay *way, const CWayData *data)
{
    update(way, data);
}

void CRouteStart::setPosition(int from, int to, int type)
{
    doSetPosition(from, to, type);
}

void CRouteStart::setSegment(int from, int to, int type)
{
    m_40.setSegment(from, to, type);
}

CWayInfoData *CWayInfo::getData()
{
    return &m_data;
}

void CRouteStartVector::readWay()
{
    m_52 = -1;
    m_56 = -1;
    m_60 = 0;
}

void CRouteStartVector::setLength(int length, int time)
{
    m_52 = length;
    m_56 = time;
    m_60 = 1;
}

unsigned char CWay::getOptions()
{
    return wayFlags(getElement());
}

void CHRIWay::clearDistances()
{
    m_36 = tripDefinitionNumber(m_0);
}

void CHRIWay::release()
{
    m_64 = 1;
}

int CPackVector::getX()
{
    return m_x;
}

void CGrmRawNodes::clear()
{
    m_0 = 0;
}

const SMostSender &CGrmMostMsgVicinityDescription::sender()
{
    return m_sender;
}

CWayRange *CWay::getRange()
{
    return &m_range;
}

void CWayPart::getPosition(const CWayPosition &way, CWayPosition *position)
{
    getPointDistance(this, &m_16, way, position);
}

CWayIterator &CWayIterator::operator++()
{
    skipSegment();
    return *this;
}

int CRouteWaySource::getCount()
{
    return m_count;
}

const char *CGtmTourFile::getPath()
{
    return &m_path;
}

const char *CGuidedTourRef::getPath()
{
    return &m_path;
}

CGtmChunk *CGtmManager::getEntry()
{
    return m_entry;
}

void CGtmDirectory::clear()
{
    m_0 = 0;
}

int CNdlThread::getState()
{
    return m_state.getError();
}

SWayInfo *CRouteWay::info()
{
    return &m_info;
}

CWayIterator &CWayIterator::operator--()
{
    stepBack();
    return *this;
}

int CRouteSegment::getTime()
{
    return m_time;
}

int CRouteSegment::getStartLength()
{
    return m_startLength;
}

int CRouteSegment::getEndLength()
{
    return m_endLength;
}

int CRouteSegment::getStartWay()
{
    return m_startWay;
}

int CRouteSegment::getEndWay()
{
    return m_endWay;
}

int CRouteSegment::getRemainingLength()
{
    return m_remainingLength;
}

unsigned short CRouteSegment::getAttributes()
{
    return m_attributes;
}

short CRouteSegment::get8() const
{
    return m_8;
}
