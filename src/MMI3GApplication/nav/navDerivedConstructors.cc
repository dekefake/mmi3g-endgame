/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CGrmDbmJobDestListC2EPKv=0x0820b9e0 _ZN9CNavBaseBC2EPKvi=0x0820bf0c _ZN10CGrmDbmJobC2Ev=0x0820c318 _ZN9CNavBaseDC2Ev=0x082d0180 _ZN11CNavMemberAC1EPKv=0x08114f2c _ZN19CRouteLevelListBaseC2Ei=0x08d87ae0 _ZN14CDebprotStreamC2Ev=0x08e83748 _ZN9CNavBaseGC2Ev=0x08f4ac24 _ZN25CServiceResponseEventBaseC2Ev=0x080722a0 _ZN13CHBLogDevBaseC2Ev=0x08c6ed74 _ZN20CTMCTunerProperty100C1Ev=0x081b8620 _ZN20CTMCTunerProperty202C1Ev=0x081b888c _ZN23CTMCServiceListPropertyC1Ev=0x081b914c _ZN23CTMCStationListPropertyC1Ev=0x081b9034 _ZN20CTMCTunerProperty205C1Ev=0x081b8a3c _ZN20CTMCTunerProperty206C1Ev=0x081b8c08 _ZN20CTMCTunerPropertyc18C1Ev=0x081b8da4 _ZN20CSDARSTmcProperty215C1Ev=0x081f8c40 _ZN18CSDARSTmcMethod802C1Ev=0x081f8e1c _ZN18CSDARSTmcMethod881C1Ev=0x081f93c8 _ZN20CSDARSTmcProperty882C1Ev=0x081f98b4 _ZN18CSDARSTmcMethod883C1Ev=0x081f9ae0 _ZN20CSDARSTmcSequenceF02C1Ev=0x081fa054 _ZN20CSDARSTmcSequenceF51C1Ev=0x081fa2cc _ZN18CSDARSTmcMethodfa0C1Ev=0x081fa624 _ZN27CHBLogFuncMotherDataChannelC1Ev=0x08c640cc _ZN11CNavMemberRC1Ev=0x081fa8f4 _ZN20CMostTunerProperty80C1Ev=0x08c6991c _ZN21CHBLogFuncDynArrayDelC1Ev=0x08c6aca4 _ZN27CHBLogFuncCreateDataChannelC1Ev=0x08c6c78c _ZN27CHBLogFuncRemoveDataChannelC1Ev=0x08c59ef8 _ZN25CHBLogFuncDataChannelListC1Ev=0x08c6baa0 _ZN10CFufObjectC2Ev=0x08084be0 _ZN9CNavBaseKC2Ev=0x081b02f0 _ZN19CLILocationListBaseC2Ev=0x08e3aa34 _ZN9CNavBaseMC2Ei=0x08e3b8e8 _ZN6ch_mapC2Ei=0x08c7ba44 _ZN9CHBStringC1Ei=0x08078b38 _ZN23CFufConstituentPathBaseC2Eii=0x08e61c98 _ZN11CNavMemberYC1Ei=0x08e61d4c _ZTV27CSectionOptionsGrmFullScout=0x0941cc48 _ZN27CSectionOptionsGrmFullScoutC1Ev=0x08209bc0 _ZTV28CSectionOptionsGrmFullScout2=0x0941d470 _ZN28CSectionOptionsGrmFullScout2C1Ev=0x0820b694 _ZTV28CSectionOptionsGrmFullScout3=0x0941d4b0 _ZN28CSectionOptionsGrmFullScout3C1Ev=0x0820b734 _ZTV22CSectionOptionsObject3=0x0941d6a8 _ZN22CSectionOptionsObject3C1Ei=0x0820be24 _ZTV31CSectionOptionsGrmFullScoutBase=0x0941d6ec _ZN31CSectionOptionsGrmFullScoutBaseC1Eii=0x0820bf0c _ZTV18CRoundaboutObject9=0x094699cc _ZN18CRoundaboutObject9C1Ev=0x082cfa98 _ZTV15CNavRoadSegment=0x0948ae38 _ZN15CNavRoadSegmentC1ERKS_=0x08338bec _ZTV17CGRouteLevel3List=0x098452a8 _ZN17CGRouteLevel3ListC1Ev=0x08d85154 _ZTV18CDebprotHookStream=0x09874f34 _ZN18CDebprotHookStreamC1Eii=0x08e83544 _ZTV10CXacSource=0x09929f5c _ZN10CXacSourceC1Ev=0x08f4ac74 _ZTV23CHBServiceResponseEvent=0x093d4a48 _ZN23CHBServiceResponseEventC1Ei=0x0806e858 _ZTV29CTMCStationListPropertyLogDev=0x0940b154 _ZN29CTMCStationListPropertyLogDevC1Ei=0x081ba3ec _ZTV26CSDARSTmcSequenceF51LogDev=0x09418c5c _ZN26CSDARSTmcSequenceF51LogDevC1Ei=0x081fb23c _ZTV13CNavContainer=0x0986a160 _ZN13CNavContainerC1Ei=0x08e3efb0 _ZTV11CNavTrailId=0x0986d27c _ZN11CNavTrailIdC1Ei=0x08e596b0 _ZTV15CLILocationList=0x0986d28c _ZN15CLILocationListC1Ei=0x08e59a98 _ZTV22CNavLanguageListRingSp=0x0986d3c0 _ZN22CNavLanguageListRingSpC1Ei=0x08e59eb0 _ZTV18CGrammarReaderData=0x0986d6f0 _ZN18CGrammarReaderDataC1Ei=0x08e5ce90 _ZTV16CConstituentPath=0x0986d888 _ZN16CConstituentPathC1Eii=0x08e61d68 */
#pragma interface

