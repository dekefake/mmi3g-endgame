/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV20CTMCTunerEventBroker=0x0940941c _ZN29CTMCTunerEventBrokerPartAlphaD1Ev=0x08df18ac _ZN16CSNCTMCTunerStubD2Ev=0x081b2840 _ZN20CTMCTunerEventBrokerD1Ev=0x081b1584 _ZTV18CGrmMostMsgReorder=0x0941b53c _ZN34CSectionOptionsGrmMostMsgRouteInfoD2Ev=0x082037e8 _ZN18CGrmMostMsgReorderD1Ev=0x08203808 _ZTV18CGrmDbmJobCorridor=0x0941d724 _ZN31CSectionOptionsGrmFullScoutBaseD2Ev=0x0820bf38 _ZN18CGrmDbmJobCorridorD1Ev=0x0820bff4 _ZTV34CGrmMostMsgVicinityDescriptionBase=0x0941de3c _ZN25CPlainListHandlerBaseBaseD2Ev=0x0820d810 _ZN34CGrmMostMsgVicinityDescriptionBaseD1Ev=0x0820d8a0 _ZTV29CPlainListHandlerBaseBaseBase=0x0941de6c _ZN33CPlainListHandlerBaseBaseBaseBaseD2Ev=0x0820d7a0 _ZN29CPlainListHandlerBaseBaseBaseD1Ev=0x0820d9c0 _ZTV9CWayQuery=0x0941e6d8 _ZN12CWayDataBaseD2Ev=0x08214c7c _ZN9CWayQueryD1Ev=0x082128e0 _ZTV21CPlainListHandlerBase=0x09422b68 _ZN21CPlainListHandlerBaseD1Ev=0x08222eb4 _ZTV15CAvoidListQuery=0x09423d4c _ZN15CAvoidListQueryD1Ev=0x0822b6a4 _ZTV12CWayRoadData=0x09423d90 _ZN10CRoadSignsD1Ev=0x0822b730 _ZN12CWayRoadDataD1Ev=0x0822b79c _ZTV28CHRISegmentIdRouteCorridorId=0x0942423c _ZN20CRouteCorridorIdBaseD2Ev=0x0822f410 _ZN28CHRISegmentIdRouteCorridorIdD1Ev=0x0822dcc0 _ZTV19CGtmPointReaderBase=0x09425944 _ZN14CGtmTourReaderD1Ev=0x08232d74 _ZN15CGtmHeaderChunkD1Ev=0x08230b20 _ZN19CGtmSoftDestinationD1Ev=0x08230b54 _ZN14CGtmPointChunkD1Ev=0x0822fd28 _ZN19CGtmPointReaderBaseD1Ev=0x08230c30 _ZTV15CNdlLoadRequest=0x094260e4 _ZN7INdlJobD2Ev=0x08237184 _ZN15CNdlLoadRequestD1Ev=0x0823723c _ZTV13CCdmAttachJob=0x0987e13c _ZN25TCdmDirectoryIteratorBaseD2Ev=0x08e8eac0 _ZN13CCdmAttachJobD1Ev=0x08e9aa34 _ZTV32CLimLocationDescriptionTransform=0x0991bbec _ZN12CLimFunctionD2Ev=0x08f03f44 _ZN32CLimLocationDescriptionTransformD1Ev=0x08efc054 _ZTV13CLimKillRoute=0x0991c990 _ZN13CLimKillRouteD1Ev=0x08f00260 _ZTV21CLimSelectionCriteria=0x0991cbb8 _ZN21CLimSelectionCriteriaD1Ev=0x08f00d1c _ZTV10CLwtSearch=0x09922e94 _ZN19CLwtPoiSearcherBaseD2Ev=0x08f26e04 _ZN10CLwtSearchD1Ev=0x08f284f4 */
#pragma interface

struct CTMCTunerEventBrokerPartAlpha {
    ~CTMCTunerEventBrokerPartAlpha();
    char m_byte;
};

class CSNCTMCTunerStub {
public:
    virtual ~CSNCTMCTunerStub();
};

class CTMCTunerEventBroker : public CSNCTMCTunerStub {
public:
    virtual ~CTMCTunerEventBroker();

protected:
    int m_pad0[66];
    CTMCTunerEventBrokerPartAlpha m_268;
    char m_pad1[11];
    int m_280;
};

class CSectionOptionsGrmMostMsgRouteInfo {
public:
    virtual ~CSectionOptionsGrmMostMsgRouteInfo();
};

class CGrmMostMsgReorder : public CSectionOptionsGrmMostMsgRouteInfo {
public:
    virtual ~CGrmMostMsgReorder();

protected:
    int m_pad0[1025];
    int m_4104;
};

class CSectionOptionsGrmFullScoutBase {
public:
    virtual ~CSectionOptionsGrmFullScoutBase();
};

class CGrmDbmJobCorridor : public CSectionOptionsGrmFullScoutBase {
public:
    virtual ~CGrmDbmJobCorridor();

protected:
    int m_pad0[9];
    int m_40;
    int m_44;
};

class CPlainListHandlerBaseBase {
public:
    virtual ~CPlainListHandlerBaseBase();
};

class CGrmMostMsgVicinityDescriptionBase : public CPlainListHandlerBaseBase {
public:
    virtual ~CGrmMostMsgVicinityDescriptionBase();

protected:
    int m_pad0[4];
    int m_20;
};

