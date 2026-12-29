/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CRouteCorridorIdBase=0x09424824 _ZN20CRouteCorridorIdBaseC1Ei=0x0822f3f4 _ZTV20CRoundaboutNodeEntry=0x094698c0 _ZN20CRoundaboutNodeEntryC1Eii=0x082cf7cc _ZTV15CRoundaboutInfo=0x0946896c _ZN15CRoundaboutInfoC1Ev=0x082d0240 _ZTV18CRoundaboutSegment=0x0946a640 _ZN18CRoundaboutSegmentC1Eii=0x082d10b4 _ZTV19CUbxNavPositionBase=0x0986f100 _ZN19CUbxNavPositionBaseC1Eii=0x08e7892c _ZTV14CNavcoreObject=0x09874f6c _ZN14CNavcoreObjectC1Ei=0x08e83748 _ZTV16CNavCorridorBase=0x09917d68 _ZN16CNavCorridorBaseC1Ei=0x08ee9af8 _ZTV14SLimKindTracer=0x0991d868 _ZN14SLimKindTracerC1Ei=0x08f06558 _ZTV15SLimEmptyTracer=0x0991d87c _ZN15SLimEmptyTracerC1Ei=0x08f065b8 _ZTV18SLimPositionTracer=0x0991d890 _ZN18SLimPositionTracerC1Ei=0x08f065e8 _ZTV16CNavRouteProfile=0x09a1db54 _ZN16CNavRouteProfileC1Ev=0x09388404 _ZN16CNavRouteProfileD1Ev=0x09388424 */
#pragma interface

extern int g_navRouteMemReqA __asm__("d_09a328ec");
extern int g_navRouteMemReqB __asm__("d_09a328f4");
extern unsigned short g_navTimestamp __asm__("d_09a329b4");
extern int g_navActiveFlag __asm__("d_09b6eb30");
extern int g_offroadWay __asm__("d_09c43fb0");
extern int g_offroadCost __asm__("d_09c43fac");
extern int g_navStateA __asm__("d_09a32dac");
extern short g_navStateB __asm__("d_09cb3f70");
extern short g_basketA __asm__("d_09cb7ba8");
extern short g_basketB __asm__("d_09cb7ba6");
extern int g_navStateC __asm__("d_09cb7bcc");
extern signed char g_announceA __asm__("d_09cb88bc");
extern signed char g_announceB __asm__("d_09cb7bd1");
extern signed char g_announceC __asm__("d_09cb7bd0");
extern int g_navStateD __asm__("d_09a32eac");
extern int g_navStateE __asm__("d_09cb86d0");
extern short g_wayA __asm__("d_09cb86e6");
extern short g_wayB __asm__("d_09cb86e4");
extern int g_wayC __asm__("d_09cb86dc");
extern int g_wayD __asm__("d_09cb86e0");
extern int g_shortRunSrc __asm__("d_09a32ebc");
extern int g_shortRunDst __asm__("d_09a32ec0");
extern int g_navTraceA __asm__("d_09a37a70");
extern int g_navTraceB __asm__("d_09a37a6c");
extern short g_navCoreShort __asm__("d_09a5b768");
extern int g_corridorActive __asm__("d_09a5bdac");
extern short g_checkedChunk[2] __asm__("d_09a5be08");

struct SFullScoutContext {
    char m_pad0[96];
    int m_active;
};

extern SFullScoutContext *g_fullScoutCtx __asm__("d_09a5be94");
extern int g_fullScoutValue __asm__("d_09d22d68");
extern int g_fullScoutFlag __asm__("d_09a5be04");
extern void *g_expandCallback __asm__("d_09a5be6c");
extern void *g_expandContext __asm__("d_09a5be68");
extern int g_expandCounter __asm__("d_09a5be78");
extern short g_tmcTableState __asm__("d_09a5be90");
extern short g_dbmTableState __asm__("d_09a5be98");
extern int g_powerDownRequest __asm__("d_09a5bed8");
extern signed char g_dbmResetFlag __asm__("d_09d2a474");
extern int g_dbmResetCount __asm__("d_09d2a478");
extern int g_dbmResetIndexA __asm__("d_09d2a8f0");
extern int g_dbmResetIndexB __asm__("d_09d2a8ec");
extern int g_dbmInstallFlag __asm__("d_09a5c004");
extern int g_mostResultFlag __asm__("d_09a5c038");
extern int g_mostRequestFlag __asm__("d_09a5c034");
extern char *g_mostColorBase __asm__("d_09d2e5f4");
extern char g_mostTripStart[] __asm__("d_09a5c03c");
extern void *g_navDefaultPtr __asm__("d_09a5fa1c");
extern char g_navDefaultTarget[] __asm__("d_09a5fa20");
extern int g_defaultCountry __asm__("d_09a5fa64");

