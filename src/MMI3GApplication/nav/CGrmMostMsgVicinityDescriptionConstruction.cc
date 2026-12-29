/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CGrmMostMsgVicinityDescription=0x0941de00 _ZN34CGrmMostMsgVicinityDescriptionDataD1Ev=0x0820d628 _ZN34CGrmMostMsgVicinityDescriptionBaseD2Ev=0x0820d87c _ZN30CGrmMostMsgVicinityDescriptionD0Ev=0x0820d6d4 _ZdlPv=0x0807e414 _ZTV25CPlainListHandlerBaseBase=0x0941de58 _ZN29CPlainListHandlerBaseBaseBaseC2Ev=0x0820d954 _ZN25CPlainListHandlerBaseBaseC2Ev=0x0820d974 _ZTV13CSignPostText=0x0941e0bc _ZN17CSignPostTextDataD1Ev=0x08211264 _ZN23CLocationDescriptorListD2Ev=0x08e9e274 _ZN13CSignPostTextD0Ev=0x08211308 _ZTV12CWayDataBase=0x0941ec50 _ZN12CWayDataBaseD1Ev=0x08214c94 _ZN12CWayDataBaseD0Ev=0x08214cac _ZTV16CRouteTrailsData=0x0941f210 _ZN8CHRINodeD2Ev=0x08217b1c _ZN16CRouteTrailsDataD0Ev=0x08215868 _ZTV12CHRITrailSet=0x0941f364 _ZN16CHRITrailSetDataD1Ev=0x08215e44 _ZN12CHRITrailSetD0Ev=0x08215ec0 _ZN28CHRISegmentIdObject9DataDataD1Ev=0x0821c914 _ZN9CManeuverD2Ev=0x08222648 _ZN24CHRISegmentIdObject9DataD1Ev=0x0821d330 _ZTV21CHRISegmentIdObject11=0x09421a48 _ZN13CJobSchedulerD1Ev=0x08227950 _ZN22CManeuverSpeechGrammarD1Ev=0x0821df18 _ZN21CHRISegmentIdObject11D1Ev=0x0821e140 _ZN21CHRISegmentIdObject11D0Ev=0x0821e178 _ZN21CHRISegmentIdObject11D2Ev=0x0821df94 _ZTV21CNavRouteListBaseBase=0x094225c8 _ZN21CNavRouteListBaseBaseD1Ev=0x0821ed18 _ZN21CNavRouteListBaseBaseD0Ev=0x0821ed30 _ZN15CManeuverBufferD1Ev=0x0821f614 _ZN29CHRISegmentIdObject13DataDataD1Ev=0x0821f5d0 _ZN19CManeuverRouteListsD2Ev=0x0821f566 _ZN25CHRISegmentIdObject13DataD1Ev=0x08220094 _ZN13CNavRouteListD1Ev=0x0821e9f4 _ZN6CRGWayD1Ev=0x08286828 _ZN9CManPointD2Ev=0x08295c28 _ZN17CManeuverDataBaseD2Ev=0x0822027c _ZTV15CNameResultBase=0x0942327c _ZN15CNameResultBaseD2Ev=0x08290f44 _ZTV20CRouteCorridorIdBase=0x09424824 _ZN20CRouteCorridorIdBaseD1Ev=0x0822f428 _ZN20CRouteCorridorIdBaseD0Ev=0x0822f440 */

#pragma interface

class CGrmMostMsgVicinityDescriptionBase {
public:
    virtual ~CGrmMostMsgVicinityDescriptionBase();

    int m_4[5];
};

class CGrmMostMsgVicinityDescriptionData {
public:
    ~CGrmMostMsgVicinityDescriptionData();

    int m_0;
};

class CGrmMostMsgVicinityDescription : public CGrmMostMsgVicinityDescriptionBase {
public:
    virtual ~CGrmMostMsgVicinityDescription();

    CGrmMostMsgVicinityDescriptionData m_24;
};

class CHRINode {
public:
    virtual ~CHRINode();

    int m_4[15];
};

class CJobScheduler {
public:
    ~CJobScheduler();

    int m_0;
};

class CManeuverSpeechGrammar {
public:
    ~CManeuverSpeechGrammar();