void *operator new(unsigned size) throw();

extern char g_s_0941cc7c[] __asm__("s_0941cc7c");
extern char g_s_0941d4a4[] __asm__("s_0941d4a4");
extern char g_s_0941d4e4[] __asm__("s_0941d4e4");
extern char g_s_0941d6e0[] __asm__("s_0941d6e0");

class CGrmDbmJobDestList {
public:
    CGrmDbmJobDestList(const void * a0);
    virtual ~CGrmDbmJobDestList();
};

class CNavBaseB {
public:
    CNavBaseB(const void * a0, int a1);
    virtual ~CNavBaseB();
};

class CGrmDbmJob {
public:
    CGrmDbmJob();
    virtual ~CGrmDbmJob();
};

class CNavBaseD {
public:
    CNavBaseD();
    virtual ~CNavBaseD();
};

class CNavMemberA {
public:
    CNavMemberA(const void * a0);
    char m_0;
};

class CRouteLevelListBase {
public:
    CRouteLevelListBase(int a0);
    virtual ~CRouteLevelListBase();
};

class CDebprotStream {
public:
    CDebprotStream();
    virtual ~CDebprotStream();
};

class CNavBaseG {
public:
    CNavBaseG();
    virtual ~CNavBaseG();
};

class CServiceResponseEventBase {
public:
    CServiceResponseEventBase();
    virtual ~CServiceResponseEventBase();
};

class CHBLogDevBase {
public:
    CHBLogDevBase();
    virtual ~CHBLogDevBase();
};

class CTMCTunerProperty100 {
public:
    CTMCTunerProperty100();
    char m_0;
};

class CTMCTunerProperty202 {
public:
    CTMCTunerProperty202();
    char m_0;
};

class CTMCServiceListProperty {
public:
    CTMCServiceListProperty();
    char m_0;
};

class CTMCStationListProperty {
public:
    CTMCStationListProperty();
    char m_0;
};

class CTMCTunerProperty205 {
public:
    CTMCTunerProperty205();
    char m_0;
};

class CTMCTunerProperty206 {
public:
    CTMCTunerProperty206();
    char m_0;
};

class CTMCTunerPropertyc18 {
public:
    CTMCTunerPropertyc18();
    char m_0;
};

class CSDARSTmcProperty215 {
public:
    CSDARSTmcProperty215();
    char m_0;
};

class CSDARSTmcMethod802 {
public:
    CSDARSTmcMethod802();
    char m_0;
};

class CSDARSTmcMethod881 {
public:
    CSDARSTmcMethod881();
    char m_0;
};

class CSDARSTmcProperty882 {
public:
    CSDARSTmcProperty882();
    char m_0;
};

class CSDARSTmcMethod883 {
public:
    CSDARSTmcMethod883();
    char m_0;
};

class CSDARSTmcSequenceF02 {
public:
    CSDARSTmcSequenceF02();
    char m_0;
};

class CSDARSTmcSequenceF51 {
public:
    CSDARSTmcSequenceF51();
    char m_0;
};

class CSDARSTmcMethodfa0 {
public:
    CSDARSTmcMethodfa0();
    char m_0;
};

class CHBLogFuncMotherDataChannel {
public:
    CHBLogFuncMotherDataChannel();
    char m_0;
};

class CNavMemberR {
public:
    CNavMemberR();
    char m_0;
};

class CMostTunerProperty80 {
public:
    CMostTunerProperty80();
    char m_0;
};

class CHBLogFuncDynArrayDel {
public:
    CHBLogFuncDynArrayDel();
    char m_0;
};

class CHBLogFuncCreateDataChannel {
public:
    CHBLogFuncCreateDataChannel();
    char m_0;
};

