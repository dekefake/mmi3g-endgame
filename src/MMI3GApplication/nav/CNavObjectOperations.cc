/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09461cf0 .LC1=0x0989c7cc */
class CDeviationInfoProperty;
class CGMapCollision;
class CGMapNameContext;
class CGMapNameIconContainer;
class CGMapPoint;
class CHBBuffer;
class CHBInputStream;
class CNavDataBuffer;
class CNavDateValue;
class CNavDeviationRequest;
class CNavDeviceRouteCtrl;
class CNavDeviceRouteCtrlItem2;
class CNavDeviceRouteCtrlItem;
class CNavDeviceRouteLinks;
class CNavGpsTime;
class CNavGpsTimeData;
class CNavGpsTimeMember;
class CNavManeuverValue;
class CNavMessageHandlers;
class CNavRouteValue;
class CNavSignPostData;
class CNavStateContainer;
class CNavTimeValue;
class CRemainingWay;
class SDestinationList;
class SMemoryBlock;
class SNCUpdate;
class SNavData46;
class SNavGpsPosition;
class SNavGpsPositionData;
class SRoundabout;
class SRoundaboutPoints;
class STableHeader;
class STraceChannel;

class CDeviationInfoProperty {
public:
    bool updateState(int value)
    {
        if (!setState(value))
            return false;
        send();
        return true;
    }
    int send() __asm__("FUN_08099b1a");
    int setState(int state) __asm__("FUN_08e14178");
    int setLength(int length) __asm__("FUN_08e141d0");
    int setTime(int time) __asm__("FUN_08e14228");

    int m_0;
};

class CGMapNameContext {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(CGMapPoint *);

    int m_4[5];
    CGMapCollision *m_24;
};

class CGMapPoint {
public:
    int m_0;
    int m_4;
};

class CGMapNameIconContainer {
public:
    int updatePosition(CGMapNameContext *view, int mode) __asm__("FUN_0929c064");
    int check(CGMapCollision *collision, int ignored, int isExact) __asm__("FUN_0929ddf2");

    int m_0[8];
    int m_32;
    int m_36;
    CGMapPoint m_40;
};

class CHBBuffer {
public:
    unsigned owners() const __asm__("FUN_0807d33c");

    int m_0[2];
    int m_8;
};

class CNavDataBuffer {
public:
    void writeShort(unsigned short value) __asm__("FUN_08df04ac");
};

class CNavDateValue {
public:
    bool write(CNavDataBuffer &buffer) const __asm__("FUN_08e3ec74");

    int m_0;
};

class CNavDeviationRequest {
public:
    int write(CNavDataBuffer &buffer) const __asm__("FUN_08e3df20");

    int m_0;
    int m_4;
    int m_8;
};

class CNavDeviceRouteLinks {
public:
    CNavDeviceRouteCtrlItem *device() const { return m_40; }
    CNavDeviceRouteCtrlItem2 *route() const { return m_44; }

    int m_0[10];
    CNavDeviceRouteCtrlItem *m_40;
    CNavDeviceRouteCtrlItem2 *m_44;
};

class CNavDeviceRouteCtrl {
public:
    void handleDeviationInfo(const SNCUpdate &update) __asm__("FUN_081be3b4");

    int m_0[31];
    CNavDeviceRouteLinks m_124;
};

class CNavDeviceRouteCtrlItem {
public:
    int m_0[16936];
    CDeviationInfoProperty m_67744;
};

class CNavRouteValue {
public:
    int value() const { return m_0; }

    int m_0;
};

class CNavDeviceRouteCtrlItem2 {
public:
    int m_0[69];
    unsigned short m_276;
    char m_278[2];
    int m_280[578];
    CNavRouteValue m_2592;
    CNavRouteValue m_2596;
};

class CNavGpsTime {
public:
    static int read(CNavGpsTimeData *navGpsTimeData, CHBInputStream &stream) __asm__("FUN_08e3cb60");
};

class SNavData46 {
public:
    int read(CHBInputStream &stream) __asm__("FUN_08e38798");

    int m_0;
};

class CNavGpsTimeMember {
public:
    int doRead(CHBInputStream &) __asm__("FUN_08e3cd44");
    int doRead2(CHBInputStream &) __asm__("FUN_08e3ec04");
    int doRead3(CHBInputStream &) __asm__("FUN_08e3f2fc");

    int m_0;
};

class CNavGpsTimeData {
public:
    int m_0;
    SNavData46 m_4;
    int m_8[2];
    CNavGpsTimeMember m_16;
    int m_20[3];
    CNavGpsTimeMember m_32;
    int m_36;
    CNavGpsTimeMember m_40;
};

class CNavManeuverValue {
public:
    bool write(CNavDataBuffer &buffer) const __asm__("FUN_08e3cde4");

    int m_0;
};

class CNavMessageHandlers {
public:
    static int loadedTables(int column, int row) __asm__("FUN_08eaae50");
};

class CNavSignPostData {
public:
    bool write(CNavDataBuffer &buffer) const __asm__("FUN_08e387fc");

    int m_0;
};

class CNavStateContainer {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual int vf14(void *, unsigned);
    CNavStateContainer &readRest(CNavStateContainer &rest) __asm__("FUN_0807daf4");
    int readU32(unsigned &n) __asm__("FUN_0805e9d8");
    void reserve(unsigned capacity, bool shared) __asm__("FUN_0807da2c");

    int m_4;
    CHBBuffer *m_8;
    int m_12;
    unsigned m_16;
    int m_20;
};

class CNavTimeValue {
public:
    bool write(CNavDataBuffer &buffer) const __asm__("FUN_08e3f368");