    int m_0;
};

class CHRISegmentIdObject11 {
public:
    virtual ~CHRISegmentIdObject11();

    CManeuverSpeechGrammar m_4;
    int m_8[41893];
    CJobScheduler m_167580;
};

class CManeuverRouteLists {
public:
    ~CManeuverRouteLists();

    int m_0[2279];
};

class CHRISegmentIdObject9DataData {
public:
    ~CHRISegmentIdObject9DataData();

    int m_0;
};

class CManeuverBuffer {
public:
    ~CManeuverBuffer();

    int m_0;
};

class CHRISegmentIdObject13DataData {
public:
    ~CHRISegmentIdObject13DataData();

    int m_0;
};

class CHRISegmentIdObject13Data : public CManeuverRouteLists {
public:
    ~CHRISegmentIdObject13Data();
    void releaseDestination() __asm__("FUN_0821fba4");

    CHRISegmentIdObject13DataData m_9116;
    int m_9120[20519];
    CManeuverBuffer m_91196;
    int m_91200[757];
    CHRISegmentIdObject9DataData m_94228;
};

class CManeuver {
public:
    ~CManeuver();

    int m_0[1008];
};

class CHRISegmentIdObject9Data : public CManeuver {
public:
    ~CHRISegmentIdObject9Data();

    CHRISegmentIdObject9DataData m_4032;
};

class CHRITrailSetData {
public:
    ~CHRITrailSetData();

    int m_0;
};

class CHRITrailSet : public CHRINode {
public:
    virtual ~CHRITrailSet();

    CHRITrailSetData m_64;
};

class CLocationDescriptorList {
public:
    virtual ~CLocationDescriptorList();

    int m_4[125];
};

class CManPoint {
public:
    ~CManPoint();

    int m_0[12];
};

class CNavRouteList {
public:
    ~CNavRouteList();

    int m_0;
};

class CRGWay {
public:
    ~CRGWay();

    int m_0;
};

class CManeuverDataBase : public CManPoint {
public:
    ~CManeuverDataBase();

    CRGWay m_48;
    int m_52[63];
    CNavRouteList m_304;
};

class CNameResultBase {
public:
    virtual ~CNameResultBase();
};

class CNavRouteListBaseBase {
public:
    virtual ~CNavRouteListBaseBase();
};

class CPlainListHandlerBaseBaseBase {
public:
    CPlainListHandlerBaseBaseBase();
    virtual ~CPlainListHandlerBaseBaseBase();
};

class CPlainListHandlerBaseBase : public CPlainListHandlerBaseBaseBase {
public:
    CPlainListHandlerBaseBase();
    virtual ~CPlainListHandlerBaseBase();
};

class CRouteCorridorIdBase {
public:
    virtual ~CRouteCorridorIdBase();
};

class CRouteTrailsData : public CHRINode {
public:
    virtual ~CRouteTrailsData();

    int m_64;
};

class CSignPostTextData {
public:
    ~CSignPostTextData();

    int m_0;
};

class CSignPostText : public CLocationDescriptorList {
public:
    virtual ~CSignPostText();

    CSignPostTextData m_504;
};

class CWayDataBase {
public:
    virtual ~CWayDataBase();
};

CGrmMostMsgVicinityDescription::~CGrmMostMsgVicinityDescription()
{
}

CPlainListHandlerBaseBase::CPlainListHandlerBaseBase()
{
}

CSignPostText::~CSignPostText()
{
}

CWayDataBase::~CWayDataBase()
{
}

CRouteTrailsData::~CRouteTrailsData()
{
    m_64 = 0;
}

CHRITrailSet::~CHRITrailSet()
{
}

CHRISegmentIdObject9Data::~CHRISegmentIdObject9Data()
{
}

CHRISegmentIdObject11::~CHRISegmentIdObject11()
{
}

CNavRouteListBaseBase::~CNavRouteListBaseBase()
{
}

CHRISegmentIdObject13Data::~CHRISegmentIdObject13Data()
{
    releaseDestination();
}

CManeuverDataBase::~CManeuverDataBase()
{
}

CNameResultBase::~CNameResultBase()
{
}

CRouteCorridorIdBase::~CRouteCorridorIdBase()
{
}
