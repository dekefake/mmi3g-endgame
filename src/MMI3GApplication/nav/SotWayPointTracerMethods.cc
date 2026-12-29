/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavModuleData;
class SNavModuleVersionData;
class SNavPosition;
class SNavTreeState;
class SotAcdPosition;
class SotNavigation;

class CBitWriter {
public:
    void put(int value, int amount) __asm__("FUN_08e7d578");

    int m_0;
};

class CCISSotGpsMost {
public:
    SotNavigation &navigation() const __asm__("FUN_08f3c358");
    void sendTraffic(const SNavPosition *position) __asm__("FUN_08f3c380");
};

class CCISSotGpsMostData {
public:
    void sendTraffic(const SNavPosition *position) __asm__("FUN_08f3c368");

    int m_0;
};

class CGraIZMessageBuffer {
public:
    char *data() const __asm__("FUN_08f33262");

    char *m_data;
};

class CGraIZRouteExpander {
public:
    int hasFerry() const __asm__("FUN_08f2ede4");
    int hasTunnel() const __asm__("FUN_08f32acc");
    void rewind() __asm__("FUN_08f32f3c");

    int m_0[7];
    int m_28;
    int m_32[20];
    int m_hasTunnel;
    int m_hasFerry;
};

class CGraIZVector {
public:
    unsigned short flags() const __asm__("FUN_08f30414");

    int m_0[5];
    unsigned short m_flags;
};

class CGraIZVectorList {
public:
    const unsigned short *sent(unsigned short *count) const __asm__("FUN_08f32a00");

    int m_0[5];
    const unsigned short *m_20;
    short m_24;
};

class CNavModule {
public:
    const char *name() const __asm__("FUN_08f4ad74");
    void useMainThread() __asm__("FUN_08f4bc14");

    int m_0;
    CNavModuleData *m_4;
};

class CNavModuleData {
public:
    const char *name() __asm__("FUN_08f4badc");
};

class CNavModuleVersion {
public:
    const char *version() const __asm__("FUN_08f4bb00");

    SNavModuleVersionData *m_0;
};

class CNavTelegram {
public:
    void put(int value, int bits) __asm__("FUN_08f33a5c");

    int m_0[2];
    CBitWriter m_8;
};

class SNavTreeArea {
public:
    int overlaps(const SNavTreeState &other) const __asm__("FUN_08f3e7ac");

    int m_0;
};

class CNavTreeReader {
public:
    int overlaps(const SNavTreeState &state) const __asm__("FUN_08f3e7e8");
    void doSetData(const unsigned char *data) __asm__("FUN_08f3e848");
    void setData(const unsigned char *data) __asm__("FUN_08f3e858");

    int m_0;
    int m_4;
    SNavTreeArea m_8;
};

class CPoiPosition {
public:
    int getDistance(const SotAcdPosition *other) const __asm__("FUN_0827c6ac");

    int m_0;
};

class CValue {
public:
    int read(int size, char *data) const __asm__("FUN_08f51c04");

    int m_0;
};

class CSisValue : public CValue {
public:
    int getText(int size, char *text) const __asm__("FUN_08f51eac");
};

class CSotWayPointTracerData {
public:
    int modeKind() __asm__("FUN_08f372c4");
    void setMode(int isActive, int spacing) __asm__("FUN_08f372d4");
    int spacing(int inMetres) const __asm__("FUN_08f37ebc");

    int m_0;
};

class SNavModuleVersionData {
public:
    int m_0;
    const char *m_4;
};

class SNavPoint {
public:
    int m_0;
    int m_4;
};

class SNavPosition {
public:
    int number() const __asm__("FUN_08f3aafa");
    int isPredicted() const __asm__("FUN_08f3b99c");
    int isSimulated() const __asm__("FUN_08f42510");

    int m_0[18];
    int m_number;
    int m_isPredicted;
    int m_isSimulated;
};

class SotAcdCDConfig {
public:
    unsigned int count() const __asm__("FUN_08f3cad6");
    int isNew() const __asm__("FUN_08f3caea");

    int m_0[3];
    unsigned char m_count;
    char m_13[11];
    int m_isNew;
};

class SotAcdCDFile {
public:
    void setSize(unsigned int size) __asm__("FUN_08f3ca54");
    void setTime(int time) __asm__("FUN_08f3ca66");
    unsigned int size() const __asm__("FUN_08f3ca78");
    int time() const __asm__("FUN_08f3ca8a");
    void setFirstCountry(unsigned char country) __asm__("FUN_08f43dc8");
    void setLastCountry(unsigned char country) __asm__("FUN_08f43dda");
    int kind() const __asm__("FUN_08f43dec");

    int m_0[25];
    unsigned m_size;
    unsigned char m_firstCountry;
    unsigned char m_lastCountry;
    short m_106;
    int m_time;
    int m_kind;
};

class SotAcdCDRead {
public:
    int startExternal() __asm__("FUN_08f44394");

    int m_0[2];
    int m_8;
};

