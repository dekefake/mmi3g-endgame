/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CScoutResult;
class SScoutParameter;

class CACAsyncExecRequestPolicy {
public:
    void execute() __asm__("FUN_08227b98");
    void requestCancelAll() __asm__("FUN_08228014");
    void requestCancel(unsigned long id) __asm__("FUN_08228110");

    int m_0;
};

class CGrmJobSlot {
public:
    int isActive() __asm__("FUN_08217baa");

    int m_0;
};

class CGrmMostMsgReorder {
public:
    void vf14() __asm__("FUN_082072f8");

    int m_0;
};

class CGrmMostMsgVicinityDescription {
public:
    void vf0c() __asm__("FUN_0820d72c");

    int m_0[6];
    CGrmMostMsgReorder m_24;
};

class CGtmEntryHolder {
public:
    void clear() __asm__("FUN_0822fd48");

    int m_0;
};

class CGtmHeaderChunk {
public:
    int vf0c() const __asm__("FUN_08231984");
    int vf10() const __asm__("FUN_08231996");
    int vf14() const __asm__("FUN_082319a8");
    int vf18() const __asm__("FUN_082319ba");
    int vf1c() const __asm__("FUN_082319cc");
    int vf20() const __asm__("FUN_082319de");
    int vf24() const __asm__("FUN_082319f0");
    int vf28() const __asm__("FUN_08231a02");
    void vf08() __asm__("FUN_08231b0c");

    int m_0[21];
    int m_84;
    int m_88[6];
    int m_112;
    int m_116;
    int m_120;
    int m_124;
    int m_128;
    int m_132;
    int m_136;
};

class SGtmManagerData {
public:
    int m_0;
};

class CGtmTourFile {
public:
    void close() __asm__("FUN_0822fbc8");

    int m_0;
};

class CGtmTourSource {
public:
    int getName(int id, const char **name) __asm__("FUN_08233910");

    int m_0;
};

class CGtmManager {
public:
    SGtmManagerData *vf44() __asm__("FUN_0822fd7a");
    void vf2c() __asm__("FUN_082304c4");
    int getName(int id, const char **name) __asm__("FUN_08230b04");

    int m_0[2342];
    CGtmTourFile m_9368;
    int m_9372[1844];
    CGtmEntryHolder m_16748;
    int m_16752[2799];
    SGtmManagerData m_27948;
    int m_27952[4012];
    CGtmTourSource m_44000;
};

class CGtmPointChunk {
public:
    int vf10() const __asm__("FUN_082313d0");
    int vf14() const __asm__("FUN_082313e2");

    int m_0[21];
    int m_84;
    int m_88;
};

class CGtmSoftDestination {
public:
    int vf0c() const __asm__("FUN_08231564");
    int vf10() const __asm__("FUN_08231576");
    int vf14() const __asm__("FUN_08231588");
    int vf18() const __asm__("FUN_0823159a");
    int vf1c() const __asm__("FUN_082315ac");
    int vf20() const __asm__("FUN_082315be");
    int vf24() const __asm__("FUN_082315d0");
    int vf28() const __asm__("FUN_082315e2");

    int m_0[21];
    int m_84;
    int m_88[6];
    int m_112;
    int m_116;
    int m_120;
    int m_124;
    int m_128;
    int m_132;
    int m_136;
};

class SGtmTourAccessBaseData {
public:
    int m_0;
};

class CGtmTourAccessBase {
public:
    SGtmTourAccessBaseData *vf44() __asm__("FUN_0822fb74");
    int vf54() const __asm__("FUN_0822fbb6");

    int m_0[264];
    SGtmTourAccessBaseData m_1056;
};

class CRouteWay {
public:
    unsigned char getType() __asm__("FUN_08219e62");

    int m_0;
};

class CHRIAlternativeWay {
public:
    unsigned char getType() __asm__("FUN_0822bdc4");

    int m_0[16];
    CRouteWay m_type;
};

class CHRIBlockedRoute {
public:
    int vf0c() const __asm__("FUN_08218fbe");
};

class CHRIMarkedWay {
public:
    unsigned char getType() __asm__("FUN_08219eb8");

    int m_0[16];
    CRouteWay m_type;
};

class CHRISegmentId {
public:
    int extra() const __asm__("FUN_081fd03a");

    int m_0;
};

class CScoutRun {
public:
    void execute(const SScoutParameter *parameter, CScoutResult *result) __asm__("FUN_0821e680");

    int m_0;
};

class CHRISegmentIdObject10 {
public:
    void vf20() __asm__("FUN_0821de44");
    void vf24(const SScoutParameter *parameter, CScoutResult *result) __asm__("FUN_0821de58");
    void vf28() __asm__("FUN_0821de70");
    void execute() __asm__("FUN_0821de84");
    void requestCancel(unsigned long id) __asm__("FUN_0821e1b8");
    void requestCancelAll() __asm__("FUN_0821e1d4");
    void doVf20() __asm__("FUN_0821e4a4");

