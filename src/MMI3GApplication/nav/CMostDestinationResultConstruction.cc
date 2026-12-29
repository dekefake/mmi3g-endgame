/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CTmcGroupRecord=0x09924590 _ZN14CCdmTraceEntryC2Ei=0x08e94ad8 _ZN15CTmcGroupRecordC1EPK15STmcTracedGroup=0x08f33b30 _ZTV17CSensorRateRecord=0x099245e0 _ZN17CSensorRateRecordC1EPK17SSensorRateReport=0x08f3425c _ZTV18CNavDatabaseRecord=0x09924630 _ZN18CNavDatabaseRecordC1EPKc=0x08f34cbc _ZTV16CMostMoveRequest=0x09924690 _ZN16CMostMoveRequestC1EPKv=0x08f34f94 _ZTV15CMostMapRequest=0x099246a4 _ZN15CMostMapRequestC1EPKv=0x08f35014 _ZTV17CMostRouteRequest=0x099246b8 _ZN17CMostRouteRequestC1EPKv=0x08f350b0 _ZTV16CMostRouteResult=0x099246cc _ZN16CMostRouteResultC1EPKv=0x08f35348 _ZTV22CMostDestinationResult=0x099246e0 _ZN22CMostDestinationResultC1EPKv=0x08f353f8 _ZN8SotTimerC2Ev=0x08f3ab7c _ZN22CSotPositionQueueData2C1Ev=0x08f3ab90 _ZN21CSotPositionQueueDataC1Ev=0x08f41f80 _ZTV10SotAcdSign=0x09928aa0 _ZN10SotAcdSignC1Ev=0x08f43ab4 _ZN14SotTimeReducerC1EP17SotWayPointTracer=0x08f4592c */

#pragma interface

class SSensorRateReport;
class STmcTracedGroup;
class SotWayPointTracer;

class CCdmTraceEntry {
public:
    CCdmTraceEntry(int value);
    virtual ~CCdmTraceEntry();

    int m_4[7];
};

class CMostDestinationResult : public CCdmTraceEntry {
public:
    CMostDestinationResult(const void *value);
    virtual ~CMostDestinationResult();

    const void *m_32;
};

class CMostMapRequest : public CCdmTraceEntry {
public:
    CMostMapRequest(const void *value);
    virtual ~CMostMapRequest();

    const void *m_32;
};

class CMostMoveRequest : public CCdmTraceEntry {
public:
    CMostMoveRequest(const void *value);
    virtual ~CMostMoveRequest();

    const void *m_32;
};

class CMostRouteRequest : public CCdmTraceEntry {
public:
    CMostRouteRequest(const void *value);
    virtual ~CMostRouteRequest();

    const void *m_32;
};

class CMostRouteResult : public CCdmTraceEntry {
public:
    CMostRouteResult(const void *value);
    virtual ~CMostRouteResult();

    const void *m_32;
};

class CNavDatabaseRecord : public CCdmTraceEntry {
public:
    CNavDatabaseRecord(const char *text);
    virtual ~CNavDatabaseRecord();

    const char *m_32;
};

class CSensorRateRecord : public CCdmTraceEntry {
public:
    CSensorRateRecord(const SSensorRateReport *sensorRateReport);
    virtual ~CSensorRateRecord();

    const SSensorRateReport *m_32;
};

class CSotAcdSignData {
public:
    int m_0;
};

class CSotPositionQueueData {
public:
    CSotPositionQueueData();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class SotTimer {
public:
    SotTimer();

    int m_0;
};

class CSotPositionQueueData2 : public SotTimer {
public:
    CSotPositionQueueData2();

    int m_4;
};

class CSotTimeReducerData {
public:
    int m_0;
};

class CTmcGroupRecord : public CCdmTraceEntry {
public:
    CTmcGroupRecord(const STmcTracedGroup *tmcTracedGroup);
    virtual ~CTmcGroupRecord();

    const STmcTracedGroup *m_32;
};

class SotAcdSign {
public:
    SotAcdSign();
    virtual ~SotAcdSign();

    CSotAcdSignData m_4;
    int m_8[2];
    CSotAcdSignData m_16;
    short m_20[3];
    short m_heading;
    signed char m_info;
    signed char m_29;
    signed char m_30;
};

class SotTimeReducer {
public:
    SotTimeReducer(SotWayPointTracer *sotWayPointTracer);

    SotWayPointTracer *m_0;
    CSotTimeReducerData m_4;
    int m_8[14];
    int m_64;
    int m_68;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CTmcGroupRecord::CTmcGroupRecord(const STmcTracedGroup *tmcTracedGroup)
    : CCdmTraceEntry(23)
{
    m_32 = tmcTracedGroup;
}

CSensorRateRecord::CSensorRateRecord(const SSensorRateReport *sensorRateReport)
    : CCdmTraceEntry(10)
{
    m_32 = sensorRateReport;
}

CNavDatabaseRecord::CNavDatabaseRecord(const char *text)
    : CCdmTraceEntry(27)
{
    m_32 = text;
}

CMostMoveRequest::CMostMoveRequest(const void *value)
    : CCdmTraceEntry(66)
{
    m_32 = value;
}

CMostMapRequest::CMostMapRequest(const void *value)
    : CCdmTraceEntry(65)
{
    m_32 = value;
}

CMostRouteRequest::CMostRouteRequest(const void *value)
    : CCdmTraceEntry(67)
{
    m_32 = value;
}

CMostRouteResult::CMostRouteResult(const void *value)
    : CCdmTraceEntry(72)
{
    m_32 = value;
}

CMostDestinationResult::CMostDestinationResult(const void *value)
    : CCdmTraceEntry(71)
{
    m_32 = value;
}

CSotPositionQueueData2::CSotPositionQueueData2()
{
    m_4 = 0;
}

CSotPositionQueueData::CSotPositionQueueData()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

SotAcdSign::SotAcdSign()
{
    hbMemset(&m_4, 0, 12);
    m_heading = 0;
    m_info = 0;
    m_29 = 0;
    m_30 = 0;
    hbMemset(&m_4, 0, 12);
    hbMemset(&m_16, 0, 10);
}

SotTimeReducer::SotTimeReducer(SotWayPointTracer *sotWayPointTracer)
{
    m_64 = 0;
    m_68 = 0;
    m_0 = sotWayPointTracer;
    hbMemset(&m_4, 0, 60);
}
