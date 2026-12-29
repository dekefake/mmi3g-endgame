/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CScoutOption=0x09426f50 _ZN12CScoutOptionD2Ev=0x0823a418 _ZTV10CRoadClass=0x09427030 _ZN10CRoadClassC1Ev=0x0823a560 _ZTV13CMotorwayRule=0x09426f6c _ZN13CMotorwayRuleC1Ev=0x0823b5e4 _ZTV10CFerryRule=0x09426f88 _ZN10CFerryRuleC1Ev=0x0823b664 _ZTV13CCarTrainRule=0x09426fa4 _ZN13CCarTrainRuleC1Ev=0x0823b6e4 _ZTV11CTunnelRule=0x09426fc0 _ZN11CTunnelRuleC1Ev=0x0823b764 _ZTV9CTollRule=0x09426fdc _ZN9CTollRuleC1Ev=0x0823b7e4 _ZTV12CUnpavedRule=0x09426ff8 _ZN12CUnpavedRuleC1Ev=0x0823b864 _ZTV9CSnowRule=0x09427014 _ZN9CSnowRuleC1Ev=0x0823b8e4 _ZTV11CClosedRule=0x0942704c _ZN11CClosedRuleC1Ev=0x0823b980 _ZTV14CViewpointRule=0x09427068 _ZN14CViewpointRuleC1Ev=0x0823ba00 _ZN5CTwidC1Ev=0x082866dc _ZTV16CManeuverJobBase=0x0945b7e4 _ZN20CManeuverJobBaseBaseD2Ev=0x08286744 _ZN16CManeuverJobBaseD2Ev=0x0828675c _ZN12CManeuverJobD1Ev=0x082867c8 _ZN6CRGWayD1Ev=0x08286828 _ZN8CXacLaneC1Ei=0x08286f40 _ZN12CXacAdvFlagsC1Ev=0x08287284 _ZN9CSignPostD1Ev=0x08289ae4 _ZN10CRoadFlagsC1Ev=0x08289b7c _ZTV16CTtiNameListBase=0x0945b9a8 _ZN16CTtiNameListBaseD2Ev=0x0828a008 _ZTV12CTtiNameList=0x0945b998 _ZN16CTtiNameListBaseC2Ev=0x0828a704 _ZN12CTtiNameListC1Ev=0x0828a71c _ZN8SHeadingC1Ev=0x0828af44 _ZN9SCrossArmC2Ev=0x0828b128 _ZN18CManeuverTextsDataC1Ev=0x0828b278 _ZN14CManeuverTextsC1Ev=0x0828b29c _ZN11CRGManFlagsC1Ev=0x0828b2e8 _ZN13CManeuverKindC1Ev=0x0828b2fa _ZN10CRGSegInfoC1Ev=0x08296530 _ZN16CRGJunctionNamesC1Ev=0x0828b30c _ZN10CRGSegInfoC2Ev=0x08296530 _ZN12CRGOtherNameC1Ev=0x0828b338 _ZN13CRGManElementC1Ev=0x0828c454 _ZTV15CSignVectorBase=0x0945bc78 _ZN19CSignVectorBaseBaseD2Ev=0x0828c60c _ZN15CSignVectorBaseD2Ev=0x0828c678 _ZN11CXacSegmentC1EPKcPKv=0x0828e320 _ZTV15CNameVectorBase=0x0945bc68 _ZN19CNameVectorBaseBaseD2Ev=0x0828e334 _ZN15CNameVectorBaseD2Ev=0x0828e34c _ZN14CSideCrossingsD1Ev=0x0828f868 _ZTV17CSegmentRangeBase=0x0945bc20 _ZN21CSegmentRangeBaseBaseD2Ev=0x082907a8 _ZN17CSegmentRangeBaseD2Ev=0x08290814 _ZTV11CNameVector=0x0945bc54 _ZN15CNameVectorBaseC2Ev=0x08290f5c _ZN11CNameVectorC1Ev=0x08290f88 _ZTV13CSegmentRange=0x0945bc0c _ZN17CSegmentRangeBaseC2Ev=0x082912e8 _ZN13CSegmentRangeC1Ev=0x0829130c _ZN10SWordFlagsC1Ei=0x08294444 _ZN10CTextTableC1EPK9STextNamei=0x08294504 _ZTV12SWayListBase=0x0945c3e0 _ZN16CWayListBaseBaseD2Ev=0x082946d8 _ZN12SWayListBaseD2Ev=0x082946f0 _ZTV8SWayList=0x0945c3cc _ZN12CWayListBaseC2Ev=0x08295178 _ZN8SWayListC1Ev=0x082951a4 _ZN9CNavPointC2Ev=0x082c30d4 _ZN9CManPointC1Ev=0x08295bc0 _ZN9CManPointD1Ev=0x08295c28 _ZN17CSegmentFlagsBaseC2Ev=0x08295d84 _ZN13CSegmentFlagsC1Ev=0x08295d98 _ZTV16CManeuverRuleSet=0x0945c510 _ZN16CManeuverRuleSetD1Ev=0x08295e7c _ZN12CStreetAheadC1Ev=0x08296ac4 _ZN9CDateTimeC2Ev=0x08e7c2ec _ZN11CRGRouteIdsC1Ev=0x082972dc _ZN10CRGIPDLockC1EP6CRGIPD=0x0829a450 */