class CHBLogFuncRemoveDataChannel {
public:
    CHBLogFuncRemoveDataChannel();
    char m_0;
};

class CHBLogFuncDataChannelList {
public:
    CHBLogFuncDataChannelList();
    char m_0;
};

class CFufObject {
public:
    CFufObject();
    virtual ~CFufObject();
};

class CNavBaseK {
public:
    CNavBaseK();
    virtual ~CNavBaseK();
};

class CLILocationListBase {
public:
    CLILocationListBase();
    virtual ~CLILocationListBase();
};

class CNavBaseM {
public:
    CNavBaseM(int a0);
    virtual ~CNavBaseM();
};

class ch_map {
public:
    ch_map(int a0);
    virtual ~ch_map();
};

class CHBString {
public:
    CHBString(int a0);
    char m_0;
};

class CFufConstituentPathBase {
public:
    CFufConstituentPathBase(int a0, int a1);
    virtual ~CFufConstituentPathBase();
};

class CNavMemberY {
public:
    CNavMemberY(int a0);
    char m_0;
};

class CSectionOptionsGrmFullScout : public CGrmDbmJobDestList {
public:
    CSectionOptionsGrmFullScout();
    virtual ~CSectionOptionsGrmFullScout();
};

class CSectionOptionsGrmFullScout2 : public CGrmDbmJobDestList {
public:
    CSectionOptionsGrmFullScout2();
    virtual ~CSectionOptionsGrmFullScout2();
};

class CSectionOptionsGrmFullScout3 : public CGrmDbmJobDestList {
public:
    CSectionOptionsGrmFullScout3();
    virtual ~CSectionOptionsGrmFullScout3();
};

class CSectionOptionsObject3 : public CNavBaseB {
public:
    CSectionOptionsObject3(int b);
    virtual ~CSectionOptionsObject3();
};

class CSectionOptionsGrmFullScoutBase : public CGrmDbmJob {
public:
    CSectionOptionsGrmFullScoutBase(int b, int c);
    virtual ~CSectionOptionsGrmFullScoutBase();
    char m_pad4[32];
    int m_36;
};

class CRoundaboutObject9 : public CNavBaseD {
public:
    CRoundaboutObject9();
    virtual ~CRoundaboutObject9();
    char m_pad4[24];
    short m_28;
    char m_pad30[2];
    int m_32;
};

class CNavRoadSegment {
public:
    CNavRoadSegment(const CNavRoadSegment &other);
    virtual ~CNavRoadSegment();
    CNavMemberA m_4;
};

class CGRouteLevel3List : public CRouteLevelListBase {
public:
    CGRouteLevel3List();
    virtual ~CGRouteLevel3List();
};

class CDebprotHookStream : public CDebprotStream {
public:
    CDebprotHookStream(int b, int c);
    virtual ~CDebprotHookStream();
    char m_pad4[4];
    int m_8;
};

class CXacSource : public CNavBaseG {
public:
    CXacSource();
    virtual ~CXacSource();
    char m_pad4[8];
    int m_12;
};

class CHBServiceResponseEvent : public CServiceResponseEventBase {
public:
    CHBServiceResponseEvent(int b);
    virtual ~CHBServiceResponseEvent();
    void init(int a0) __asm__("FUN_0806e780");
    char m_pad4[40];
    int m_44;

private:
    int m_reserved[2];
};

class CTMCStationListPropertyLogDev : public CHBLogDevBase {
public:
    CTMCStationListPropertyLogDev(int b);
    virtual ~CTMCStationListPropertyLogDev();
    void init(int a0) __asm__("FUN_081ba240");
    char m_pad4[88];
    CTMCTunerProperty100 m_92;
    char m_pad93[539];
    CTMCTunerProperty202 m_632;
    char m_pad633[443];
    CTMCServiceListProperty m_1076;
    char m_pad1077[503];
    CTMCStationListProperty m_1580;
    char m_pad1581[535];
    CTMCTunerProperty205 m_2116;
    char m_pad2117[491];
    CTMCTunerProperty206 m_2608;
    char m_pad2609[447];
    CTMCTunerPropertyc18 m_3056;
};