void navNextRouteMemReqA(int *out) __asm__("FUN_081b5280");
void navNextRouteMemReqB(int *out) __asm__("FUN_081b6738");
unsigned short navNextTimestamp() __asm__("FUN_08201908");
void navEnableActiveFlag() __asm__("FUN_0821e4a4");
void navClearActiveFlag() __asm__("FUN_0821e4bc");
void setOffroadWay(int way, int cost) __asm__("FUN_08246910");
void navResetStateA() __asm__("FUN_082a1854");
void navSetStateB() __asm__("FUN_082a4740");
void clearBaskets() __asm__("FUN_082accfc");
void navResetStateC() __asm__("FUN_082ad0dc");
void announceStart() __asm__("FUN_082adb24");
void navMarkAnnounceC() __asm__("FUN_082adb50");
void navResetStateD() __asm__("FUN_082b6c28");
void navSetStateE() __asm__("FUN_082b6cc8");
void resetWay() __asm__("FUN_082b7fbc");
void prepareShortRun() __asm__("FUN_082b8c68");
int navSetTraceA(int value) __asm__("FUN_08580158");
int navSetTraceB(int value) __asm__("FUN_08580170");
int navSetCoreShort(short value) __asm__("FUN_08e8a050");
void endCorridor() __asm__("FUN_08ea5a64");
void resetCheckedChunk() __asm__("FUN_08eb3180");
void endFullScout() __asm__("FUN_08eb319c");
void setExpandCallback(void *cb, void *ctx) __asm__("FUN_08eb8678");
void resetExpandCallback() __asm__("FUN_08eb8698");
void navCountExpandA() __asm__("FUN_08eb9f58");
void navCountExpandB() __asm__("FUN_08eb9f74");
void prepareTmcTables() __asm__("FUN_08ebdc68");
void resetDbmTableState() __asm__("FUN_08ebfd68");
void clearPowerDownRequest() __asm__("FUN_08ec56e4");
void resetDbmInstallCounters() __asm__("FUN_08ed21e4");
void setDbmInstallFlag() __asm__("FUN_08ee71f0");
void mostCancelResult() __asm__("FUN_08ef5c90");
void mostCancelRequest() __asm__("FUN_08ef5ee8");
char *mostColorLists() __asm__("FUN_08ef63f8");
int readStart(char **out) __asm__("FUN_08ef7120");
void navResetDefaultPtr() __asm__("FUN_09382db8");
int selectDefaultCountry() __asm__("FUN_09390be8");

class CNavIdHolder {
public:
    CNavIdHolder(int id) : m_id(id) {}
    int m_id;
};

class CRouteCorridorIdBase {
public:
    CRouteCorridorIdBase(int id);
    virtual ~CRouteCorridorIdBase();
    int m_id;
    int m_8;
};

class CRoundaboutNodeEntry : public CNavIdHolder {
public:
    CRoundaboutNodeEntry(int node, int id);
    virtual ~CRoundaboutNodeEntry();
    int m_node;
};

class CRoundaboutInfo {
public:
    CRoundaboutInfo();
    virtual ~CRoundaboutInfo();
    short m_4;
    short m_6;
    short m_8;
    int m_12;
    int m_16;
    signed char m_20;
    int m_24;
};

class CRoundaboutSegment : public CNavIdHolder {
public:
    CRoundaboutSegment(int seg, int id);
    virtual ~CRoundaboutSegment();
    int m_seg;
};

class CUbxNavPositionBase : public CNavIdHolder {
public:
    CUbxNavPositionBase(int id, int pos);
    virtual ~CUbxNavPositionBase();
    int m_pos;
};

class CNavcoreObject : public CNavIdHolder {
public:
    CNavcoreObject(int id);
    virtual ~CNavcoreObject();
};

class CNavCorridorBase : public CNavIdHolder {
public:
    CNavCorridorBase(int id);
    virtual ~CNavCorridorBase();
};

class SLimKindTracer {
public:
    SLimKindTracer(int target);
    virtual ~SLimKindTracer();
    int m_4;
    int m_target;
};

class SLimEmptyTracer {
public:
    SLimEmptyTracer(int target);
    virtual ~SLimEmptyTracer();
    int m_4;
    int m_target;
};

class SLimPositionTracer {
public:
    SLimPositionTracer(int target);
    virtual ~SLimPositionTracer();
    int m_target;
    int m_8;
    int m_12;
    int m_16;
};

