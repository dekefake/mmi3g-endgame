/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV34CGrmMostMsgVicinityDescriptionData=0x0941de1c _ZN24CGrmMostMsgRouteInfoBaseD2Ev=0x08207248 _ZN34CGrmMostMsgVicinityDescriptionDataD1Ev=0x0820d628 _ZN17CPositionItemBaseC2Ev=0x0820e134 _ZN15CNavPayloadBaseC2Ev=0x0820e148 _ZTV17CSignPostTextData=0x0941e0cc _ZN17CSignPostTextDataD1Ev=0x08211264 _ZTV13CHRIGroupNode=0x0941ec14 _ZN8CHRINodeC2Ev=0x08217ae8 _ZN13CHRIGroupNodeC2Ev=0x08214ba4 _ZTV16CRouteTrailsData=0x0941f210 _ZN8CHRINodeD2Ev=0x08217b1c _ZN16CRouteTrailsDataD1Ev=0x08215840 _ZTV16CHRITrailSetData=0x0941f3a0 _ZN20CHRITrailSetDataBaseD2Ev=0x08215e00 _ZN16CHRITrailSetDataD1Ev=0x08215e44 _ZTV12CHRITrailSet=0x0941f364 _ZN16CHRITrailSetDataC1Ev=0x082167fc _ZN12CHRITrailSetC1Ev=0x08216828 _ZTV8CHRINode=0x0941f82c _ZN13CManeuverTurnC1Ev=0x08213d3c _ZN17CReorderEntryDataC1Ev=0x0821a668 _ZTV21CNavRouteListBaseBase=0x094225c8 _ZN21CNavRouteListBaseBaseD2Ev=0x0821e970 _ZN13CSignPostTextD1Ev=0x082112d4 _ZN13CNavRouteListD1Ev=0x0821e9f4 _ZN16CGrmNodeInfoDataD1Ev=0x0821ed4c _ZN17CManeuverDataBaseD2Ev=0x0822027c _ZN13CManeuverDataD1Ev=0x08220324 _ZTV19CRouteSectionResult=0x09422b20 _ZN21CPlainListHandlerBaseC2Ev=0x08222f54 _ZN19CRouteSectionResultC1Ev=0x08222bdc _ZTV21CPlainListHandlerBase=0x09422b68 _ZN25CPlainListHandlerBaseBaseC2Ev=0x0820d974 _ZTV15CNameResultBase=0x0942327c _ZN15CNameResultBaseD2Ev=0x08226730 _ZTV15CNameResultData=0x0942328c _ZN15CNameResultDataD1Ev=0x08226748 _ZN17CVectorWriterDataC1Ev=0x08229afc _ZN10CRoadNamesC1Ev=0x0822b77c _ZTV14CRoadSignsBase=0x09423de4 _ZN14CRoadSignsBaseC2Ev=0x0822bc38 _ZTV16CRouteCorridorId=0x09424404 _ZN20CRouteCorridorIdBaseC2Ev=0x0822f3f4 _ZN16CRouteCorridorIdC1EPiPcS1_=0x0822e12c _ZTV18CGtmTourAccessBase=0x0942498c _ZN18CGtmTourAccessBaseC2Ev=0x0822fa20 */

#pragma interface

class CGrmMostMsgRouteInfoBase {
public:
    virtual ~CGrmMostMsgRouteInfoBase();
};

class CGrmMostMsgVicinityDescriptionData : public CGrmMostMsgRouteInfoBase {
public:
    virtual ~CGrmMostMsgVicinityDescriptionData();
};

class CSignPostText {
public:
    ~CSignPostText();

    int m_0;
};

class CNavRouteList {
public:
    ~CNavRouteList();

    int m_0;
};

class CGrmNodeInfoData {
public:
    ~CGrmNodeInfoData();

    int m_0[12];
    CNavRouteList m_48;
    int m_52[85];
    CSignPostText m_392;
};

class CGtmTourAccessBaseData {
public:
    int m_0;
};

class CGtmTourAccessBase {
public:
    CGtmTourAccessBase();
    virtual ~CGtmTourAccessBase();

    CGtmTourAccessBaseData m_4;
    int m_8[262];
    CGtmTourAccessBaseData m_1056;
};

class CManeuverTurn {
public:
    CManeuverTurn();

    int m_0;
};

class CHRINode {
public:
    CHRINode();
    virtual ~CHRINode();

    CManeuverTurn m_4;
    int m_8[6];
    CManeuverTurn m_parent;
    int m_36[6];
    int m_60;
};

class CHRIGroupNode : public CHRINode {
public:
    CHRIGroupNode();
    virtual ~CHRIGroupNode();

    int m_expansion;
};

class CHRITrailSetDataBase {
public:
    virtual ~CHRITrailSetDataBase();
};

class CHRITrailSetData : public CHRITrailSetDataBase {
public:
    CHRITrailSetData();
    virtual ~CHRITrailSetData();
};

