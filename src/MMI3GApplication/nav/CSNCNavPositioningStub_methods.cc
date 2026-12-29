/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SFufRecordC1Ev=0x08e5b1d8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN11SWPDistanceC1Ev=0x081de68a _ZN12CTimedLengthC1Ev=0x081de5ca _ZN12SWPDirectionC1Ev=0x081de6ee _ZN13CDistanceToGoC1Ev=0x081de576 _ZN13SNavRecord_14C1Ev=0x08e5a760 _ZN13SNavRecord_15C1Ev=0x08e5a774 _ZN13SNavRecord_16C1Ev=0x08e5a788 _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN14CNavInitObj_36C1Ev=0x08e5b400 _ZN14CRouteCountersC1Ev=0x081de62a _ZN14SNavLocRawdataC1Ev=0x081d5a9c _ZN15SNavGpsAccuracyC1Ev=0x081d59d4 _ZN15SNavGpsPositionC1Ev=0x08e3ca5c _ZN15SWPDistanceTimeC1Ev=0x081de820 _ZN15SWPWaypointInfoC1Ev=0x081de748 _ZN16CFeatureIteratorC1Ei=0x08e5b420 _ZN20CSNCWPNavigationStubC1Ev=0x08e5799c _ZN21CNavSelectionCriteriaC1Ev=0x08e3a9fc _ZN21SWPTrackpointGuidanceC1Ev=0x081de51c _ZN22CSNCNavPositioningStubC1Ev=0x08e53d7c _ZN22SNavCarDisplayPositionC1Ev=0x081d5cdc _ZN22SNavPositionAttributesC1Ev=0x081d5c34 _ZN6SData2C1Ev=0x08e5a79c _ZTV20CSNCWPNavigationStub=0x0986d19c _ZTV22CSNCNavPositioningStub=0x0986cf04 */
#pragma interface

class SData;

class CHBStubBase {
public:
    CHBStubBase(const char *, int);
    ~CHBStubBase();
    virtual void vf00();

    char m_unused4[104];
};

class SNavGpsPosition {
public:
    SNavGpsPosition();
    ~SNavGpsPosition();

    char m_data0[48];
};

class CNavDataBuffer {
public:
    CNavDataBuffer(int);
    ~CNavDataBuffer();

    char m_data0[36];
};

class SNavGpsAccuracy {
public:
    SNavGpsAccuracy();
    ~SNavGpsAccuracy();

    char m_data0[8];
};

class SNavLocRawdata {
public:
    SNavLocRawdata();
    ~SNavLocRawdata();

    char m_data0[44];
};

class SNavPositionAttributes {
public:
    SNavPositionAttributes();
    ~SNavPositionAttributes();

    char m_data0[48];
};

class SNavCarDisplayPosition {
public:
    SNavCarDisplayPosition();
    ~SNavCarDisplayPosition();

    char m_data0[56];
};

class CSNCNavPositioningStub : public CHBStubBase {
public:
    CSNCNavPositioningStub();

    SNavGpsPosition m_108;
    CNavDataBuffer m_156;
    SNavGpsAccuracy m_192;
    SNavLocRawdata m_200;
    SNavPositionAttributes m_244;
    SNavCarDisplayPosition m_292;
    int m_348;
    int m_352;
    int m_356;
    int m_360;
    int m_364;
    int m_368;
    int m_372;
    int m_376;
    int m_380;
};

class SWPTrackpointGuidance {
public:
    SWPTrackpointGuidance();
    ~SWPTrackpointGuidance();

    char m_data0[12];
};

class CDistanceToGo {
public:
    CDistanceToGo();
    ~CDistanceToGo();

    char m_data0[8];
};

class CNavSelectionCriteria {
public:
    CNavSelectionCriteria();
    ~CNavSelectionCriteria();

    char m_data0[56];
};

class CTimedLength {
public:
    CTimedLength();
    ~CTimedLength();

    char m_data0[16];
};

class CRouteCounters {
public:
    CRouteCounters();
    ~CRouteCounters();

    char m_data0[16];
};

class SWPDistance {
public:
    SWPDistance();
    ~SWPDistance();

    char m_data0[12];
};

class SWPDirection {
public:
    SWPDirection();
    ~SWPDirection();

    char m_data0[4];
};

class SWPWaypointInfo {
public:
    SWPWaypointInfo();
    ~SWPWaypointInfo();

    char m_data0[36];
};

class SWPDistanceTime {
public:
    SWPDistanceTime();
    ~SWPDistanceTime();

    char m_data0[10];
};

class CSNCWPNavigationStub : public CHBStubBase {
public:
    CSNCWPNavigationStub();

