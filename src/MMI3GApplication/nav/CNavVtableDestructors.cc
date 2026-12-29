/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CTMCTunerEventBroker=0x0940941c _ZN29CTMCTunerEventBrokerPartAlphaD1Ev=0x08df18ac _ZdlPv=0x0807e414 _ZN16CSNCTMCTunerStubD2Ev=0x081b2840 _ZN20CTMCTunerEventBrokerD0Ev=0x081b15c0 _ZTV18CGrmMostMsgReorder=0x0941b53c _ZN34CSectionOptionsGrmMostMsgRouteInfoD2Ev=0x082037e8 _ZN18CGrmMostMsgReorderD0Ev=0x08203890 _ZTV12CWayRoadData=0x09423d90 _ZN10CRoadSignsD1Ev=0x0822b730 _ZN12CWayDataBaseD2Ev=0x08214c7c _ZN12CWayRoadDataD0Ev=0x0822b7d8 _ZTV19CGtmPointReaderBase=0x09425944 _ZN14CGtmTourReaderD1Ev=0x08232d74 _ZN15CGtmHeaderChunkD1Ev=0x08230b20 _ZN19CGtmSoftDestinationD1Ev=0x08230b54 _ZN14CGtmPointChunkD1Ev=0x0822fd28 _ZN19CGtmPointReaderBaseD0Ev=0x08233e7c _ZTV6CRGRPE=0x094669ec _ZN19CRGTargetStatusBaseD2Ev=0x082c1af4 _ZN6CRGRPED0Ev=0x082bbdcc */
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

struct CRoadSigns {
    ~CRoadSigns();
    char m_byte;
};

class CWayDataBase {
public:
    virtual ~CWayDataBase();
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

class CRGTargetStatusBase {
public:
    virtual ~CRGTargetStatusBase();
};

class CRGRPE : public CRGTargetStatusBase {
public:
    virtual ~CRGRPE();

protected:
    int m_pad0[250];
    int m_1004;
};

CTMCTunerEventBroker::~CTMCTunerEventBroker()
{
    m_280 = 0;
}

CGrmMostMsgReorder::~CGrmMostMsgReorder()
{
    m_4104 = 0;
}

CWayRoadData::~CWayRoadData()
{
    m_228 = 0;
}

CGtmPointReaderBase::~CGtmPointReaderBase()
{
    m_1068 = 0;
}

CRGRPE::~CRGRPE()
{
    m_1004 = 0;
}