class SotAcdList {
public:
    unsigned int count() const __asm__("FUN_08f3d014");

    int m_0[2];
    unsigned short m_count;
};

class SotAcdPlace : public CPoiPosition {
public:
    int distance(const SotAcdPosition *position) const __asm__("FUN_08f43354");
};

class SotAcdSign {
public:
    short heading() const __asm__("FUN_08f3d102");
    unsigned char info() const __asm__("FUN_08f3d114");

    short m_0[13];
    short m_heading;
    unsigned char m_info;
};

class SotPositionMessage {
public:
    int m_0;
};

class SotInput {
public:
    const SotPositionMessage *position() const __asm__("FUN_08f3ac12");

    int m_0[124];
    SotPositionMessage m_position;
};

class SotPositionQueue {
public:
    int m_0;
};

class SotNavigation {
public:
    SotPositionQueue *positions() __asm__("FUN_08f3e00c");

    int m_0;
    CCISSotGpsMostData m_4;
    int m_8[150];
    SotPositionQueue m_positions;
};

class SotOperatingMode {
public:
    void setInactive() __asm__("FUN_08f37efc");

    int m_0;
    int m_4;
};

class SotPosition {
public:
    void clear() __asm__("FUN_08f35a18");
    void getPoint(SNavPoint *point) const __asm__("FUN_08f3e32c");

    int m_0;
    int m_4;
    int m_8;
};

class SotTimeSpan {
public:
    void clear() __asm__("FUN_08f38140");
    void begin(int time) __asm__("FUN_08f3816e");
    void extend(int time) __asm__("FUN_08f381b8");

    int m_0;
    int m_4;
    int m_8;
};

class SotTimer {
public:
    void restart() __asm__("FUN_08f3c9d8");

    int m_0;
};

class SotTrack {
public:
    void doLoad(const void *state) __asm__("FUN_08f38058");
    int load(const void *state) __asm__("FUN_08f3806c");
    void save(void *state) const __asm__("FUN_08f38084");
};

class SotWayPoint {
public:
    void reset() __asm__("FUN_08f35ab4");
    void setDistance(int distance) __asm__("FUN_08f35b0c");
    int direction() const __asm__("FUN_08f39424");

    int m_0[4];
    unsigned short m_direction;
    short m_distance;
};

class SotWayPointExtractor {
public:
    void setGeometric(int isGeometric) __asm__("FUN_08f38276");
    void setMerging(int isMerging) __asm__("FUN_08f38288");

    int m_0[19];
    int m_geometric;
    int m_merging;
};

class SotWayPointList {
public:
    void clear() __asm__("FUN_08f35c60");

    int m_0[2];
    int m_8;
};

class SotWayPointTracer {
public:
    void resetTrack() __asm__("FUN_08f35b9a");
    int isMarking() const __asm__("FUN_08f35ba8");
    void notifyAll() __asm__("FUN_08f35bbc");
    void clearHistory() __asm__("FUN_08f35c74");
    void convertTrack() __asm__("FUN_08f35f6c");
    void setTolerance(int metres) __asm__("FUN_08f372fc");
    void setMarking(int isMarking) __asm__("FUN_08f3730e");
    int modeKind() __asm__("FUN_08f37320");
    void setMode(int isActive, int spacing) __asm__("FUN_08f37338");
    int modeSpacing() __asm__("FUN_08f37350");
    int notify(int kind) __asm__("FUN_08f3fc58");
    int enterEquidistant(const SotWayPoint *point) __asm__("FUN_08f40a0c");
    int isRecording() const __asm__("FUN_08f411f4");
    void extendRemoved(int time) __asm__("FUN_08f45900");
    int trackSize() const __asm__("FUN_08f35b8a");

    int m_0;
    int m_trackSize;
    SotWayPointList m_8;
    int m_20[2];
    SotWayPointList m_28;
    int m_40[2];
    CSotWayPointTracerData m_modeKind;
    int m_52[3];
    int m_64;
    SotWayPoint m_68;
    int m_88[2];
    int m_tolerance;
    int m_100[2];
    int m_isMarking;
    int m_112;
    int m_isRecording;
    int m_120;
    SotTimeSpan m_124;
    SotWayPoint m_136;
    int m_156;
    SotWayPoint m_160;
};

void *hbMemset(SNavPoint *p, int c, unsigned n) __asm__("FUN_0804b7cc");
int initScale(SNavPoint *position) __asm__("FUN_0827c314");
int setThreadData(int key, CNavModule *cache) __asm__("FUN_08e881dc");
int navTime() __asm__("FUN_08e882c4");

int CGraIZRouteExpander::hasFerry() const
{
    return m_hasFerry;
}

unsigned short CGraIZVector::flags() const
{
    return m_flags;
}

const unsigned short *CGraIZVectorList::sent(unsigned short *count) const
{
    *count = m_24;
    return m_20;
}

int CGraIZRouteExpander::hasTunnel() const
{
    return m_hasTunnel;
}