    int m_0;
    CScoutRun m_4;
    int m_8[41893];
    CACAsyncExecRequestPolicy m_167580;
};

class CHRISegmentIdObject3 {
public:
    void vf28() __asm__("FUN_0820dbe0");
    void requestCancel(unsigned long id) __asm__("FUN_0820de30");
    void requestCancelAll() __asm__("FUN_0820de4c");

    int m_0[1655];
    CACAsyncExecRequestPolicy m_6620;
};

class CHRISegmentIdObject6Data {
public:
    void vf28() __asm__("FUN_0821a7ce");

    int m_0;
};

class CHRISegmentIdObject6 {
public:
    void vf28() __asm__("FUN_0821a158");
    void requestCancel(unsigned long id) __asm__("FUN_0821a3b0");
    void requestCancelAll() __asm__("FUN_0821a3cc");

    int m_0;
    CHRISegmentIdObject6Data m_4;
    int m_8[777];
    CACAsyncExecRequestPolicy m_3116;
};

class CHRITrip : public CGrmJobSlot {
public:
    int isActive() __asm__("FUN_08213784");
    int extra() const __asm__("FUN_08213c3c");

    CHRISegmentId m_changeCount;
};

class CHRIWay {
public:
    int getLane() const __asm__("FUN_08214716");
    int expansion() const __asm__("FUN_08228e64");

    int m_0;
};

class CHRITripSegment {
public:
    int size() const __asm__("FUN_08214a4c");
    int expansion() __asm__("FUN_08214b40");

    int m_0[16];
    CHRIWay m_expansion;
};

class CManeuver {
public:
    int vf0c() const __asm__("FUN_08222bca");
};

class CManeuverListEngine {
public:
    void vf28() __asm__("FUN_0821eff0");
    void requestCancel(unsigned long id) __asm__("FUN_0821f250");
    void requestCancelAll() __asm__("FUN_0821f26c");

    int m_0[25045];
    CACAsyncExecRequestPolicy m_100180;
};

class CMapRouteDisplayInfoEngineData {
public:
    void vf28() __asm__("FUN_0821d0b0");

    int m_0;
};

class CMapRouteDisplayInfoEngine {
public:
    void vf28() __asm__("FUN_0821cbec");
    void requestCancel(unsigned long id) __asm__("FUN_0821ce44");
    void requestCancelAll() __asm__("FUN_0821ce60");

    int m_0;
    CMapRouteDisplayInfoEngineData m_4;
    int m_8[2495];
    CACAsyncExecRequestPolicy m_9988;
};

class CPlainListHandlerBaseBase {
public:
    void clear() __asm__("FUN_0820d904");

    int m_0;
    int m_4;
};

class CPoiOnRouteEngineData {
public:
    void vf28() __asm__("FUN_0821c16c");

    int m_0;
};

class CPoiOnRouteEngine {
public:
    void vf28() __asm__("FUN_0821ba90");
    void requestCancel(unsigned long id) __asm__("FUN_0821bcf8");
    void requestCancelAll() __asm__("FUN_0821bd14");

    int m_0;
    CPoiOnRouteEngineData m_4;
    int m_8[11817];
    CACAsyncExecRequestPolicy m_47276;
};

class CRouteListEngineData {
public:
    void vf28() __asm__("FUN_08224122");

    int m_0;
};

class CRouteListEngine {
public:
    void vf28() __asm__("FUN_08223108");
    void requestCancel(unsigned long id) __asm__("FUN_08223360");
    void requestCancelAll() __asm__("FUN_0822337c");

    int m_0;
    CRouteListEngineData m_4;
    int m_8[3520];
    CACAsyncExecRequestPolicy m_14088;
};

class CRouteTrailsData {
public:
    int vf0c() const __asm__("FUN_082157ae");
    void update() __asm__("FUN_082157e0");
    void dump() __asm__("FUN_082158f0");
};

class CWayRequest {
public:
    void doVf30() __asm__("FUN_082127bc");
    void vf30() __asm__("FUN_08212838");
    void vf28() __asm__("FUN_0821284c");
    void vf20() __asm__("FUN_08212860");
    void vf24() __asm__("FUN_08212874");
    void vf14() __asm__("FUN_08212888");
    void vf38() __asm__("FUN_08214d70");
};

void CGrmMostMsgVicinityDescription::vf0c()
{
    m_24.vf14();
}

void CPlainListHandlerBaseBase::clear()
{
    m_4 = 1;
}

void CHRISegmentIdObject3::vf28()
{
}

void CHRISegmentIdObject3::requestCancel(unsigned long id)
{
    m_6620.requestCancel(id);
}

void CHRISegmentIdObject3::requestCancelAll()
{
    m_6620.requestCancelAll();
}

void CWayRequest::vf30()
{
    doVf30();
}

void CWayRequest::vf28()
{
    doVf30();
}

void CWayRequest::vf20()
{
    doVf30();
}