class CHRITrailSet : public CHRINode {
public:
    CHRITrailSet();
    virtual ~CHRITrailSet();

    CHRITrailSetData m_64;
};

class CManeuverDataBase {
public:
    ~CManeuverDataBase();

    int m_0;
};

class CManeuverData : public CManeuverDataBase {
public:
    ~CManeuverData();
};

class CNameResultBase {
public:
    virtual ~CNameResultBase();
};

class CNameResultData {
public:
    virtual ~CNameResultData();
};

class CNavPayloadBase {
public:
    CNavPayloadBase();

    short m_0;
    short m_2;
    int m_4;
};

class CNavRouteListBaseBase {
public:
    virtual ~CNavRouteListBaseBase();
};

class CPlainListHandlerBaseBase {
public:
    CPlainListHandlerBaseBase();
    virtual ~CPlainListHandlerBaseBase();

    int m_4[4];
};

class CPlainListHandlerBase : public CPlainListHandlerBaseBase {
public:
    CPlainListHandlerBase();
    virtual ~CPlainListHandlerBase();

    int m_20;
};

class CPositionItemBase {
public:
    CPositionItemBase();

    int m_0;
    int m_4;
};

class CReorderEntryData {
public:
    CReorderEntryData();

    int m_0;
    int m_4;
    int m_8;
};

class CRoadNamesData {
public:
    int m_0;
};

class CRoadNames {
public:
    CRoadNames();

    int m_0;
    CRoadNamesData m_4;
};

class CRoadSignsBase {
public:
    CRoadSignsBase();
    virtual ~CRoadSignsBase();
};

class CRouteCorridorIdBase {
public:
    CRouteCorridorIdBase();
    virtual ~CRouteCorridorIdBase();

    int m_4[2];
};

class CRouteCorridorIdData {
public:
    int m_0;
};

class CRouteCorridorId : public CRouteCorridorIdBase {
public:
    CRouteCorridorId(int *value1, char *value2, char *value3);
    virtual ~CRouteCorridorId();

    char *m_12;
    char *m_16;
    int m_20;
    int m_24;
    int m_28;
    CRouteCorridorIdData m_32;
};

class CRouteSectionResult : public CPlainListHandlerBase {
public:
    CRouteSectionResult();
    virtual ~CRouteSectionResult();
    void clear() __asm__("FUN_081fd324");

    int m_24;
    int m_28;
    CManeuverTurn m_segment;
};

class CRouteTrailsData : public CHRINode {
public:
    virtual ~CRouteTrailsData();

    int m_64;
};

class CSignPostTextData {
public:
    virtual ~CSignPostTextData();
};

class CVectorWriterData {
public:
    CVectorWriterData();

    int m_0;
    signed char m_4;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CGrmMostMsgVicinityDescriptionData::~CGrmMostMsgVicinityDescriptionData()
{
}

CPositionItemBase::CPositionItemBase()
{
    m_0 = 0;
    m_4 = 0;
}

CNavPayloadBase::CNavPayloadBase()
{
    m_0 = 0;
    m_4 = 0;
}

CSignPostTextData::~CSignPostTextData()
{
}

CHRIGroupNode::CHRIGroupNode()
{
    m_expansion = 0;
}

CRouteTrailsData::~CRouteTrailsData()
{
    m_64 = 0;
}

CHRITrailSetData::~CHRITrailSetData()
{
}

CHRITrailSet::CHRITrailSet()
{
}

CHRINode::CHRINode()
{
    m_60 = 0;
}

CReorderEntryData::CReorderEntryData()
{
    m_0 = -1;
    m_4 = -1;
    m_8 = -1;
}

CNavRouteListBaseBase::~CNavRouteListBaseBase()
{
}

CGrmNodeInfoData::~CGrmNodeInfoData()
{
}

CManeuverData::~CManeuverData()
{
}

CRouteSectionResult::CRouteSectionResult()
    : m_24(0), m_28(0)
{
    clear();
}

CPlainListHandlerBase::CPlainListHandlerBase()
{
    m_20 = 0;
}

CNameResultBase::~CNameResultBase()
{
}

CNameResultData::~CNameResultData()
{
}

CVectorWriterData::CVectorWriterData()
{
    m_0 = 0;
    m_4 = 0;
}

CRoadNames::CRoadNames()
{
    m_0 = -1;
    hbMemset(&m_4, 0, 80);
}

CRoadSignsBase::CRoadSignsBase()
{
}

CRouteCorridorId::CRouteCorridorId(int *value1, char *value2, char *value3)
{
    m_20 = -1;
    m_24 = 0;
    m_12 = value2;
    m_16 = value3;
    m_28 = 1;
    hbMemset(&m_32, 0, 136);
}

CGtmTourAccessBase::CGtmTourAccessBase()
{
    hbMemset(&m_4, 0, 1052);
    hbMemset(&m_1056, 0, 32);
}