void CGraIZRouteExpander::rewind()
{
    m_28 = 0;
}

char *CGraIZMessageBuffer::data() const
{
    return m_data;
}

void CNavTelegram::put(int value, int bits)
{
    m_8.put(value, bits);
}

void SotPosition::clear()
{
    m_8 = 0;
    m_4 = 0;
}

void SotWayPoint::setDistance(int distance)
{
    m_distance = distance;
}

int SotWayPointTracer::isMarking() const
{
    return m_isMarking;
}

void SotWayPointTracer::notifyAll()
{
    notify(3);
}

void SotWayPointList::clear()
{
    m_8 = 0;
}

void SotWayPointTracer::clearHistory()
{
    m_68.reset();
    m_136.reset();
    m_160.reset();
    resetTrack();
    m_28.clear();
}

void SotWayPointTracer::convertTrack()
{
    m_136.reset();
    m_64 = 0;
    resetTrack();
    m_8.clear();
    enterEquidistant(&m_160);
}

void SotWayPointTracer::setTolerance(int metres)
{
    m_tolerance = metres;
}

void SotWayPointTracer::setMarking(int isMarking)
{
    m_isMarking = isMarking;
}

int SotWayPointTracer::modeKind()
{
    return m_modeKind.modeKind();
}

void SotWayPointTracer::setMode(int isActive, int spacing)
{
    m_modeKind.setMode(isActive, spacing);
}

int SotWayPointTracer::modeSpacing()
{
    return m_modeKind.spacing(0);
}

void SotOperatingMode::setInactive()
{
    m_4 = 0;
}

int SotTrack::load(const void *state)
{
    doLoad(state);
    return 1;
}

void SotTrack::save(void *state) const
{
}

void SotTimeSpan::clear()
{
    m_0 = -1;
    m_4 = 0;
    m_8 = 0;
}

void SotTimeSpan::begin(int time)
{
    m_4 = time;
    m_0 = time;
    m_8 = 0;
}

void SotWayPointExtractor::setGeometric(int isGeometric)
{
    m_geometric = isGeometric;
}

void SotWayPointExtractor::setMerging(int isMerging)
{
    m_merging = isMerging;
}

int SotWayPoint::direction() const
{
    return m_direction;
}

int SNavPosition::number() const
{
    return m_number;
}

const SotPositionMessage *SotInput::position() const
{
    return &m_position;
}

int SNavPosition::isPredicted() const
{
    return m_isPredicted;
}

void CCISSotGpsMost::sendTraffic(const SNavPosition *position)
{
    navigation().m_4.sendTraffic(position);
}

void SotTimer::restart()
{
    m_0 = navTime();
}

void SotAcdCDFile::setSize(unsigned int size)
{
    m_size = size;
}

void SotAcdCDFile::setTime(int time)
{
    m_time = time;
}

unsigned int SotAcdCDFile::size() const
{
    return m_size;
}

int SotAcdCDFile::time() const
{
    return m_time;
}

unsigned int SotAcdCDConfig::count() const
{
    return m_count;
}

int SotAcdCDConfig::isNew() const
{
    return m_isNew;
}

unsigned int SotAcdList::count() const
{
    return m_count;
}

short SotAcdSign::heading() const
{
    return m_heading;
}

unsigned char SotAcdSign::info() const
{
    return m_info;
}

SotPositionQueue *SotNavigation::positions()
{
    return &m_positions;
}

void SotPosition::getPoint(SNavPoint *point) const
{
    hbMemset(point, 0, 12);
    point->m_0 = m_4;
    point->m_4 = m_8;
    initScale(point);
}

int CNavTreeReader::overlaps(const SNavTreeState &state) const
{
    return m_8.overlaps(state);
}

void CNavTreeReader::setData(const unsigned char *data)
{
    m_0 = 0;
    doSetData(data);
}

int SotWayPointTracer::isRecording() const
{
    return m_isRecording;
}

int SNavPosition::isSimulated() const
{
    return m_isSimulated;
}

int SotAcdPlace::distance(const SotAcdPosition *position) const
{
    return getDistance(position);
}

void SotAcdCDFile::setFirstCountry(unsigned char country)
{
    m_firstCountry = country;
}

void SotAcdCDFile::setLastCountry(unsigned char country)
{
    m_lastCountry = country;
}

int SotAcdCDFile::kind() const
{
    return m_kind;
}

int SotAcdCDRead::startExternal()
{
    m_8 = 7;
    return 7;
}

void SotWayPointTracer::extendRemoved(int time)
{
    m_124.extend(time);
}

const char *CNavModule::name() const
{
    return m_4->name();
}

const char *CNavModuleVersion::version() const
{
    return m_0->m_4;
}

void CNavModule::useMainThread()
{
    setThreadData(2, this);
}

int CSisValue::getText(int size, char *text) const
{
    return read(size, text);
}

int SotWayPointTracer::trackSize() const
{
    return m_trackSize;
}