void CWayRequest::vf24()
{
    doVf30();
}

void CWayRequest::vf14()
{
    doVf30();
}

int CHRITrip::isActive()
{
    return CGrmJobSlot::isActive();
}

int CHRITrip::extra() const
{
    return m_changeCount.extra();
}

int CHRITripSegment::size() const
{
    return m_expansion.expansion();
}

int CHRITripSegment::expansion()
{
    return m_expansion.getLane();
}

void CWayRequest::vf38()
{
}

int CRouteTrailsData::vf0c() const
{
    return 0;
}

void CRouteTrailsData::update()
{
}

void CRouteTrailsData::dump()
{
}

int CHRIBlockedRoute::vf0c() const
{
    return 0;
}

unsigned char CHRIMarkedWay::getType()
{
    return m_type.getType();
}

void CHRISegmentIdObject6::vf28()
{
    m_4.vf28();
}

void CHRISegmentIdObject6::requestCancel(unsigned long id)
{
    m_3116.requestCancel(id);
}

void CHRISegmentIdObject6::requestCancelAll()
{
    m_3116.requestCancelAll();
}

void CPoiOnRouteEngine::vf28()
{
    m_4.vf28();
}

void CPoiOnRouteEngine::requestCancel(unsigned long id)
{
    m_47276.requestCancel(id);
}

void CPoiOnRouteEngine::requestCancelAll()
{
    m_47276.requestCancelAll();
}

void CMapRouteDisplayInfoEngine::vf28()
{
    m_4.vf28();
}

void CMapRouteDisplayInfoEngine::requestCancel(unsigned long id)
{
    m_9988.requestCancel(id);
}

void CMapRouteDisplayInfoEngine::requestCancelAll()
{
    m_9988.requestCancelAll();
}

void CHRISegmentIdObject10::vf20()
{
    doVf20();
}

void CHRISegmentIdObject10::vf24(const SScoutParameter *parameter, CScoutResult *result)
{
    m_4.execute(parameter, result);
}

void CHRISegmentIdObject10::vf28()
{
    doVf20();
}

void CHRISegmentIdObject10::execute()
{
    m_167580.execute();
}

void CHRISegmentIdObject10::requestCancel(unsigned long id)
{
    m_167580.requestCancel(id);
}

void CHRISegmentIdObject10::requestCancelAll()
{
    m_167580.requestCancelAll();
}

void CManeuverListEngine::vf28()
{
}

void CManeuverListEngine::requestCancel(unsigned long id)
{
    m_100180.requestCancel(id);
}

void CManeuverListEngine::requestCancelAll()
{
    m_100180.requestCancelAll();
}

int CManeuver::vf0c() const
{
    return 0;
}

void CRouteListEngine::vf28()
{
    m_4.vf28();
}

void CRouteListEngine::requestCancel(unsigned long id)
{
    m_14088.requestCancel(id);
}

void CRouteListEngine::requestCancelAll()
{
    m_14088.requestCancelAll();
}

unsigned char CHRIAlternativeWay::getType()
{
    return m_type.getType();
}

SGtmTourAccessBaseData *CGtmTourAccessBase::vf44()
{
    return &m_1056;
}

int CGtmTourAccessBase::vf54() const
{
    return 0;
}

SGtmManagerData *CGtmManager::vf44()
{
    return &m_27948;
}

void CGtmManager::vf2c()
{
    m_16748.clear();
    m_9368.close();
}

int CGtmManager::getName(int id, const char **name)
{
    return m_44000.getName(id, name);
}

int CGtmPointChunk::vf10() const
{
    return m_84;
}

int CGtmPointChunk::vf14() const
{
    return m_88;
}

int CGtmSoftDestination::vf0c() const
{
    return m_84;
}

int CGtmSoftDestination::vf10() const
{
    return m_124;
}

int CGtmSoftDestination::vf14() const
{
    return m_128;
}

int CGtmSoftDestination::vf18() const
{
    return m_112;
}

int CGtmSoftDestination::vf1c() const
{
    return m_116;
}

int CGtmSoftDestination::vf20() const
{
    return m_120;
}

int CGtmSoftDestination::vf24() const
{
    return m_136;
}

int CGtmSoftDestination::vf28() const
{
    return m_132;
}

int CGtmHeaderChunk::vf0c() const
{
    return m_84;
}

int CGtmHeaderChunk::vf10() const
{
    return m_124;
}

int CGtmHeaderChunk::vf14() const
{
    return m_128;
}

int CGtmHeaderChunk::vf18() const
{
    return m_112;
}

int CGtmHeaderChunk::vf1c() const
{
    return m_116;
}

int CGtmHeaderChunk::vf20() const
{
    return m_120;
}

int CGtmHeaderChunk::vf24() const
{
    return m_136;
}

int CGtmHeaderChunk::vf28() const
{
    return m_132;
}

void CGtmHeaderChunk::vf08()
{
}