class CPlainListHandlerBaseBaseBaseBase {
public:
    virtual ~CPlainListHandlerBaseBaseBaseBase();
};

class CPlainListHandlerBaseBaseBase : public CPlainListHandlerBaseBaseBaseBase {
public:
    virtual ~CPlainListHandlerBaseBaseBase();

protected:
    int m_pad0[2];
    int m_12;
};

class CWayDataBase {
public:
    virtual ~CWayDataBase();
};

class CWayQuery : public CWayDataBase {
public:
    virtual ~CWayQuery();

protected:
    int m_pad0[4];
    int m_20;
};

class CPlainListHandlerBase : public CPlainListHandlerBaseBase {
public:
    virtual ~CPlainListHandlerBase();

protected:
    int m_pad0[4];
    int m_20;
};

class CAvoidListQuery : public CWayDataBase {
public:
    virtual ~CAvoidListQuery();

protected:
    int m_pad0;
    int m_8;
};

struct CRoadSigns {
    ~CRoadSigns();
    char m_byte;
};

class CWayRoadData : public CWayDataBase {
public:
    virtual ~CWayRoadData();

protected:
    int m_pad0[50];
    CRoadSigns m_204;
    char m_pad1[23];
    int m_228;
};

class CRouteCorridorIdBase {
public:
    virtual ~CRouteCorridorIdBase();
};

class CHRISegmentIdRouteCorridorId : public CRouteCorridorIdBase {
public:
    virtual ~CHRISegmentIdRouteCorridorId();

protected:
    int m_pad0[13];
    int m_56;
};

struct CGtmTourReader {
    ~CGtmTourReader();
    char m_byte;
};

struct CGtmHeaderChunk {
    ~CGtmHeaderChunk();
    char m_byte;
};

struct CGtmSoftDestination {
    ~CGtmSoftDestination();
    char m_byte;
};

struct CGtmPointChunk {
    ~CGtmPointChunk();
    char m_byte;
};

class CGtmPointReaderBase {
public:
    virtual ~CGtmPointReaderBase();

protected:
    CGtmTourReader m_4;
    char m_pad0[1063];
    int m_1068;
    CGtmHeaderChunk m_1072;
    char m_pad1[2215];
    CGtmSoftDestination m_3288;
    char m_pad2[2215];
    CGtmPointChunk m_5504;
};

class INdlJob {
public:
    virtual ~INdlJob();
};

class CNdlLoadRequest : public INdlJob {
public:
    virtual ~CNdlLoadRequest();

protected:
    int m_pad0[2];
    int m_12;
};

class TCdmDirectoryIteratorBase {
public:
    virtual ~TCdmDirectoryIteratorBase();
};

class CCdmAttachJob : public TCdmDirectoryIteratorBase {
public:
    virtual ~CCdmAttachJob();

protected:
    int m_pad0[6];
    int m_28;
};

class CLimFunction {
public:
    virtual ~CLimFunction();
};

class CLimLocationDescriptionTransform : public CLimFunction {
public:
    virtual ~CLimLocationDescriptionTransform();

protected:
    int m_pad0[7];
    int m_32;
    int m_36;
};

class CLimKillRoute : public CLimFunction {
public:
    virtual ~CLimKillRoute();

protected:
    int m_pad0[7];
    int m_32;
};

class CLimSelectionCriteria : public CLimFunction {
public:
    virtual ~CLimSelectionCriteria();

protected:
    int m_pad0[7];
    int m_32;
};

class CLwtPoiSearcherBase {
public:
    virtual ~CLwtPoiSearcherBase();
};

class CLwtSearch : public CLwtPoiSearcherBase {
public:
    virtual ~CLwtSearch();

protected:
    int m_4;
    int m_8;
    int m_12;
};

CTMCTunerEventBroker::~CTMCTunerEventBroker()
{
    m_280 = 0;
}

CGrmMostMsgReorder::~CGrmMostMsgReorder()
{
    m_4104 = 0;
}

CGrmDbmJobCorridor::~CGrmDbmJobCorridor()
{
    m_40 = 0;
    m_44 = 0;
}

CGrmMostMsgVicinityDescriptionBase::~CGrmMostMsgVicinityDescriptionBase()
{
    m_20 = 0;
}

CPlainListHandlerBaseBaseBase::~CPlainListHandlerBaseBaseBase()
{
    m_12 = 0;
}

CWayQuery::~CWayQuery()
{
    m_20 = 0;
}

CPlainListHandlerBase::~CPlainListHandlerBase()
{
    m_20 = 0;
}

CAvoidListQuery::~CAvoidListQuery()
{
    m_8 = 0;
}

CWayRoadData::~CWayRoadData()
{
    m_228 = 0;
}

CHRISegmentIdRouteCorridorId::~CHRISegmentIdRouteCorridorId()
{
    m_56 = 0;
}

CGtmPointReaderBase::~CGtmPointReaderBase()
{
    m_1068 = 0;
}

CNdlLoadRequest::~CNdlLoadRequest()
{
    m_12 = 0;
}

CCdmAttachJob::~CCdmAttachJob()
{
    m_28 = 0;
}

CLimLocationDescriptionTransform::~CLimLocationDescriptionTransform()
{
    m_32 = 0;
    m_36 = 0;
}

CLimKillRoute::~CLimKillRoute()
{
    m_32 = 0;
}

CLimSelectionCriteria::~CLimSelectionCriteria()
{
    m_32 = 0;
}

CLwtSearch::~CLwtSearch()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
