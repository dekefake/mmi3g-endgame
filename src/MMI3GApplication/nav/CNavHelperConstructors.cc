/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */
/* asmtree-syms: _ZTV17CG3dJVSegmentBase=0x093e1bd4 _ZN17CG3dJVSegmentBaseC2Ev=0x080c4f94 _ZN14CManeuverStoreC1Ev=0x082200f4 _ZN16CMapPositionListC1Ev=0x08222204 _ZN17CNavGuidanceStoreC1Ev=0x08226354 _ZN13SRouteSectionC1Ev=0x08228450 _ZN9CManPointC2Ev=0x08295bc0 _ZN10CLanePointC1Ev=0x082944c0 _ZN15CRoundaboutTextC1EPv=0x082cdcbc _ZN10SNavRecordC1Ev=0x082cdfe2 _ZTV21CRoundaboutObjectBase=0x09468f64 _ZN21CRoundaboutObjectBaseC2Ei=0x082ce5c0 _ZN21CGDriveFsmHandlerBaseC2Ev=0x083cdee4 _ZTV17CGDriveFsmHandler=0x094f6658 _ZN17CGDriveFsmHandlerC1EP11CGDriveImpl=0x083cc458 _ZN24CISPosFrcPossibilityBaseC2Ev=0x08eeb49c _ZTV21CISPosRoadPossibility=0x09918068 _ZN21CISPosRoadPossibilityC1Ev=0x08eec180 */
#pragma interface

extern char g_navTableA[] __asm__("d_09b9e804");
extern char g_navTableB[] __asm__("d_09b9e814");
extern char g_navTableC[] __asm__("d_09b9e824");
extern char g_roundaboutDefault[] __asm__("d_09469028");

void *hbMemset(void *dst, int val, unsigned int len) __asm__("FUN_0804b7cc");

class CG3dJVSegmentBase {
public:
    CG3dJVSegmentBase();
    virtual ~CG3dJVSegmentBase();

    int m_4;
    short m_8;
    int m_12;
};

class CManeuverStore {
public:
    CManeuverStore();
    char m_data[8068];
};

class CMapPositionList {
public:
    CMapPositionList();
    char m_data[5948];
};

class CRouteTableHelper {
public:
    void init(void *a, void *b, void *c) __asm__("FUN_082268b0");
    char m_data[32];
};

class CNavGuidanceStore {
public:
    CNavGuidanceStore();

    int m_0;
    int m_4;
    CManeuverStore m_maneuvers;
    int m_8076;
    short m_8080;
    int m_8084;
    int m_8088;
    int m_8092;
    CMapPositionList m_positions;
    int m_14044;
    CRouteTableHelper m_table;
    int m_14080;
};

class CRouteSectionPart {
public:
    void reset() __asm__("FUN_08213d3c");
    char m_data[28];
};

class CRouteSectionTail {
public:
    void reset() __asm__("FUN_082283a4");
    int m_0;
};

class SRouteSection {
public:
    SRouteSection();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    char m_buf20[16];
    int m_36;
    int m_40;
    int m_44;
    short m_48;
    short m_50;
    char m_buf52[8];
    int m_60;
    int m_64;
    int m_68;
    CRouteSectionPart m_partA;
    CRouteSectionPart m_partB;
    CRouteSectionTail m_tail;
};

class CManPoint {
public:
    CManPoint();
    int m_0[5];
};

class CLaneLink {
public:
    void assign() __asm__("FUN_082944ac");
    int m_0;
};

class CLanePoint : public CManPoint {
public:
    CLanePoint();

    short m_20;
    short m_22;
    short m_24;
    int m_28;
    int m_32;
    CLaneLink m_link;
    int m_40;
};

class SNavRecord {
public:
    SNavRecord();
    char m_data[12];
};

class CRoundaboutText {
public:
    CRoundaboutText(void *def);
    int m_data[38];
};

class CRoundaboutTime {
public:
    void clearTime() __asm__("FUN_082ce026");
    int m_data[3];
};

