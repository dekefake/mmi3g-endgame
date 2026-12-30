/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGrmPrepareMemCalcRoute;
class CGrmWayNumberPool;
class CMostMsgStreamData;
class CPackIterator;
class CSectionMessage;
class SGrmRouteInfoEntry;
class SGrmSender;
class SPackStreamData;
class SPackedSegmentId;
class SScoutJob;
class SScoutResult;
class SSlotQueue;

class CCalculateOptions {
public:
    int value() const __asm__("FUN_081fd6a8");

    unsigned short m_value;
};

class CDeviationFlags {
public:
    void operator=(const unsigned short &value) __asm__("FUN_081fdbb2");

    short m_0;
};

class CMostMessageBuffer {
public:
    int used() const __asm__("FUN_082046ac");

    int m_0;
};

class CGrmMostMsg {
public:
    const char *data() const __asm__("FUN_08208408");
    int size() const __asm__("FUN_0820841c");

    int m_0[6];
    CMostMessageBuffer m_24;
    int m_28[10];
    char m_data;
};

class CScoutParameter {
public:
    SScoutResult &result() __asm__("FUN_0820a0f4");
    void discard() __asm__("FUN_0821dcd0");

    int m_0;
};

class CGrmRouteCalculate {
public:
    void setState(int state) __asm__("FUN_0820a348");
    void finish() __asm__("FUN_0820a3a0");

    int m_0;
    CGrmWayNumberPool *m_4;
    CScoutParameter m_8;
};

class CGrmRouteInfoData {
public:
    SGrmRouteInfoEntry &number() const __asm__("FUN_0820a0e4");

    int m_0;
};

class CGrmRouteInfo {
public:
    int number() const __asm__("FUN_0820a238");

    int m_0[2];
    CGrmRouteInfoData m_number;
};

class CGrmSendOption {
public:
    void doSetHierarchical(unsigned type) __asm__("FUN_08202320");
    void setHierarchical(unsigned type) __asm__("FUN_0820236c");
};

class CGrmWayNumberPool {
public:
    void release(int number) __asm__("FUN_082016c0");
};

class CGuidanceData {
public:
    int isSet(int flag) __asm__("FUN_082025b4");
    int isRequested(int flag) __asm__("FUN_08202600");
};

class CGuidedTour {
public:
    int tourId() const __asm__("FUN_081fd302");

    int m_0[18];
    int m_tourId;
};

class CHBObject {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2(SScoutJob *job, SScoutResult *result, int priority) = 0;
};

class CHRISegmentId {
public:
    int kind() const __asm__("FUN_081fd026");
    int tourId() const __asm__("FUN_082050f4");
    void reset() __asm__("FUN_08213cfc");
    void unpack(const SPackedSegmentId &packed) __asm__("FUN_08213dc8");
    void assign(const SPackedSegmentId &packed) __asm__("FUN_08213e2c");
    void packTo(SPackedSegmentId *packed) const __asm__("FUN_08214194");
    void pack(SPackedSegmentId *packed) const __asm__("FUN_082141f8");
    void clear() __asm__("FUN_0821578c");
    int level() const __asm__("FUN_081fcf8c");
    int extra() const __asm__("FUN_081fd03a");
    int entry() const __asm__("FUN_081fd006");
    int exit() const __asm__("FUN_081fd016");

    int m_0;
    short m_tourId;
    short m_6;
    int m_entry;
    int m_exit;
    unsigned char m_kind;
    int m_level;
    int m_extra;
};

class CManeuverPoint {
public:
    void clear() __asm__("FUN_08208248");

    int m_0[3];
};

class CManeuverRoads : public CManeuverPoint {
public:
    void clear() __asm__("FUN_082099e0");

    CManeuverPoint m_12;
};

class CMemCalcRoutePointer {
public:
    void reset(CGrmPrepareMemCalcRoute *calculation) __asm__("FUN_081fd4cc");
    CGrmPrepareMemCalcRoute *release() __asm__("FUN_081ffe3c");
    CMemCalcRoutePointer &operator=(CMemCalcRoutePointer &other) __asm__("FUN_081ffe70");
};

class CMostMsgStream {
public:
    void clear() __asm__("FUN_0820410c");

    int m_0;
    CMostMsgStreamData *m_4;
    int m_8;
};

class CMostMsgStreamData {
public:
    void clear() __asm__("FUN_08e9e980");
};

class CNavClientMsg {
public:
    void getSender(SGrmSender *sender) __asm__("FUN_08208704");
};

class CPackStream {
public:
    void append(const CPackIterator &position) __asm__("FUN_08204594");

    int m_0;
    SPackStreamData *m_4;
    unsigned int m_8;
};

class CPoiPosition {
public:
    void setCoordinates(int longitude, int latitude) __asm__("FUN_0820838c");
};

class CPositionState {
public:
    int value() const __asm__("FUN_08201afc");

    short m_value;
};

class CRouteListOutput {
public:
    void setMessage(CSectionMessage *message) __asm__("FUN_081fd0aa");
    void reset() __asm__("FUN_081fd97c");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    CSectionMessage *m_message;
};

