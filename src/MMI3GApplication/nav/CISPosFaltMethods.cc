/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHeadingValue;
class CISPosFalt;
class CNavPayload;
class CNumberValue;
class CRequestArea;
class CRequestNumber;
class CRequestPosition;
class CSideValue;
class IPath;
class SPosSummary;

class CCdmJobQueueData {
public:
    int isPending() __asm__("FUN_08e9c8ec");

    int m_0;
};

class CCdmJobQueue {
public:
    int isPending() __asm__("FUN_08e9adcc");
    int hasPendingJob() __asm__("FUN_08e9b194");

    int m_0[194];
    CCdmJobQueueData m_776;
};

class CCdmJobManager {
public:
    int hasActiveUser() __asm__("FUN_08e90c24");

    int m_0[6];
    CCdmJobQueue m_24;
};

class CCdmOSDirectoryIterator {
public:
    int isDirectory() __asm__("FUN_08e9a7c4");

    char m_0[513];
    char m_513;
};

class SNavPoint {
public:
    int m_0;
};

class CCrossingArea {
public:
    unsigned getCrossing() const __asm__("FUN_08ef29d4");
    const SNavPoint &getPosition() const __asm__("FUN_08f0bac8");

    int m_0[12];
    SNavPoint m_position;
    int m_52[20];
    unsigned m_crossing;
};

class CRtlRoute {
public:
    void close() __asm__("FUN_08eccc1c");

    int m_0;
};

class CGuidanceWay : public CRtlRoute {
public:
    void close() __asm__("FUN_08eccc4c");
};

class CGyroKalman {
public:
    void setPosition(int longitude, int latitude, int heading) __asm__("FUN_0937cc1c");

    int m_0;
};

class CISPosBasket {
public:
    void write(const SPosSummary *summary) __asm__("FUN_08ee2178");
};

class CISPosBendCheck {
public:
    int hasBend(IPath *path) __asm__("FUN_08ee39c0");
    int check() __asm__("FUN_08eeae40");

    IPath *m_0;
};

class CSensorPhalanx {
public:
    void report(int isForced) __asm__("FUN_093794ac");
    int requestCalibration(int data, int isImmediate) __asm__("FUN_09379924");

    int m_0[362];
};

class SPosSatellites {
public:
    int m_0;
};

class CISPosCar : public CSensorPhalanx {
public:
    void setCalibration(int value) __asm__("FUN_08ee0604");
    const SPosSatellites *getSatellites() __asm__("FUN_08ee0cb0");

    int m_1448[1087];
    SPosSatellites m_satellites;
};

class CISPosPossibility {
public:
    void reset(CISPosFalt *falt) __asm__("FUN_08eeb4ca");

    int m_0;
};

class CISPosTunnelPossibility : public CISPosPossibility {
public:
    void reset(CISPosFalt *falt) __asm__("FUN_08eeb588");
};

class CISPosSpeedPossibility : public CISPosPossibility {
public:
    void reset(CISPosFalt *falt) __asm__("FUN_08eec060");
};

class CISPosMatchValue {
public:
    void decrease(int value) __asm__("FUN_08ee3adc");

    int m_0;
};

class CISPosFalt {
public:
    IPath *getPath() __asm__("FUN_08edf5b4");
    int getIndex() const __asm__("FUN_08ee39d8");
    void resetPossibilities() __asm__("FUN_08ee3d5c");
    void setMatchValue(int value) __asm__("FUN_08ee3ecc");
    void decreaseMatch(int value, const char *reason) __asm__("FUN_08ee3fd0");
    void reduceMatch(int value, const char *reason) __asm__("FUN_08ee3fe8");
    IPath *getSuccessor(int index) __asm__("FUN_08ee3ffc");

