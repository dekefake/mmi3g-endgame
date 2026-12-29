/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNonHriStateC1Ev=0x081fd1b4 _ZN15CDeviationFlagsC1Ev=0x081fdba0 _ZN15CReorderOptionsC1Eh=0x081fe5e4 _ZN19CSectionOptionsDataD1Ev=0x081ff37c _ZN19CSectionOptionsBaseD2Ev=0x081ff314 _ZN15CSectionOptionsD1Ev=0x081ff39c _ZN9CRouteJobC1ERS_=0x081ffe50 _ZN14CPositionStateC1Es=0x082019a0 _ZN15CRouteInfoStateC1Ei=0x082026c4 _ZN24CGrmMostMsgRouteSectionsD1Ev=0x08202d04 _ZTV20CGrmMostMsgRouteInfo=0x0941b89c _ZN24CGrmMostMsgRouteInfoBaseD2Ev=0x08207248 _ZN20CGrmMostMsgRouteInfoD1Ev=0x08202ed4 _ZTV12CLimListBase=0x0941b51c _ZN16CLimListBaseDataD1Ev=0x082032d4 _ZN12CLimListBaseD2Ev=0x08203330 _ZN8CLimListD2Ev=0x08203350 _ZN26CVicinityDescriptionBufferD1Ev=0x082033b8 _ZN12CNetworkLongC1ERKi=0x08204580 _ZN13CNetworkShortC1ERKs=0x08204764 _ZTV11CGrmMostMsg=0x0941b990 _ZN11CGrmMostMsgD2Ev=0x08204910 _ZN16CGrmNodeInfoDataD1Ev=0x0821ed4c _ZN12CGrmNodeInfoD1Ev=0x08205634 _ZTV14CMostMsgStream=0x0941bf5c _ZN14CMostMsgStreamC1EP14CMostMsgBuffer=0x08207168 _ZN13CSectionTypesC1EPKii=0x08207834 _ZN13CNavPointPairC1Eii=0x082081d8 _ZN12CTextAddressC2Ev=0x08208248 _ZN14CNavCoordinateC1Ev=0x0820827c _ZN6CWayIdC1Eii=0x082083a0 _ZN16CGuidanceDetailsC1Ev=0x082083f4 _ZN17CDestinationTypesC1EPKii=0x08208720 _ZN17CCalculateOptionsC1Et=0x08208732 _ZTV28CGrmRouteCalculateSingleBase=0x0941cdb0 _ZN28CGrmRouteCalculateSingleBaseD2Ev=0x0820a1ac _ZTV10CCalcRoute=0x0941d060 _ZN20CMemCalcRoutePointerD1Ev=0x081fd4b0 _ZN10CCalcRouteD2Ev=0x0820ab68 _ZTV13CRouteWatcher=0x0941d420 _ZN13CRouteWatcherC1EP13CRouteManager=0x0820b08c _ZN17CNTMTrailIteratorC1Ev=0x0820cb3e */

#pragma interface

class CMostMsgBuffer;
class CRouteManager;

class CMemCalcRoutePointer {
public:
    ~CMemCalcRoutePointer();

    int m_0;
};

class CCalcRoute {
public:
    virtual ~CCalcRoute();

    int m_4[3];
    CMemCalcRoutePointer m_16;
};

class CCalculateOptions {
public:
    CCalculateOptions(unsigned short value);

    unsigned short m_value;
};

class CDestinationTypes {
public:
    CDestinationTypes(const int *value1, int value2);

    const int *m_0;
    int m_4;
};

class CDeviationFlags {
public:
    CDeviationFlags();

    short m_0;
};

class CGrmMostMsgRouteInfoBase {
public:
    virtual ~CGrmMostMsgRouteInfoBase();
};

class CGrmMostMsg : public CGrmMostMsgRouteInfoBase {
public:
    virtual ~CGrmMostMsg();
};

class CGrmMostMsgRouteInfo : public CGrmMostMsgRouteInfoBase {
public:
    virtual ~CGrmMostMsgRouteInfo();
};

class CSectionOptionsBase {
public:
    ~CSectionOptionsBase();

    int m_0[10];
};

class CSectionOptionsData {
public:
    ~CSectionOptionsData();

    int m_0;
};

class CSectionOptions : public CSectionOptionsBase {
public:
    ~CSectionOptions();

    CSectionOptionsData m_40;
};

class CGrmMostMsgRouteSections {
public:
    ~CGrmMostMsgRouteSections();

    int m_0[1047];
    CSectionOptions m_4188;
};

class CGrmNodeInfoData {
public:
    ~CGrmNodeInfoData();

    int m_0;
};

class CGrmNodeInfo {
public:
    ~CGrmNodeInfo();

    int m_0[1040];
    CGrmNodeInfoData m_4160;
    int m_4164[417];
    CSectionOptions m_5832;
};

class CGrmRouteCalculateSingleBase {
public:
    virtual ~CGrmRouteCalculateSingleBase();
};

class SHeadingPair {
public:
    void reset() __asm__("FUN_082083d4");