#pragma interface

class CRGIPD;
class STextName;

class CCarTrainRule {
public:
    CCarTrainRule();
    virtual ~CCarTrainRule();
};

class CClosedRule {
public:
    CClosedRule();
    virtual ~CClosedRule();
};

class CDateTime {
public:
    CDateTime();

    int m_0;
};

class CFerryRule {
public:
    CFerryRule();
    virtual ~CFerryRule();
};

class CNavPoint {
public:
    CNavPoint();

    int m_0[3];
};

class CManPoint : public CNavPoint {
public:
    CManPoint();
    ~CManPoint();
    int distance() const __asm__("FUN_0828c400");
    int index() const __asm__("FUN_0828c410");
    int kind() const __asm__("FUN_082a41b0");

    int m_12;
    int m_16;
};

class CManeuverJob {
public:
    ~CManeuverJob();

    int m_0;
};

class CManeuverJobBaseBase {
public:
    virtual ~CManeuverJobBaseBase();
};

class CManeuverJobBase : public CManeuverJobBaseBase {
public:
    virtual ~CManeuverJobBase();
};

class CManeuverKind {
public:
    CManeuverKind();

    signed char m_0;
};

class CManeuverRuleSet {
public:
    virtual ~CManeuverRuleSet();
};

class SCrossArm {
public:
    SCrossArm();

    int m_0[4];
};

class CManeuverTextsData {
public:
    CManeuverTextsData();

    int m_0;
};

class CManeuverTexts : public SCrossArm {
public:
    CManeuverTexts();

    CManeuverTextsData m_16;
};

class CMotorwayRule {
public:
    CMotorwayRule();
    virtual ~CMotorwayRule();
};

class CNameVectorBaseBase {
public:
    virtual ~CNameVectorBaseBase();
};

class CNameVectorBase : public CNameVectorBaseBase {
public:
    CNameVectorBase();
    virtual ~CNameVectorBase();
};

class CNameVector : public CNameVectorBase {
public:
    CNameVector();
    virtual ~CNameVector();
};

class CRGIPDLock {
public:
    CRGIPDLock(CRGIPD *rgipd);

    CRGIPD *m_0;
};

class CRGSegInfo {
public:
    CRGSegInfo();

    int m_0;
};

class CTwid {
public:
    CTwid();

    int m_0;
    int m_4;
};

class CRGJunctionNames {
public:
    CRGJunctionNames();

    int m_0;
    CRGSegInfo m_4;
    int m_8[64];
    CTwid m_264;
};

class CRGManElement {
public:
    CRGManElement();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CRGManFlags {
public:
    CRGManFlags();

    signed char m_0;
};

class CRGOtherName : public CRGSegInfo {
public:
    CRGOtherName();

    int m_4[63];
    CTwid m_256;
};

class CRGRouteIds : public CDateTime {
public:
    CRGRouteIds();
};

class CRGWay {
public:
    ~CRGWay();

    int m_0[3];
    CManeuverJob m_12;
};

class CRoadClass {
public:
    CRoadClass();
    virtual ~CRoadClass();
};

class CRoadFlags {
public:
    CRoadFlags();

    short m_0;
};

class CScoutOption {
public:
    virtual ~CScoutOption();
};

class CSegmentFlagsBase {
public:
    CSegmentFlagsBase();

    int m_0;
};

class CSegmentFlags : public CSegmentFlagsBase {
public:
    CSegmentFlags();
};

class CSegmentRangeBaseBase {
public:
    virtual ~CSegmentRangeBaseBase();
};

class CSegmentRangeBase : public CSegmentRangeBaseBase {
public:
    CSegmentRangeBase();
    virtual ~CSegmentRangeBase();

    int m_4[31];
};

class CSegmentRange : public CSegmentRangeBase {
public:
    CSegmentRange();
    virtual ~CSegmentRange();

    int m_128;
};

class CSideCrossings {
public:
    ~CSideCrossings();
};

class CSignPost {
public:
    ~CSignPost();
};

class CSignVectorBaseBase {
public:
    virtual ~CSignVectorBaseBase();
};

class CSignVectorBase : public CSignVectorBaseBase {
public:
    virtual ~CSignVectorBase();
};

class CSnowRule {
public:
    CSnowRule();
    virtual ~CSnowRule();
};

class CStreetAhead {
public:
    CStreetAhead();
};

class CTextTable {
public:
    CTextTable(const STextName *textName, int value);

    const STextName *m_0;
    int m_4;
};

class CTollRule {
public:
    CTollRule();
    virtual ~CTollRule();
};

class CTtiForm {
public:
    void clear() __asm__("FUN_0828af2c");