class CRoundaboutAux {
public:
    void init() __asm__("FUN_082ce560");
    int m_data[117];
};

class CRoundaboutObjectBase {
public:
    CRoundaboutObjectBase(int param);
    virtual ~CRoundaboutObjectBase();

    int m_4;
    signed char m_8;
    int m_12;
    int m_16;
    CRoundaboutText m_text;
    SNavRecord m_record;
    CRoundaboutTime m_time;
    int m_196;
    short m_200;
    int m_204;
    CRoundaboutAux m_aux;
    short m_676;
    int m_680;
    short m_684;
};

class CGDriveImpl;

class CGDriveFsmHandlerBase {
public:
    CGDriveFsmHandlerBase();
    virtual ~CGDriveFsmHandlerBase();
};

class CGDriveFsmHandler : public CGDriveFsmHandlerBase {
public:
    CGDriveFsmHandler(CGDriveImpl *impl);
    virtual ~CGDriveFsmHandler();

    CGDriveImpl *m_impl;
    short m_8;
    int m_12;
    int m_16;
};

class CISPosFrcPossibilityBase {
public:
    CISPosFrcPossibilityBase();
    virtual ~CISPosFrcPossibilityBase();
    void resetBase() __asm__("FUN_08eeb4b8");

    int m_4;
    int m_8;
};

class CISPosRoadPossibility : public CISPosFrcPossibilityBase {
public:
    CISPosRoadPossibility();
    virtual ~CISPosRoadPossibility();
    void reset() __asm__("FUN_08eec274");

    int m_12;
    short m_16;
    short m_18;
    int m_20;
};

class CSensorPhalanx {
public:
    void clear() __asm__("FUN_09381e28");

    int m_0;
    short m_4;
    int m_8;
};

CG3dJVSegmentBase::CG3dJVSegmentBase()
    : m_4(0)
    , m_8(0)
    , m_12(0)
{
}

CNavGuidanceStore::CNavGuidanceStore()
    : m_0(-1)
    , m_4(0)
    , m_8076(-1)
    , m_8080(0)
    , m_8084(0)
    , m_8088(-1)
    , m_8092(-1)
    , m_14044(0)
{
    m_table.init(g_navTableA, g_navTableC, g_navTableB);
    m_14080 = 0;
}

SRouteSection::SRouteSection()
{
    m_0 = -1;
    m_4 = -1;
    m_8 = -1;
    m_12 = 0;
    m_16 = 0;
    hbMemset(m_buf20, 0, 16);
    m_48 = 0;
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
    hbMemset(m_buf52, 0, 12);
    m_64 = 0;
    m_68 = 0;
    m_partA.reset();
    m_partB.reset();
    m_tail.reset();
    m_60 = 0;
    hbMemset(m_buf20, 0, 16);
}

CLanePoint::CLanePoint()
{
    m_20 = -1;
    m_28 = 0;
    m_22 = -1;
    m_24 = -1;
    m_32 = 0;
    m_link.assign();
    m_40 = 0;
}

CRoundaboutObjectBase::CRoundaboutObjectBase(int param)
    : m_4(0)
    , m_8(-1)
    , m_12(0)
    , m_16(param)
    , m_text(g_roundaboutDefault)
{
    m_time.clearTime();
    m_196 = 0;
    m_200 = 0;
    m_204 = 0;
    m_aux.init();
    m_676 = -1;
    m_680 = 0;
    m_684 = 0;
}

CGDriveFsmHandler::CGDriveFsmHandler(CGDriveImpl *impl)
    : m_impl(impl)
    , m_8(-1)
    , m_12(1)
    , m_16(-1)
{
}

CISPosRoadPossibility::CISPosRoadPossibility()
{
    m_16 = 7;
    m_12 = 0;
    m_18 = 11;
    m_20 = 0;
}

void CISPosRoadPossibility::reset()
{
    resetBase();
    m_16 = 7;
    m_12 = 0;
    m_18 = 11;
    m_20 = 0;
}

void CSensorPhalanx::clear()
{
    m_4 = 0;
    m_8 = 0;
}