    int m_0;
    signed char m_index;
    char m_5[119];
    CISPosMatchValue m_124;
    int m_128[21];
    CISPosTunnelPossibility m_212;
    int m_216[3];
    CISPosPossibility m_228;
    int m_232[2];
    CISPosPossibility m_240;
    int m_244[2];
    CISPosPossibility m_252;
    int m_256[2];
    CISPosPossibility m_264;
    int m_268[2];
    CISPosSpeedPossibility m_276;
    int m_280[3];
    CISPosPossibility m_292;
    int m_296[2];
    CISPosPossibility m_304;
};

class CISPosFlash {
public:
    void reset() __asm__("FUN_08ee2870");

    int m_0[20];
    int m_80;
    int m_84;
    int m_88;
    int m_92;
};

class CISPosGeo {
public:
    int m_0;
};

class CISPosHistory {
public:
    void reset() __asm__("FUN_08eed988");
    int rateOffRoad(CISPosFalt *falt) __asm__("FUN_08eedb38");
    int rateTunnel(CISPosFalt *falt) __asm__("FUN_08eedb64");
    void leave() __asm__("FUN_08eee304");

    int m_0;
    int m_4;
    int m_8;
    signed char m_12;
    char m_13[7];
    CISPosGeo m_20;
    int m_24[2];
    short m_32;
};

class CISPosJunction {
public:
    int getAmount() __asm__("FUN_08ee9ee4");

    int m_0;
    short m_amount;
};

class CISPosTwid {
public:
    int m_0;
};

class CISPosPath {
public:
    const CISPosTwid &getTwid() __asm__("FUN_08ee9b48");
    int getCarrier() __asm__("FUN_08ee9cea");

    int m_0[12];
    short m_carrier;
    short m_50[15];
    CISPosTwid m_twid;
};

class CPosStream {
public:
    int readBit(int count) __asm__("FUN_08eeea44");

    int m_0;
};

class CISPosReader : public CPosStream {
public:
    void read(int &value) __asm__("FUN_08edf50c");
    void readLong(int &value) __asm__("FUN_08edf52c");
    void readFlag(char &value) __asm__("FUN_08ee39a0");
    void readShort(short &value) __asm__("FUN_08eec2c4");
    void readByte(char &value) __asm__("FUN_08eeeb24");
};

class CISPosRoadPossibility : public CISPosPossibility {
public:
    void reset(CISPosFalt *falt) __asm__("FUN_08eec260");
};

class CMostBuffer {
public:
    unsigned int getSize() const __asm__("FUN_08e9cbb0");

    int m_0[3];
};

class CNavCriteriaListData {
public:
    void reset() __asm__("FUN_08ea0bf0");

    int m_0;
};

class CNavCriteriaList {
public:
    void reset() __asm__("FUN_08ea0c0c");

    int m_0;
    CNavCriteriaListData m_4;
};

class CNavParameterView {
public:
    unsigned int getSize() const __asm__("FUN_08e9e1d2");
    int getPayload(CNavPayload *payload) const __asm__("FUN_08ea05d0");

    int m_0;
    unsigned int m_size;
    const unsigned char *m_8;
};

class CNavTextList {
public:
    unsigned int size() const __asm__("FUN_08e9e338");

    int m_0;
};

class CNdlHandleKey {
public:
    void clear() __asm__("FUN_08e8c0c4");
};

class CRequestItem {
public:
    int read(CRequestNumber *number) const __asm__("FUN_08e9ff34");
    int read(CRequestPosition *position) const __asm__("FUN_08ea0100");
    int read(CRequestArea *area) const __asm__("FUN_08ea0220");
    int heading(CHeadingValue *heading) const __asm__("FUN_08ea0348");

    int m_0;
    unsigned int m_4;
    const unsigned char *m_8;
};

class CRouteHandle {
public:
    int travelTime(int kind) __asm__("FUN_08ecf7e0");
    int time() __asm__("FUN_08ecf7fc");
};

class CSISAdaptor {
public:
    static int write(int id, int value) __asm__("FUN_08ea26c4");
};

