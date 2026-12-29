/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CGrmMostMsgVicinityDescription=0x0941de00 _ZN34CGrmMostMsgVicinityDescriptionBaseC2Ev=0x0820d998 _ZN34CGrmMostMsgVicinityDescriptionDataC1Ev=0x08229d80 _ZN30CGrmMostMsgVicinityDescriptionC1Ev=0x0820d674 _ZTV29CPlainListHandlerBaseBaseBase=0x0941de6c _ZN29CPlainListHandlerBaseBaseBaseC2Ev=0x0820d954 _ZTV20CHRISegmentIdObject3=0x0941de90 _ZN20CHRISegmentIdObject4C2Ev=0x0820dcb4 _ZN28CSectionOptionsSpeechGrammarC1Eii=0x082080b8 _ZN20CHRISegmentIdObject3C1Ev=0x0820ddac _ZTV8CNodeIds=0x0941e09c _ZN12CNodeIdsBaseC2Ev=0x08210d5c _ZN8CNodeIdsC1Ev=0x08210d74 _ZTV11CSegmentIds=0x0941e11c _ZN15CSegmentIdsBaseC2Ev=0x08210e24 _ZN11CSegmentIdsC1Ev=0x08210e60 _ZTV8CHRINode=0x0941f82c _ZN8CHRINodeD1Ev=0x08217b34 _ZN8CHRINodeD0Ev=0x08217b4c _ZdlPv=0x0807e414 _ZTV20CHRISegmentIdObject6=0x0942054c _ZN20CHRISegmentIdObject7C2Ev=0x0821a234 _ZN20CHRISegmentIdObject6C1Ev=0x0821a32c _ZTV17CPoiOnRouteEngine=0x09420f48 _ZN20CHRISegmentIdObject8C2Ev=0x0821bb74 _ZN17CPoiOnRouteEngineC1Ev=0x0821bc70 _ZN12CGrmNodeInfoD1Ev=0x08205634 _ZN15CSectionOptionsD2Ev=0x081ff39c _ZN28CHRISegmentIdObject9DataDataD1Ev=0x0821c914 _ZTV26CMapRouteDisplayInfoEngine=0x09421268 _ZN20CHRISegmentIdObject9C2Ev=0x0821ccc8 _ZN26CMapRouteDisplayInfoEngineC1Ev=0x0821cdc0 _ZTV21CHRISegmentIdObject10=0x094219e4 _ZN21CHRISegmentIdObject11C2Ev=0x0821e034 _ZN21CHRISegmentIdObject10C1Ev=0x0821e070 _ZTV21CHRISegmentIdObject12=0x09421aa8 _ZN25CHRISegmentIdObject12BaseC2Ev=0x08ebbb08 _ZN25CHRISegmentIdObject12DataC1Ev=0x0821e6e8 _ZN21CHRISegmentIdObject12C1Ev=0x0821e704 _ZTV19CManeuverListEngine=0x094225d8 _ZN21CHRISegmentIdObject13C2Ev=0x0821f0cc _ZN19CManeuverListEngineC1Ev=0x0821f1c8 _ZN14CManeuverRulesD1Ev=0x08295f24 _ZN33CHRISegmentIdObject13DataDataDataD1Ev=0x0821f5b8 _ZN15CRGElementStoreD2Ev=0x0821f5a0 _ZN29CHRISegmentIdObject13DataDataD1Ev=0x0821f5d0 _ZTV14CGrmReorderJob=0x09422b50 _ZN21CPlainListHandlerBaseC2Ev=0x08222f54 _ZN14CGrmReorderJobC1Ev=0x08222d30 _ZTV16CRouteListEngine=0x09422b80 _ZN21CHRISegmentIdObject14C2Ev=0x082231e4 _ZN16CRouteListEngineC1Ev=0x082232dc _ZTV12CWayFlagList=0x0942329c _ZN16CWayFlagListBaseC2Ev=0x0822705c _ZN12CWayFlagListC1Ev=0x08227098 _ZTV35CGrmRouteCalculateSingleAlternative=0x094237b0 _ZN24CGrmRouteCalculateSingleC2Ev=0x08209e5c _ZN35CGrmRouteCalculateSingleAlternativeC1Ev=0x08229fb0 _ZTV29CHRISegmentIdRouteCorridorId2=0x09424660 _ZN20CRouteCorridorIdBaseC2Ev=0x0822f3f4 _ZN29CHRISegmentIdRouteCorridorId2C1Eiii=0x0822e860 _ZTV29CHRISegmentIdRouteCorridorId3=0x09424738 _ZN29CHRISegmentIdRouteCorridorId3C1Eiii=0x0822edb0 */

