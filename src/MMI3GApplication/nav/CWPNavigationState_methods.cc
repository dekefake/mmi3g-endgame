/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SWPDistanceC1Ev=0x081de68a _ZN12CTimedLengthC1Ev=0x081de5ca _ZN12SWPDirectionC1Ev=0x081de6ee _ZN13CDistanceToGoC1Ev=0x081de576 _ZN14CNavDataBufferC1ERKS_=0x081e65e8 _ZN14CNavTrackpointC1Ev=0x08e310a8 _ZN14CRouteCountersC1Ev=0x081de62a _ZN15CWaypointFilterC1Ev=0x08e30a80 _ZN15SWPDistanceTimeC1Ev=0x081de820 _ZN15SWPWaypointInfoC1ERKS_=0x081de7e8 _ZN16SWPWaypointInfo2C1Ev=0x081de748 _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN18CWPNavigationStateC1ER15CHBOutputStream=0x081e0714 _ZN18CWPNavigationStateC1Ev=0x081e02d0 _ZN19CMostTrackpointDataC1Ev=0x08e30234 _ZN21CNavSelectionCriteriaC1Ev=0x08e3a9fc _ZN21SWPTrackpointGuidanceC1Ev=0x081de51c _ZN23CSNCWPNavigationRequestC1ER15CHBOutputStream=0x081e11d0 _ZN23CSNCWPNavigationRequestC1Ev=0x081e1048 _ZN6SData4C2Ev=0x0807d408 _ZTV14CNavDataBuffer=0x098598bc */
#pragma interface

extern const char hbEmptyString[] __asm__("d_09a31390");

class CHBOutputStream;
class SData2;
class CMrdEvent;
class SData3;

class CHBString {
public:
    CHBString() : m_text(hbEmptyString) {}
    ~CHBString();

    const char *m_text;
};

class CNavTrackpoint {
public:
    CNavTrackpoint();
    ~CNavTrackpoint();

    char m_data0[32];
};

class SWPWaypointInfo {
public:
    SWPWaypointInfo(const SWPWaypointInfo &other);
    SWPWaypointInfo &operator=(const SWPWaypointInfo &other) __asm__("FUN_081de790");

    CHBString m_0;
    CNavTrackpoint m_4;
};

class SWPTrackpointGuidance {
public:
    SWPTrackpointGuidance();
    ~SWPTrackpointGuidance();

    char m_data0[12];
};

class CDistanceToGo {
public:
    CDistanceToGo();
    ~CDistanceToGo();

    char m_data0[8];
};

class CNavSelectionCriteria {
public:
    CNavSelectionCriteria();
    ~CNavSelectionCriteria();

    char m_data0[56];
};

class CTimedLength {
public:
    CTimedLength();
    ~CTimedLength();

    char m_data0[16];
};

class CRouteCounters {
public:
    CRouteCounters();
    ~CRouteCounters();

    char m_data0[16];
};

class SWPDistance {
public:
    SWPDistance();
    ~SWPDistance();

    char m_data0[12];
};

class SWPDirection {
public:
    SWPDirection();
    ~SWPDirection();

    char m_data0[4];
};

class SWPWaypointInfo2 {
public:
    SWPWaypointInfo2();
    ~SWPWaypointInfo2();

    char m_data0[36];
};

class SWPDistanceTime {
public:
    SWPDistanceTime();
    ~SWPDistanceTime();

    char m_data0[10];
};

class CHBMessageAddress {
public:
    CHBMessageAddress();
    ~CHBMessageAddress();

    char m_data0[16];
};

class CMostTrackpointData {
public:
    CMostTrackpointData();
    ~CMostTrackpointData();

    char m_data0[1108];
};

class CWPNavigationState {
public:
    CWPNavigationState();
    CWPNavigationState(CHBOutputStream &stream);

    SWPTrackpointGuidance m_0;
    CDistanceToGo m_12;
    CNavSelectionCriteria m_20;
    CTimedLength m_76;
    CRouteCounters m_92;
    SWPDistance m_108;
    SWPDistance m_120;
    SWPDirection m_132;
    SWPWaypointInfo2 m_136;
    SWPWaypointInfo2 m_172;
    SWPDistanceTime m_208;
    SWPDistanceTime m_218;
    CHBMessageAddress m_228;
    CMostTrackpointData m_244;
    CNavSelectionCriteria m_1352;
    char m_unused1408[28];
    CMostTrackpointData m_1436;
    char m_unused2544[4];
    CNavTrackpoint m_2548;
    SWPDistanceTime m_2580;
};

class CWaypointFilter {
public:
    CWaypointFilter();
    ~CWaypointFilter();

    char m_data0[168];
};

class CSNCWPNavigationRequest {
public:
    CSNCWPNavigationRequest();
    CSNCWPNavigationRequest(CHBOutputStream &stream);

    CHBMessageAddress m_0;
    char m_unused16[8];
    CWaypointFilter m_24;
    CWaypointFilter m_192;
    char m_unused360[32];
    CNavSelectionCriteria m_392;
};

class SPrimaryBase {
public:
    virtual ~SPrimaryBase();

    char m_unused4[16];
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(const SData2 *, const SData3 *);
};

class CSNCNavMapRouteDisplayImpl : public SPrimaryBase, public SData {
public:
    void processGetSegments(const CMrdEvent &event) __asm__("FUN_081e5dfc");
};

class SData4 {
public:
    SData4();
    ~SData4();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
};

class CHBInterface {
public:
    virtual void vf00();

    char m_unused4[16];
};

class CNavDataBuffer : public SData4, public CHBInterface {
public:
    CNavDataBuffer(const CNavDataBuffer &other);

    int m_24;
    int m_28;
    int m_32;
};

class SData2 {
public:
    char m_data0[12];
};

class SData3 {
public:
    char m_data[4];
};

class CMrdEvent {
public:
    char m_unused0[24];
    SData2 m_24;
    SData3 m_36;
};

int storeIntersectionMessage(int, int, int, int) __asm__("FUN_081e56e0");
int storeIntersectionZoom(int auftragsnummer, int id, int size, int data) __asm__("FUN_081e570c");
int storeIntersectionMessage2(int, int, int, int) __asm__("FUN_081e5728");
int storeIntersectionMap(int auftragsnummer, int id, int size, int data) __asm__("FUN_081e5754");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SWPTrackpointGuidance &value) __asm__("FUN_081e04d8");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMessageAddress &value) __asm__("FUN_081e10d8");

SWPWaypointInfo::SWPWaypointInfo(const SWPWaypointInfo &other)
{
    *this = other;
}

CWPNavigationState::CWPNavigationState()
{
}

CWPNavigationState::CWPNavigationState(CHBOutputStream &stream)
{
    stream << m_0;
}

CSNCWPNavigationRequest::CSNCWPNavigationRequest()
{
}

CSNCWPNavigationRequest::CSNCWPNavigationRequest(CHBOutputStream &stream)
{
    stream << m_0;
}

int storeIntersectionZoom(int auftragsnummer, int id, int size, int data)
{
    return storeIntersectionMessage(auftragsnummer, id, data, size);
}

int storeIntersectionMap(int auftragsnummer, int id, int size, int data)
{
    return storeIntersectionMessage2(auftragsnummer, id, data, size);
}

void CSNCNavMapRouteDisplayImpl::processGetSegments(const CMrdEvent &event)
{
    vf18(&event.m_24, &event.m_36);
}

CNavDataBuffer::CNavDataBuffer(const CNavDataBuffer &other)
    : SData4(), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32)
{
}