class CSelectionCriteria {
public:
    int doAdd(const int &criterion, const CSideValue &value) __asm__("FUN_08ea1140");
    int add(const int &criterion, const CSideValue &value) __asm__("FUN_08ea11bc");
    int doAdd(const int &criterion, const CNumberValue &value) __asm__("FUN_08ea11d0");
    int add(const int &criterion, const CNumberValue &value) __asm__("FUN_08ea124c");
};

class CSensorAdapter : public CSensorPhalanx {
public:
    void trigger() __asm__("FUN_08eef8f8");
    int getTime() __asm__("FUN_08eef91c");
    void setSensorPosition(int x, int y, int heading) __asm__("FUN_093798f8");

    CGyroKalman m_1448;
};

class CSentenceReader {
public:
    int readDecimal() __asm__("FUN_08e7db30");

    int m_0;
};

class CSignPostText {
public:
    unsigned int size() const __asm__("FUN_08e9e34c");

    int m_0[3];
    CNavTextList m_12;
};

class CTextInput : public CSentenceReader {
public:
    int readFlag() __asm__("FUN_08ee88dc");
};

class CTextWriter : public CMostBuffer {
public:
    int getCount() const __asm__("FUN_08e9cd90");
    unsigned int getUsedSize() const __asm__("FUN_08e9cdb4");

    unsigned short m_count;
};

class SKdvWayInfo {
public:
    int m_0;
};

class CWayWalk {
public:
    void calculate() __asm__("FUN_08ecd430");

    int m_0[170];
    SKdvWayInfo m_680;
};

class ICdmJob {
public:
    void setCallback(int callback, int context) __asm__("FUN_08e91164");

    int m_0[5];
    int m_20;
    int m_24;
};

class SCdmDatabaseState {
public:
    void reset() __asm__("FUN_08e916a2");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    signed char m_20;
};

void clearPoint(CISPosGeo *point) __asm__("FUN_0827c2cc");
int writeBasket(int basket, const SPosSummary *data, unsigned size) __asm__("FUN_08e82b04");
int navTime() __asm__("FUN_08e882c4");
int isCdmDirectory(const char *path) __asm__("FUN_08e93548");
void initFileHandle(CNdlHandleKey *handle, int value) __asm__("FUN_08e9936c");
int readLongParameter(const unsigned char *buffer, unsigned int size, CRequestNumber *value) __asm__("FUN_08e9fea4");
int readPointParameter(const unsigned char *buffer, unsigned int size, CRequestPosition *value) __asm__("FUN_08ea0070");
int readShortEnumParameter(const unsigned char *buffer, unsigned int size, CRequestArea *value) __asm__("FUN_08ea0190");
int readSignedByteParameter(const unsigned char *buffer, unsigned int size, CHeadingValue *value) __asm__("FUN_08ea02b8");
int readBlockParameter(const unsigned char *buffer, unsigned int size, CNavPayload *value) __asm__("FUN_08ea0540");
int triggerPort(int id) __asm__("FUN_08ea1dc4");
void clearWayInfo(SKdvWayInfo *info) __asm__("FUN_08ecc264");

void CNdlHandleKey::clear()
{
    initFileHandle(this, 0);
}

int CCdmJobManager::hasActiveUser()
{
    return m_24.hasPendingJob();
}

void ICdmJob::setCallback(int callback, int context)
{
    m_20 = callback;
    m_24 = context;
}

void SCdmDatabaseState::reset()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

int CCdmOSDirectoryIterator::isDirectory()
{
    return isCdmDirectory(&m_513);
}

int CCdmJobQueue::isPending()
{
    return m_776.isPending();
}

int CTextWriter::getCount() const
{
    return m_count;
}

unsigned int CTextWriter::getUsedSize() const
{
    return getSize();
}

unsigned int CNavParameterView::getSize() const
{
    return m_size;
}

unsigned int CSignPostText::size() const
{
    return m_12.size();
}

int CRequestItem::read(CRequestNumber *number) const
{
    return readLongParameter(m_8, m_4, number);
}

int CRequestItem::read(CRequestPosition *position) const
{
    return readPointParameter(m_8, m_4, position);
}