class CRouteOptions {
public:
    int getRoute() __asm__("FUN_0821d6d4");
    int getId() __asm__("FUN_0821d6fc");

    int m_0;
};

class CRouteSegment {
public:
    int m_0;
};

class CRouteSectionResult {
public:
    void clear() __asm__("FUN_081fd324");
    const CRouteSegment *segment() const __asm__("FUN_081fd358");

    int m_0[6];
    int m_24;
    int m_28;
    CRouteSegment m_segment;
};

class CScoutScheduler {
public:
    void start(int priority, SScoutJob *job, SScoutResult *result) __asm__("FUN_081fd73c");
};

class SGrmJobResult {
public:
    void reset() __asm__("FUN_0820c302");

    int m_0;
    int m_4;
    int m_8;
};

class SGrmRouteInfoEntry {
public:
    int m_0;
};

class SPackStreamData {
public:
    int m_0;
    char *m_4;
    unsigned int m_8;
};

class SScoutResult {
public:
    int m_0;
};

class SSubRouteObj {
public:
    int getB() __asm__("FUN_0820aaac");
    int getA() __asm__("FUN_0820aac4");

    int m_0[2];
    CRouteOptions m_a;
};

class SotOrderRing {
public:
    static SotOrderRing *replies() __asm__("FUN_081fca40");
    static SotOrderRing *orders() __asm__("FUN_081fca5c");
};

void *hbMemset(SGrmSender *p, int c, unsigned n) __asm__("FUN_0804b7cc");
SotOrderRing *slotQueue_validate(SSlotQueue *queue) __asm__("FUN_081fc968");
int writeLongValue(char *buffer, unsigned int size, unsigned int *position, const CPackIterator &value) __asm__("FUN_082044f0");
CHBObject *currentScout() __asm__("FUN_0821ddf4");
void setPoint(CPoiPosition *point, int x, int y) __asm__("FUN_0827c3b8");
extern SSlotQueue sotToNavtask __asm__("d_09a772ec");
extern SSlotQueue navtaskToSot __asm__("d_09a77330");

SotOrderRing *SotOrderRing::replies()
{
    return slotQueue_validate(&sotToNavtask);
}

SotOrderRing *SotOrderRing::orders()
{
    return slotQueue_validate(&navtaskToSot);
}

int CHRISegmentId::kind() const
{
    return m_kind;
}

void CRouteListOutput::setMessage(CSectionMessage *message)
{
    m_message = message;
}

int CGuidedTour::tourId() const
{
    return m_tourId;
}

void CRouteSectionResult::clear()
{
    m_24 = 0;
    m_28 = 0;
}

const CRouteSegment *CRouteSectionResult::segment() const
{
    return &m_segment;
}

int CCalculateOptions::value() const
{
    return m_value;
}

void CScoutScheduler::start(int priority, SScoutJob *job, SScoutResult *result)
{
    currentScout()->v2(job, result, priority);
}

void CRouteListOutput::reset()
{
    m_4 = 0;
    m_8 = 0;
    m_16 = 0;
}

void CDeviationFlags::operator=(const unsigned short &value)
{
    m_0 = value;
}

CMemCalcRoutePointer &CMemCalcRoutePointer::operator=(CMemCalcRoutePointer &other)
{
    reset(other.release());
    return *this;
}

int CPositionState::value() const
{
    return m_value;
}

void CGrmSendOption::setHierarchical(unsigned type)
{
    doSetHierarchical(type);
}

int CGuidanceData::isRequested(int flag)
{
    return isSet(flag);
}

void CMostMsgStream::clear()
{
    m_4->clear();
    m_8 = 0;
}

void CPackStream::append(const CPackIterator &position)
{
    writeLongValue(m_4->m_4, m_4->m_8, &m_8, position);
}

int CHRISegmentId::tourId() const
{
    return m_tourId;
}

void CPoiPosition::setCoordinates(int longitude, int latitude)
{
    setPoint(this, longitude, latitude);
}

const char *CGrmMostMsg::data() const
{
    return &m_data;
}

int CGrmMostMsg::size() const
{
    return m_24.used();
}

void CNavClientMsg::getSender(SGrmSender *sender)
{
    hbMemset(sender, 0, 8);
}

void CManeuverRoads::clear()
{
    CManeuverPoint::clear();
    m_12.clear();
}

int CGrmRouteInfo::number() const
{
    return m_number.number().m_0;
}

void CGrmRouteCalculate::finish()
{
    m_4->release(m_8.result().m_0);
    m_8.discard();
    setState(0);
}

int SSubRouteObj::getB()
{
    return m_a.getId();
}

int SSubRouteObj::getA()
{
    return m_a.getRoute();
}

void SGrmJobResult::reset()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

void CHRISegmentId::assign(const SPackedSegmentId &packed)
{
    unpack(packed);
}

void CHRISegmentId::pack(SPackedSegmentId *packed) const
{
    packTo(packed);
}

void CHRISegmentId::clear()
{
    reset();
}

int CHRISegmentId::level() const
{
    return m_level;
}

int CHRISegmentId::extra() const
{
    return m_extra;
}

int CHRISegmentId::entry() const
{
    return m_entry;
}

int CHRISegmentId::exit() const
{
    return m_exit;
}