class CSDARSTmcSequenceF51LogDev : public CHBLogDevBase {
public:
    CSDARSTmcSequenceF51LogDev(int b);
    virtual ~CSDARSTmcSequenceF51LogDev();
    void init(int a0) __asm__("FUN_081faed8");
    char m_pad4[88];
    CSDARSTmcProperty215 m_92;
    char m_pad93[447];
    CSDARSTmcMethod802 m_540;
    char m_pad541[551];
    CSDARSTmcMethod881 m_1092;
    char m_pad1093[571];
    CSDARSTmcProperty882 m_1664;
    char m_pad1665[467];
    CSDARSTmcMethod883 m_2132;
    char m_pad2133[571];
    CSDARSTmcSequenceF02 m_2704;
    char m_pad2705[499];
    CSDARSTmcSequenceF51 m_3204;
    char m_pad3205[595];
    CSDARSTmcMethodfa0 m_3800;
    char m_pad3801[479];
    CHBLogFuncMotherDataChannel m_4280;
    char m_pad4281[451];
    CNavMemberR m_4732;
    char m_pad4733[547];
    CMostTunerProperty80 m_5280;
    char m_pad5281[623];
    CHBLogFuncDynArrayDel m_5904;
    char m_pad5905[555];
    CHBLogFuncCreateDataChannel m_6460;
    char m_pad6461[531];
    CHBLogFuncRemoveDataChannel m_6992;
    char m_pad6993[507];
    CHBLogFuncDataChannelList m_7500;
};

class CNavContainer : public CFufObject {
public:
    CNavContainer(int b);
    virtual ~CNavContainer();
    void init(int a0) __asm__("FUN_08e3ef18");
    int m_4;
};

class CNavTrailId : public CNavBaseK {
public:
    CNavTrailId(int b);
    virtual ~CNavTrailId();
    void init(int a0) __asm__("FUN_08e5964c");
};

class CLILocationList : public CLILocationListBase {
public:
    CLILocationList(int b);
    virtual ~CLILocationList();
    void init(int a0) __asm__("FUN_08e59934");
};

class CNavLanguageListRingSp : public CNavBaseM {
public:
    CNavLanguageListRingSp(int b);
    virtual ~CNavLanguageListRingSp();
    void init(int a0) __asm__("FUN_08e59da0");
};

class CGrammarReaderData : public ch_map {
public:
    CGrammarReaderData(int b);
    virtual ~CGrammarReaderData();
    char m_pad4[68];
    CHBString m_72;
};

class CConstituentPath : public CFufConstituentPathBase {
public:
    CConstituentPath(int b, int c);
    virtual ~CConstituentPath();
    char m_pad4[72];
    CNavMemberY m_76;
};

CSectionOptionsGrmFullScout::CSectionOptionsGrmFullScout()
    : CGrmDbmJobDestList(&g_s_0941cc7c)
{
}

CSectionOptionsGrmFullScout2::CSectionOptionsGrmFullScout2()
    : CGrmDbmJobDestList(&g_s_0941d4a4)
{
}

CSectionOptionsGrmFullScout3::CSectionOptionsGrmFullScout3()
    : CGrmDbmJobDestList(&g_s_0941d4e4)
{
}

CSectionOptionsObject3::CSectionOptionsObject3(int b)
    : CNavBaseB(&g_s_0941d6e0, b)
{
}

CSectionOptionsGrmFullScoutBase::CSectionOptionsGrmFullScoutBase(int b, int c)
{
    m_36 = c;
}

CRoundaboutObject9::CRoundaboutObject9()
{
    m_28 = 0;
    m_32 = 0;
}

CNavRoadSegment::CNavRoadSegment(const CNavRoadSegment &other)
    : m_4(&other.m_4)
{
}

CGRouteLevel3List::CGRouteLevel3List()
    : CRouteLevelListBase(3)
{
}

CDebprotHookStream::CDebprotHookStream(int b, int c)
{
    m_8 = c;
}

CXacSource::CXacSource()
{
    m_12 = 0;
}

CHBServiceResponseEvent::CHBServiceResponseEvent(int b)
{
    m_44 = 0;
    init(b);
}

CTMCStationListPropertyLogDev::CTMCStationListPropertyLogDev(int b)
{
    init(b);
}

CSDARSTmcSequenceF51LogDev::CSDARSTmcSequenceF51LogDev(int b)
{
    init(b);
}

CNavContainer::CNavContainer(int b)
{
    m_4 = 0;
    init(b);
}

CNavTrailId::CNavTrailId(int b)
{
    init(b);
}

CLILocationList::CLILocationList(int b)
{
    init(b);
}

CNavLanguageListRingSp::CNavLanguageListRingSp(int b)
    : CNavBaseM(16)
{
    init(b);
}

CGrammarReaderData::CGrammarReaderData(int b)
    : ch_map(1)
    , m_72(b)
{
}

CConstituentPath::CConstituentPath(int b, int c)
    : CFufConstituentPathBase(c, 0)
    , m_76(b)
{
}

CHBServiceResponseEvent *createCHBServiceResponseEvent(int b) __asm__("FUN_0806ea48");
CHBServiceResponseEvent *createCHBServiceResponseEvent(int b)
{
    return new CHBServiceResponseEvent(b);
}