#pragma interface

class CGrmMostMsgVicinityDescriptionBase {
public:
    CGrmMostMsgVicinityDescriptionBase();
    virtual ~CGrmMostMsgVicinityDescriptionBase();

    int m_4[5];
};

class CGrmMostMsgVicinityDescriptionData {
public:
    CGrmMostMsgVicinityDescriptionData();

    int m_0;
};

class CGrmMostMsgVicinityDescription : public CGrmMostMsgVicinityDescriptionBase {
public:
    CGrmMostMsgVicinityDescription();
    virtual ~CGrmMostMsgVicinityDescription();

    CGrmMostMsgVicinityDescriptionData m_24;
};

class CGrmNodeInfo {
public:
    ~CGrmNodeInfo();

    int m_0;
};

class CPlainListHandlerBase {
public:
    CPlainListHandlerBase();
    virtual ~CPlainListHandlerBase();

    int m_4[5];
};

class CGrmReorderJob : public CPlainListHandlerBase {
public:
    CGrmReorderJob();
    virtual ~CGrmReorderJob();

    int m_24;
};

class CGrmRouteCalculateSingle {
public:
    CGrmRouteCalculateSingle();
    virtual ~CGrmRouteCalculateSingle();
};

class CGrmRouteCalculateSingleAlternative : public CGrmRouteCalculateSingle {
public:
    CGrmRouteCalculateSingleAlternative();
    virtual ~CGrmRouteCalculateSingleAlternative();
};

class CHRINode {
public:
    virtual ~CHRINode();
};

class CHRISegmentIdObject11 {
public:
    CHRISegmentIdObject11();
    virtual ~CHRISegmentIdObject11();
};

class CHRISegmentIdObject10 : public CHRISegmentIdObject11 {
public:
    CHRISegmentIdObject10();
    virtual ~CHRISegmentIdObject10();
};

class CHRISegmentIdObject12Base {
public:
    CHRISegmentIdObject12Base();
    virtual ~CHRISegmentIdObject12Base();

    int m_4[5946];
};

class CHRISegmentIdObject12Data {
public:
    CHRISegmentIdObject12Data();

    int m_0;
};

class CHRISegmentIdObject12 : public CHRISegmentIdObject12Base {
public:
    CHRISegmentIdObject12();
    virtual ~CHRISegmentIdObject12();

    CHRISegmentIdObject12Data m_23788;
};

class CHRISegmentIdObject13 {
public:
    CHRISegmentIdObject13();
    virtual ~CHRISegmentIdObject13();

    int m_4[25058];
};

class CRGElementStore {
public:
    ~CRGElementStore();

    int m_0[20501];
};

class CManeuverRules {
public:
    ~CManeuverRules();

    int m_0;
};

class CHRISegmentIdObject13DataDataData {
public:
    ~CHRISegmentIdObject13DataDataData();

    int m_0;
};

class CHRISegmentIdObject13DataData : public CRGElementStore {
public:
    ~CHRISegmentIdObject13DataData();

    CHRISegmentIdObject13DataDataData m_82004;
    int m_82008[3];
    CManeuverRules m_82020;
};

class CHRISegmentIdObject14 {
public:
    CHRISegmentIdObject14();
    virtual ~CHRISegmentIdObject14();