    int m_0;
};

class CTtiNameListBase {
public:
    CTtiNameListBase();
    virtual ~CTtiNameListBase();

    int m_4[3];
};

class CTtiNameList : public CTtiNameListBase {
public:
    CTtiNameList();
    virtual ~CTtiNameList();

    int m_16;
};

class CTunnelRule {
public:
    CTunnelRule();
    virtual ~CTunnelRule();
};

class CUnpavedRule {
public:
    CUnpavedRule();
    virtual ~CUnpavedRule();
};

class CViewpointRule {
public:
    CViewpointRule();
    virtual ~CViewpointRule();
};

class CWayListBase {
public:
    CWayListBase();
    virtual ~CWayListBase();
};

class CWayListBaseBase {
public:
    virtual ~CWayListBaseBase();
};

class CXacAdvFlags {
public:
    CXacAdvFlags();

    signed char m_code;
};

class CXacLaneData {
public:
    void init(int value) __asm__("FUN_08286f2c");

    int m_0;
};

class CXacLane {
public:
    CXacLane(int value);

    int m_0;
    int m_4;
    CXacLaneData m_8;
};

class CXacSegment {
public:
    CXacSegment(const char *text, const void *value);

    const char *m_0;
    const void *m_4;
};

class SHeading : public CTtiForm {
public:
    SHeading();
    void init() __asm__("FUN_0828af44");
};

class SWayList : public CWayListBase {
public:
    SWayList();
    virtual ~SWayList();
};

class SWayListBase : public CWayListBaseBase {
public:
    virtual ~SWayListBase();
};

class SWordFlags {
public:
    SWordFlags(int value);

    short m_value;
};

void *hbMemset(SHeading *p, int c, unsigned n) __asm__("FUN_0804b7cc");
int lock(CRGIPD *lock, int time) __asm__("FUN_08e88eec");

CScoutOption::~CScoutOption()
{
}

CRoadClass::CRoadClass()
{
}

CMotorwayRule::CMotorwayRule()
{
}

CFerryRule::CFerryRule()
{
}

CCarTrainRule::CCarTrainRule()
{
}

CTunnelRule::CTunnelRule()
{
}

CTollRule::CTollRule()
{
}

CUnpavedRule::CUnpavedRule()
{
}

CSnowRule::CSnowRule()
{
}

CClosedRule::CClosedRule()
{
}

CViewpointRule::CViewpointRule()
{
}

CTwid::CTwid()
{
    m_0 = 0;
    m_4 = -1;
}

CManeuverJobBase::~CManeuverJobBase()
{
}

CRGWay::~CRGWay()
{
}

CXacLane::CXacLane(int value)
{
    m_0 = 0;
    m_4 = 0;
    m_8.init(value);
    m_0 = value;
}

CXacAdvFlags::CXacAdvFlags()
{
    m_code = 0;
}

CSignPost::~CSignPost()
{
}

CRoadFlags::CRoadFlags()
{
    m_0 = 0;
}

CTtiNameListBase::~CTtiNameListBase()
{
}

CTtiNameList::CTtiNameList()
{
    m_16 = 0;
}

void SHeading::init()
{
    hbMemset(this, 0, 56);
    clear();
}

CManeuverTexts::CManeuverTexts()
{
}

CRGManFlags::CRGManFlags()
{
    m_0 = 0;
}

CManeuverKind::CManeuverKind()
{
    m_0 = 0;
}

CRGJunctionNames::CRGJunctionNames()
{
}

CRGOtherName::CRGOtherName()
{
}

CRGManElement::CRGManElement()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CSignVectorBase::~CSignVectorBase()
{
}

CXacSegment::CXacSegment(const char *text, const void *value)
{
    m_0 = text;
    m_4 = value;
}

CNameVectorBase::~CNameVectorBase()
{
}

CSideCrossings::~CSideCrossings()
{
}

CSegmentRangeBase::~CSegmentRangeBase()
{
}

CNameVector::CNameVector()
{
}

CSegmentRange::CSegmentRange()
{
    m_128 = 0;
}

SWordFlags::SWordFlags(int value)
{
    m_value = value;
}

CTextTable::CTextTable(const STextName *textName, int value)
{
    m_0 = textName;
    m_4 = value;
}

SWayListBase::~SWayListBase()
{
}

SWayList::SWayList()
{
}

CManPoint::CManPoint()
{
    m_12 = 0;
    m_16 = -1;
}

CManPoint::~CManPoint()
{
}

CSegmentFlags::CSegmentFlags()
{
}

CManeuverRuleSet::~CManeuverRuleSet()
{
}

CStreetAhead::CStreetAhead()
{
}

CRGRouteIds::CRGRouteIds()
{
}

CRGIPDLock::CRGIPDLock(CRGIPD *rgipd)
{
    m_0 = rgipd;
    lock(rgipd, -1);
}

int CManPoint::distance() const
{
    return m_12;
}

int CManPoint::index() const
{
    return m_16;
}

int CManPoint::kind() const
{
    return m_12;
}
