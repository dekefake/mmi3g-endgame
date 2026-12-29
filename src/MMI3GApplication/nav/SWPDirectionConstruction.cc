/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CTrackpointGuidanceC1Ev=0x081de51c _ZN13CDistanceToGoC1Ev=0x081de576 _ZN12CTimedLengthC1Ev=0x081de5ca _ZN14CRouteCountersC1Ev=0x081de62a _ZN11SWPDistanceC1Ev=0x081de68a _ZN12SWPDirectionC1Ev=0x081de6ee _ZN12SWPDirectionD1Ev=0x081de738 _ZN14CNavTrackpointD1Ev=0x08e310dc _ZN9CHBStringD2Ev=0x08077774 _ZN15SWPWaypointInfoD1Ev=0x081de768 _ZN15CWaypointImportD1Ev=0x081de898 */

class CDistanceToGo {
public:
    CDistanceToGo();

    int m_0;
    int m_4;
};

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CNavTrackpoint {
public:
    ~CNavTrackpoint();

    int m_0;
};

class CRouteCounters {
public:
    CRouteCounters();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CTimedLength {
public:
    CTimedLength();

    signed char m_0;
    char m_1[3];
    int m_4;
    int m_8;
    int m_12;
};

class CTrackpointGuidance {
public:
    CTrackpointGuidance();

    int m_0;
    int m_4;
    int m_8;
};

class CWaypointImport {
public:
    ~CWaypointImport();
};

class SWPDirection {
public:
    SWPDirection();
    ~SWPDirection();

    signed char m_0;
    signed char m_1;
};

class SWPDistance {
public:
    SWPDistance();

    int m_0;
    int m_4;
    signed char m_8;
};

class SWPWaypointInfo : public CHBString {
public:
    ~SWPWaypointInfo();

    CNavTrackpoint m_4;
};

CTrackpointGuidance::CTrackpointGuidance()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CDistanceToGo::CDistanceToGo()
{
    m_0 = 0;
    m_4 = 0;
}

CTimedLength::CTimedLength()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CRouteCounters::CRouteCounters()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

SWPDistance::SWPDistance()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

SWPDirection::SWPDirection()
{
    m_0 = 0;
    m_1 = 0;
}

SWPDirection::~SWPDirection()
{
}

SWPWaypointInfo::~SWPWaypointInfo()
{
}

CWaypointImport::~CWaypointImport()
{
}