    int m_4[3535];
};

class CHRISegmentIdObject4 {
public:
    CHRISegmentIdObject4();
    virtual ~CHRISegmentIdObject4();

    int m_4[1668];
};

class CSectionOptionsSpeechGrammar {
public:
    CSectionOptionsSpeechGrammar(int value1, int value2);

    int m_0;
};

class CHRISegmentIdObject3 : public CHRISegmentIdObject4 {
public:
    CHRISegmentIdObject3();
    virtual ~CHRISegmentIdObject3();

    CSectionOptionsSpeechGrammar m_6676;
};

class CHRISegmentIdObject7 {
public:
    CHRISegmentIdObject7();
    virtual ~CHRISegmentIdObject7();

    int m_4[792];
};

class CHRISegmentIdObject6 : public CHRISegmentIdObject7 {
public:
    CHRISegmentIdObject6();
    virtual ~CHRISegmentIdObject6();

    CSectionOptionsSpeechGrammar m_3172;
};

class CHRISegmentIdObject8 {
public:
    CHRISegmentIdObject8();
    virtual ~CHRISegmentIdObject8();

    int m_4[11832];
};

class CHRISegmentIdObject9 {
public:
    CHRISegmentIdObject9();
    virtual ~CHRISegmentIdObject9();

    int m_4[2510];
};

class CSectionOptions {
public:
    ~CSectionOptions();

    int m_0[14];
};

class CHRISegmentIdObject9DataData : public CSectionOptions {
public:
    ~CHRISegmentIdObject9DataData();

    CGrmNodeInfo m_56;
};

class CRouteCorridorIdBase {
public:
    CRouteCorridorIdBase();
    virtual ~CRouteCorridorIdBase();

    int m_4[2];
};

class SArm {
public:
    int m_0;
};

class CHRISegmentIdRouteCorridorId2 : public CRouteCorridorIdBase {
public:
    CHRISegmentIdRouteCorridorId2(int value1, int value2, int value3);
    virtual ~CHRISegmentIdRouteCorridorId2();

    int m_12;
    int m_16;
    SArm m_20;
    int m_24[6];
    SArm m_48;
    int m_52[6];
    SArm m_76;
    int m_80[6];
    int m_104;
    int m_108;
    int m_112;
};

class CHRISegmentIdRouteCorridorId3 : public CRouteCorridorIdBase {
public:
    CHRISegmentIdRouteCorridorId3(int value1, int value2, int value3);
    virtual ~CHRISegmentIdRouteCorridorId3();

    int m_12;
    int m_16;
    SArm m_20;
    int m_24[5];
    SArm m_44;
    int m_48[5];
    SArm m_68;
    int m_72[5];
    int m_92;
    int m_96;
    int m_100;
    int m_104;
};

class CManeuverListEngine : public CHRISegmentIdObject13 {
public:
    CManeuverListEngine();
    virtual ~CManeuverListEngine();

    CSectionOptionsSpeechGrammar m_100236;
};

class CMapRouteDisplayInfoEngine : public CHRISegmentIdObject9 {
public:
    CMapRouteDisplayInfoEngine();
    virtual ~CMapRouteDisplayInfoEngine();

    CSectionOptionsSpeechGrammar m_10044;
};

class CNodeIdsBase {
public:
    CNodeIdsBase();
    virtual ~CNodeIdsBase();

    int m_4[4];
};

class CNodeIds : public CNodeIdsBase {
public:
    CNodeIds();
    virtual ~CNodeIds();

    int m_20;
};

class CPlainListHandlerBaseBaseBase {
public:
    CPlainListHandlerBaseBaseBase();
    virtual ~CPlainListHandlerBaseBaseBase();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CPoiOnRouteEngine : public CHRISegmentIdObject8 {
public:
    CPoiOnRouteEngine();
    virtual ~CPoiOnRouteEngine();

    CSectionOptionsSpeechGrammar m_47332;
};

class CRouteListEngine : public CHRISegmentIdObject14 {
public:
    CRouteListEngine();
    virtual ~CRouteListEngine();