class CNavRouteProfilePrimary {
public:
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
};

class CNavRouteProfileSecondary {
public:
    virtual void slotA();
};

class CNavRouteProfile : public CNavRouteProfilePrimary, public CNavRouteProfileSecondary {
public:
    CNavRouteProfile();
    virtual ~CNavRouteProfile();
    int m_8;
    int m_12;
};

void navNextRouteMemReqA(int *out) { *out = ++g_navRouteMemReqA; }
void navNextRouteMemReqB(int *out) { *out = ++g_navRouteMemReqB; }
unsigned short navNextTimestamp() { return ++g_navTimestamp; }
void navEnableActiveFlag() { g_navActiveFlag = 1; }
void navClearActiveFlag() { g_navActiveFlag = 0; }
void setOffroadWay(int way, int cost) { g_offroadWay = way; g_offroadCost = cost; }
void navResetStateA() { g_navStateA = 0; }
void navSetStateB() { g_navStateB = 1; }
void clearBaskets() { g_basketA = -76; g_basketB = -77; }
void navResetStateC() { g_navStateC = -1; }
void announceStart() { g_announceA = 1; g_announceB = 0; g_announceC = 1; }
void navMarkAnnounceC() { g_announceC = 1; }
void navResetStateD() { g_navStateD = 0; }
void navSetStateE() { g_navStateE = 1; }
void resetWay() { g_wayA = -1; g_wayB = -1; g_wayC = 0; g_wayD = 0; }
void prepareShortRun() { g_shortRunDst = g_shortRunSrc; }
int navSetTraceA(int value) { g_navTraceA = value; return 1; }
int navSetTraceB(int value) { g_navTraceB = value; return 1; }
int navSetCoreShort(short value) { g_navCoreShort = value; return 0; }
void endCorridor() { g_corridorActive = 0; }
void resetCheckedChunk() { g_checkedChunk[0] = -1; g_checkedChunk[1] = -1; }
void endFullScout() { g_fullScoutCtx->m_active = g_fullScoutValue; g_fullScoutFlag = 0; }
void setExpandCallback(void *cb, void *ctx) { g_expandCallback = cb; g_expandContext = ctx; }
void resetExpandCallback() { g_expandCallback = 0; g_expandContext = 0; }
void navCountExpandA() { ++g_expandCounter; }
void navCountExpandB() { ++g_expandCounter; }
void prepareTmcTables() { g_tmcTableState = 0; }
void resetDbmTableState() { g_dbmTableState = 0; }
void clearPowerDownRequest() { g_powerDownRequest = 0; }
void resetDbmInstallCounters() { g_dbmResetFlag = 0; g_dbmResetCount = 0; g_dbmResetIndexA = -1; g_dbmResetIndexB = -1; }
void setDbmInstallFlag() { g_dbmInstallFlag = 1; }
void mostCancelResult() { g_mostResultFlag = 0; }
void mostCancelRequest() { g_mostRequestFlag = 0; }
char *mostColorLists() { return g_mostColorBase + 434644; }
int readStart(char **out) { *out = g_mostTripStart; return 0; }
void navResetDefaultPtr() { g_navDefaultPtr = g_navDefaultTarget; }
int selectDefaultCountry() { g_defaultCountry = 0; return 0; }

CRouteCorridorIdBase::CRouteCorridorIdBase(int id) : m_id(id), m_8(0) {}
CRoundaboutNodeEntry::CRoundaboutNodeEntry(int node, int id) : CNavIdHolder(id), m_node(node) {}
CRoundaboutInfo::CRoundaboutInfo() : m_4(0), m_6(0), m_8(0), m_12(0), m_16(0), m_20(0), m_24(0) {}
CRoundaboutSegment::CRoundaboutSegment(int seg, int id) : CNavIdHolder(id), m_seg(seg) {}
CUbxNavPositionBase::CUbxNavPositionBase(int id, int pos) : CNavIdHolder(id), m_pos(pos) {}
CNavcoreObject::CNavcoreObject(int id) : CNavIdHolder(id) {}
CNavCorridorBase::CNavCorridorBase(int id) : CNavIdHolder(id) {}
SLimKindTracer::SLimKindTracer(int target) : m_target(target), m_4(0) {}
SLimEmptyTracer::SLimEmptyTracer(int target) : m_target(target), m_4(0) {}
SLimPositionTracer::SLimPositionTracer(int target) : m_target(target), m_8(0), m_12(0), m_16(0) {}
CNavRouteProfile::CNavRouteProfile() : m_8(0), m_12(0) {}
CNavRouteProfile::~CNavRouteProfile() {}