    int m_0;
};

class CRemainingWay {
public:
    int traceInfo() __asm__("FUN_082acc2c");
};

class SDestinationList {
public:
    static int releaseBlock(SMemoryBlock *memoryBlock, char *value) __asm__("FUN_08ec7758");
};

class SNavGpsPosition {
public:
    static bool vf0c(SNavGpsPositionData *navGpsPositionData, CNavDataBuffer &navDataBuffer) __asm__("FUN_08e3cbd0");
};

class SNavGpsPositionData {
public:
    int m_0;
    CNavSignPostData m_4;
    int m_8[2];
    CNavManeuverValue m_16;
    int m_20[3];
    CNavDateValue m_32;
    int m_36;
    CNavTimeValue m_40;
};

class SRoundaboutPoints {
public:
    int m_0;
};

class SRoundabout {
public:
    void removeRoundaboutPoint() __asm__("FUN_082ee5b0");

    int m_0;
    SRoundaboutPoints m_4;
};

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

int freeCheckedBlock(SMemoryBlock *, char *) __asm__("FUN_08ec7520");
const STableHeader *getLoadedTable(unsigned char, unsigned char) __asm__("FUN_08ea4518");
int isBorderTableLoaded(unsigned char, unsigned char) __asm__("FUN_08ea4578");
int isPositionTableLoaded(unsigned char, unsigned char) __asm__("FUN_08ea4548");
unsigned int pointCount(const SRoundabout *) __asm__("FUN_082edeb4");
int releaseBlock(SMemoryBlock *) __asm__("FUN_08eae890");
void removeRoundaboutPoint(SRoundaboutPoints *, unsigned int) __asm__("FUN_082ee558");
int traceInfo(const char *, const CRemainingWay *) __asm__("FUN_08e830f0");
int traceLevel() __asm__("FUN_082acc14");
void updateLayerLinks(SMemoryBlock *, char *) __asm__("FUN_08ec760c");

extern STraceChannel controllerTrace __asm__("d_09a5b6a4");

CNavStateContainer &CNavStateContainer::readRest(CNavStateContainer &rest)
{
    rest.m_20 = 0;
    readU32(rest.m_16);
    bool shared = rest.m_8->owners() > 1;
    rest.reserve(rest.m_16, shared);
    if (rest.m_16)
        vf14(&rest.m_8->m_8, rest.m_16);
    return *this;
}

void CNavDeviceRouteCtrl::handleDeviationInfo(const SNCUpdate &update)
{
    CDeviationInfoProperty &property = m_124.device()->m_67744;
    property.setLength(m_124.route()->m_2592.value());
    property.setTime(m_124.route()->m_2596.value());
    property.updateState(m_124.route()->m_276);
}

int CRemainingWay::traceInfo()
{
    int value = traceLevel();
    if (value <= 0)
        return value;
    return ::traceInfo("~TFI %s\n", this);
}

void SRoundabout::removeRoundaboutPoint()
{
    if (pointCount(this)) {
        unsigned last = pointCount(this) - 1;
        ::removeRoundaboutPoint(&m_4, last);
    }
}

int CNavGpsTime::read(CNavGpsTimeData *navGpsTimeData, CHBInputStream &stream)
{
    int result = navGpsTimeData->m_4.read(stream);
    if (result)
        result = navGpsTimeData->m_16.doRead(stream);
    if (result)
        result = navGpsTimeData->m_32.doRead2(stream);
    if (result)
        result = navGpsTimeData->m_40.doRead3(stream);
    return result;
}

bool SNavGpsPosition::vf0c(SNavGpsPositionData *navGpsPositionData, CNavDataBuffer &navDataBuffer)
{
    bool result = navGpsPositionData->m_4.write(navDataBuffer);
    if (result)
        result = navGpsPositionData->m_16.write(navDataBuffer);
    if (result)
        result = navGpsPositionData->m_32.write(navDataBuffer);
    if (result)
        result = navGpsPositionData->m_40.write(navDataBuffer);
    return result;
}

int CNavDeviationRequest::write(CNavDataBuffer &buffer) const
{
    int size = 4;
    if (!m_4)
        size = 2;
    buffer.writeShort(size);
    buffer.writeShort((unsigned short)m_4);
    if (m_4)
        buffer.writeShort((unsigned short)m_8);
    return 1;
}

int CNavMessageHandlers::loadedTables(int column, int row)
{
    unsigned char tableRow = row;
    unsigned char tableColumn = column;
    int tables = 0;
    if (getLoadedTable(tableRow, tableColumn))
        tables = 2;
    if (isPositionTableLoaded(tableRow, tableColumn))
        tables |= 4;
    if (isBorderTableLoaded(tableRow, tableColumn))
        tables |= 8;
    return tables;
}

int SDestinationList::releaseBlock(SMemoryBlock *memoryBlock, char *value)
{
    updateLayerLinks(memoryBlock, value);
    int result = freeCheckedBlock(memoryBlock, value);
    if (result) {
        controllerTrace.print("%d File Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\dbm\\private\\dbm_memblk_types.cpp Line %d: move_memory_block() failed", result, 324);
        result = ::releaseBlock(memoryBlock);
    }
    return result;
}

int CGMapNameIconContainer::updatePosition(CGMapNameContext *view, int mode)
{
    int result = 0;
    CGMapPoint *position = &m_40;
    position->m_0 = m_32;
    position->m_4 = m_36;
    view->vf08(position);
    if (check(view->m_24, 0, 0) != 2)
        result = 1;
    return result;
}