    CSectionOptionsSpeechGrammar m_14144;
};

class CSegmentIdsBase {
public:
    CSegmentIdsBase();
    virtual ~CSegmentIdsBase();

    int m_4[4];
};

class SSegmentIdsState {
public:
    int m_0;
};

class CSegmentIds : public CSegmentIdsBase {
public:
    CSegmentIds();
    virtual ~CSegmentIds();
    void init(SSegmentIdsState *state, int value2) __asm__("FUN_08210e44");

    SSegmentIdsState m_20;
};

class CWayFlagListBase {
public:
    CWayFlagListBase();
    virtual ~CWayFlagListBase();

    int m_4[4];
};

class SWayFlagListState {
public:
    int m_0;
};

class CWayFlagList : public CWayFlagListBase {
public:
    CWayFlagList();
    virtual ~CWayFlagList();
    void init(SWayFlagListState *state, int value2) __asm__("FUN_0822707c");

    SWayFlagListState m_20;
};

void *hbMemset(SArm *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CGrmMostMsgVicinityDescription::CGrmMostMsgVicinityDescription()
{
}

CPlainListHandlerBaseBaseBase::CPlainListHandlerBaseBaseBase()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CHRISegmentIdObject3::CHRISegmentIdObject3()
    : m_6676(2, 1)
{
}

CNodeIds::CNodeIds()
{
    m_20 = 0;
}

CSegmentIds::CSegmentIds()
{
    init(&m_20, 32);
}

CHRINode::~CHRINode()
{
}

CHRISegmentIdObject6::CHRISegmentIdObject6()
    : m_3172(30, 0)
{
}

CPoiOnRouteEngine::CPoiOnRouteEngine()
    : m_47332(30, 1)
{
}

CHRISegmentIdObject9DataData::~CHRISegmentIdObject9DataData()
{
}

CMapRouteDisplayInfoEngine::CMapRouteDisplayInfoEngine()
    : m_10044(30, 1)
{
}

CHRISegmentIdObject10::CHRISegmentIdObject10()
{
}

CHRISegmentIdObject12::CHRISegmentIdObject12()
{
}

CManeuverListEngine::CManeuverListEngine()
    : m_100236(2, 0)
{
}

CHRISegmentIdObject13DataData::~CHRISegmentIdObject13DataData()
{
}

CGrmReorderJob::CGrmReorderJob()
{
    m_24 = 0;
}

CRouteListEngine::CRouteListEngine()
    : m_14144(30, 1)
{
}

CWayFlagList::CWayFlagList()
{
    init(&m_20, 48);
}

CGrmRouteCalculateSingleAlternative::CGrmRouteCalculateSingleAlternative()
{
}

CHRISegmentIdRouteCorridorId2::CHRISegmentIdRouteCorridorId2(int value1, int value2, int value3)
{
    m_12 = value2;
    m_16 = value3;
    hbMemset(&m_20, 0, 28);
    hbMemset(&m_48, 0, 28);
    hbMemset(&m_76, 0, 28);
    m_104 = 0;
    m_108 = 0;
    m_112 = 0;
    hbMemset(&m_20, 0, 28);
    hbMemset(&m_48, 0, 28);
    hbMemset(&m_76, 0, 28);
}

CHRISegmentIdRouteCorridorId3::CHRISegmentIdRouteCorridorId3(int value1, int value2, int value3)
{
    m_12 = value2;
    m_16 = value3;
    hbMemset(&m_20, 0, 24);
    hbMemset(&m_44, 0, 24);
    hbMemset(&m_68, 0, 24);
    m_92 = 0;
    m_96 = 0;
    m_100 = 0;
    m_104 = 1;
    hbMemset(&m_20, 0, 24);
    hbMemset(&m_44, 0, 24);
    hbMemset(&m_68, 0, 24);
}