    SWPTrackpointGuidance m_108;
    CDistanceToGo m_120;
    CNavSelectionCriteria m_128;
    CTimedLength m_184;
    CRouteCounters m_200;
    SWPDistance m_216;
    SWPDistance m_228;
    SWPDirection m_240;
    SWPWaypointInfo m_244;
    SWPWaypointInfo m_280;
    SWPDistanceTime m_316;
    SWPDistanceTime m_326;
    int m_336;
    int m_340;
    int m_344;
    int m_348;
    int m_352;
    int m_356;
    int m_360;
    int m_364;
    int m_368;
    int m_372;
    int m_376;
    int m_380;
};

class SNavRecord_14 {
public:
    SNavRecord_14();
    ~SNavRecord_14();

    char m_data0[8];
};

class SNavRecord_15 {
public:
    SNavRecord_15();
    ~SNavRecord_15();

    char m_data0[8];
};

class SNavRecord_16 {
public:
    SNavRecord_16();
    ~SNavRecord_16();

    char m_data0[8];
};

class SData2 {
public:
    SData2();

    SNavRecord_14 m_0;
    SNavRecord_15 m_8;
    SNavRecord_16 m_16;
    int m_24;
    int m_28;
    int m_32;
};

class SFufRecord {
public:
    SFufRecord();
    ~SFufRecord();

    char m_data0[12];
};

class CNavInitObj_36 {
public:
    CNavInitObj_36();
    ~CNavInitObj_36();

    char m_data0[8];
};

class CFeatureIterator {
public:
    CFeatureIterator(int value);

    char m_unused0[16];
    SFufRecord m_16;
    CNavInitObj_36 m_28;
    int m_36;
};

class CInterfaceVersion {
public:
    CInterfaceVersion &operator=(const CInterfaceVersion &other) __asm__("FUN_0806d09c");

    char m_data0[6];
};

class CHBString {
public:
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

    char m_data[4];
};

class CNavTarget_28 {
public:
    CNavTarget_28 *invoke(SData *data, int value, int value2) __asm__("FUN_08e5bb08");

    CInterfaceVersion m_0;
    CInterfaceVersion m_6;
    CInterfaceVersion m_12;
    char m_unused18[2];
    CHBString m_20;
};

class CWaypointDistanceTime {
public:
    CWaypointDistanceTime &operator=(const CWaypointDistanceTime &other) __asm__("FUN_081de844");

    char m_data[4];
};

class CSNCNavWPNavigationStub {
public:
    int notify(int) __asm__("FUN_08e588d8");

    char m_unused0[326];
    CWaypointDistanceTime m_326;
};

class SData {
public:
    CInterfaceVersion m_0;
    CInterfaceVersion m_6;
    CInterfaceVersion m_12;
    char m_unused18[2];
    CHBString m_20;
};

extern const char s_sNCNavPositioning[] __asm__("s_0986cf68");
extern const char s_sNCWPNavigation[] __asm__("s_0986d250");
extern signed char g_value __asm__("d_09d113ac");

int notify2(CSNCNavWPNavigationStub *sncNavWPNavigationStub, CWaypointDistanceTime *waypointDistanceTime) __asm__("FUN_08e58d24");
void openChildIterator(CFeatureIterator *, int) __asm__("FUN_08e6f1a8");
int instance() __asm__("FUN_08e75d9c");
int addHierarchyType(int, int) __asm__("FUN_08e75d4c");
int instance2(int value2, int value) __asm__("FUN_08e5bb6c");

CSNCNavPositioningStub::CSNCNavPositioningStub()
    : CHBStubBase(s_sNCNavPositioning, 17), m_156(256), m_348(0), m_352(0), m_356(0), m_360(0), m_364(0), m_368(0), m_372(0), m_376(0), m_380(0)
{
}

CSNCWPNavigationStub::CSNCWPNavigationStub()
    : CHBStubBase(s_sNCWPNavigation, 37), m_336(0), m_340(0), m_344(0), m_348(0), m_352(0), m_356(0), m_360(0), m_364(0), m_368(0), m_372(0), m_376(0), m_380(0)
{
}

int notify2(CSNCNavWPNavigationStub *sncNavWPNavigationStub, CWaypointDistanceTime *waypointDistanceTime)
{
    sncNavWPNavigationStub->m_326 = *waypointDistanceTime;
    return sncNavWPNavigationStub->notify(-1073741813);
}

SData2::SData2()
    : m_24(0), m_28(0), m_32(0)
{
    g_value = 0;
}

CFeatureIterator::CFeatureIterator(int value)
    : m_36(0)
{
    openChildIterator(this, value);
}

CNavTarget_28 *CNavTarget_28::invoke(SData *data, int value, int value2)
{
    m_0 = data->m_0;
    m_6 = data->m_6;
    m_12 = data->m_12;
    m_20 = data->m_20;
    return this;
}

int instance2(int value2, int value)
{
    return addHierarchyType(instance(), value);
}