int CRequestItem::read(CRequestArea *area) const
{
    return readShortEnumParameter(m_8, m_4, area);
}

int CRequestItem::heading(CHeadingValue *heading) const
{
    return readSignedByteParameter(m_8, m_4, heading);
}

int CNavParameterView::getPayload(CNavPayload *payload) const
{
    return readBlockParameter(m_8, m_size, payload);
}

void CNavCriteriaList::reset()
{
    m_4.reset();
}

int CSelectionCriteria::add(const int &criterion, const CSideValue &value)
{
    return doAdd(criterion, value);
}

int CSelectionCriteria::add(const int &criterion, const CNumberValue &value)
{
    return doAdd(criterion, value);
}

void CGuidanceWay::close()
{
    CRtlRoute::close();
}

void CWayWalk::calculate()
{
    clearWayInfo(&m_680);
}

int CRouteHandle::time()
{
    return travelTime(63);
}

void CISPosReader::read(int &value)
{
    value = readBit(4);
}

void CISPosReader::readLong(int &value)
{
    value = readBit(4);
}

IPath *CISPosFalt::getPath()
{
    return getSuccessor(0);
}

void CISPosCar::setCalibration(int value)
{
    requestCalibration(value, 0);
}

const SPosSatellites *CISPosCar::getSatellites()
{
    return &m_satellites;
}

void CISPosBasket::write(const SPosSummary *summary)
{
    writeBasket(4, summary, 92);
}

void CISPosFlash::reset()
{
    m_80 = 0;
    m_84 = 32768;
    m_88 = 32768;
    m_92 = 0;
}

void CISPosReader::readFlag(char &value)
{
    value = readBit(1);
}

int CISPosBendCheck::hasBend(IPath *path)
{
    m_0 = path;
    return check();
}

int CISPosFalt::getIndex() const
{
    return m_index;
}

void CISPosFalt::resetPossibilities()
{
    m_212.reset(this);
    m_228.reset(this);
    m_240.reset(this);
    m_252.reset(this);
    m_264.reset(this);
    m_276.reset(this);
    m_292.reset(this);
    m_304.reset(this);
}

void CISPosFalt::decreaseMatch(int value, const char *reason)
{
    m_124.decrease(value);
}

void CISPosFalt::reduceMatch(int value, const char *reason)
{
    setMatchValue(value);
}

int CTextInput::readFlag()
{
    return readDecimal();
}

const CISPosTwid &CISPosPath::getTwid()
{
    return m_twid;
}

int CISPosPath::getCarrier()
{
    return m_carrier;
}

int CISPosJunction::getAmount()
{
    return m_amount;
}

void CISPosTunnelPossibility::reset(CISPosFalt *falt)
{
    CISPosPossibility::reset(falt);
}

void CISPosSpeedPossibility::reset(CISPosFalt *falt)
{
    CISPosPossibility::reset(falt);
}

void CISPosRoadPossibility::reset(CISPosFalt *falt)
{
    CISPosPossibility::reset(falt);
}

void CISPosReader::readShort(short &value)
{
    value = readBit(2);
}

void CISPosHistory::reset()
{
    m_12 = 1;
    m_4 = 0;
    m_8 = 0;
    clearPoint(&m_20);
    m_32 = 0;
}

int CISPosHistory::rateTunnel(CISPosFalt *falt)
{
    return rateOffRoad(falt);
}

void CISPosHistory::leave()
{
    m_8 = 0;
}

void CISPosReader::readByte(char &value)
{
    value = readBit(1);
}

void CSensorAdapter::trigger()
{
    CSISAdaptor::write(triggerPort(23), 0);
}

int CSensorAdapter::getTime()
{
    return navTime();
}

unsigned CCrossingArea::getCrossing() const
{
    return m_crossing;
}

const SNavPoint &CCrossingArea::getPosition() const
{
    return m_position;
}

void CSensorAdapter::setSensorPosition(int x, int y, int heading)
{
    m_1448.setPosition(x, y, heading);
    report(1);
}