    int m_0;
};

class CGuidanceDetails : public SHeadingPair {
public:
    CGuidanceDetails();
    void init() __asm__("FUN_082083f4");
};

class CLimList {
public:
    ~CLimList();

    int m_0;
};

class CLimListBaseData {
public:
    ~CLimListBaseData();

    int m_0;
};

class CLimListBase {
public:
    virtual ~CLimListBase();

    CLimListBaseData m_4;
};

class CMostMsgStream {
public:
    CMostMsgStream(CMostMsgBuffer *mostMsgBuffer);
    virtual ~CMostMsgStream();

    CMostMsgBuffer *m_4;
    int m_8;
};

class CNTMTrailIterator {
public:
    CNTMTrailIterator();

    short m_0;
};

class CTextAddress {
public:
    CTextAddress();

    int m_0;
};

class CNavCoordinate : public CTextAddress {
public:
    CNavCoordinate();
};

class CNavPointPair {
public:
    CNavPointPair(int value1, int value2);

    int m_0;
    int m_4;
};

class CNetworkLong {
public:
    CNetworkLong(const int &value);

    int m_0;
};

class CNetworkShort {
public:
    CNetworkShort(const short &value);

    short m_0;
};

class CNonHriState {
public:
    CNonHriState();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CPositionState {
public:
    CPositionState(short value);

    short m_value;
};

class CReorderOptions {
public:
    CReorderOptions(unsigned char value);

    unsigned char m_0;
};

class CRouteInfoState {
public:
    CRouteInfoState(int value);

    int m_0;
    int m_4;
    int m_8;
};

class CRouteJob {
public:
    CRouteJob(CRouteJob &other);
    int release() __asm__("FUN_081ffe3c");
    void init(CRouteJob &other) __asm__("FUN_081ffe50");

    int m_0;
};

class CRouteWatcher {
public:
    CRouteWatcher(CRouteManager *routeManager);
    virtual ~CRouteWatcher();

    CRouteManager *m_4;
};

class CSectionTypes {
public:
    CSectionTypes(const int *value1, int value2);

    const int *m_0;
    int m_4;
};

class CVicinityDescriptionBuffer : public CLimList {
public:
    ~CVicinityDescriptionBuffer();
};

class CWayId : public CTextAddress {
public:
    CWayId(int value1, int value2);
    void setCoordinates(int longitude, int latitude) __asm__("FUN_0820838c");
};

CNonHriState::CNonHriState()
{
    m_0 = -1;
    m_4 = -1;
    m_8 = 0;
    m_12 = -1;
    m_16 = 0;
}

CDeviationFlags::CDeviationFlags()
{
    m_0 = 0;
}

CReorderOptions::CReorderOptions(unsigned char value)
{
    m_0 = value;
}

CSectionOptions::~CSectionOptions()
{
}

void CRouteJob::init(CRouteJob &other)
{
    m_0 = other.release();
}

CPositionState::CPositionState(short value)
{
    m_value = value;
}

CRouteInfoState::CRouteInfoState(int value)
{
    m_0 = -1;
    m_4 = -1;
    m_8 = value;
}

CGrmMostMsgRouteSections::~CGrmMostMsgRouteSections()
{
}

CGrmMostMsgRouteInfo::~CGrmMostMsgRouteInfo()
{
}

CLimListBase::~CLimListBase()
{
}

CVicinityDescriptionBuffer::~CVicinityDescriptionBuffer()
{
}

CNetworkLong::CNetworkLong(const int &value)
{
    m_0 = value;
}

CNetworkShort::CNetworkShort(const short &value)
{
    m_0 = value;
}

CGrmMostMsg::~CGrmMostMsg()
{
}

CGrmNodeInfo::~CGrmNodeInfo()
{
}

CMostMsgStream::CMostMsgStream(CMostMsgBuffer *mostMsgBuffer)
{
    m_4 = mostMsgBuffer;
    m_8 = 0;
}

CSectionTypes::CSectionTypes(const int *value1, int value2)
{
    m_0 = value1;
    m_4 = value2;
}

CNavPointPair::CNavPointPair(int value1, int value2)
{
    m_0 = value1;
    m_4 = value2;
}

CNavCoordinate::CNavCoordinate()
{
}

CWayId::CWayId(int value1, int value2)
{
    setCoordinates(value1, value2);
}

void CGuidanceDetails::init()
{
    reset();
}

CDestinationTypes::CDestinationTypes(const int *value1, int value2)
{
    m_0 = value1;
    m_4 = value2;
}

CCalculateOptions::CCalculateOptions(unsigned short value)
{
    m_value = value;
}

CGrmRouteCalculateSingleBase::~CGrmRouteCalculateSingleBase()
{
}

CCalcRoute::~CCalcRoute()
{
}

CRouteWatcher::CRouteWatcher(CRouteManager *routeManager)
{
    m_4 = routeManager;
}

CNTMTrailIterator::CNTMTrailIterator()
{
    m_0 = 0;
}
