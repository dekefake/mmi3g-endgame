/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CNavObject5C1Eii=0x0821e73c _ZN11CRGManeuverC2Ev=0x0828bb38 _ZN13CJobSchedulerC1Ev=0x08227990 _ZN13CManeuverTextC1Ev=0x082202fc _ZN16CMapPositionListC1Ev=0x08222204 _ZN16CNavDatabaseLoadC2EiP6SData4=0x08ebbac8 _ZN21CHRISegmentIdObject11C1Ev=0x0821e034 _ZN21CHRISegmentIdObject12C2Ei=0x0821e704 _ZN21CPoiOnRouteCalculatorC1Ev=0x0821c98c _ZN6SData2C1Ev=0x0821ca00 _ZN6SData3C1Ev=0x0821e794 _ZN6SData4C1Ev=0x08235e5c _ZTV11CNavObject5=0x09421a7c _ZTV21CHRISegmentIdObject11=0x09421a48 memcpy=0x08049910 */
#pragma interface

class SData4;

class CPoiOnRouteCalculator {
public:
    CPoiOnRouteCalculator();
    ~CPoiOnRouteCalculator();

    char m_data0[41292];
};

class CMapPositionList {
public:
    CMapPositionList();
    ~CMapPositionList();

    char m_data0[5948];
};

class SData2 {
public:
    SData2();

    CPoiOnRouteCalculator m_0;
    int m_41292;
    int m_41296;
    int m_41300;
    int m_41304;
    int m_41308;
    int m_41312;
    CMapPositionList m_41316;
    int m_47264;
    int m_47268;
};

class SData3 {
public:
    SData3();
    ~SData3();

    char m_data0[167576];
};

class CJobScheduler {
public:
    CJobScheduler();
    ~CJobScheduler();

    char m_data[4];
};

class CHRISegmentIdObject11 {
public:
    CHRISegmentIdObject11();
    virtual void vf00();

    SData3 m_4;
    CJobScheduler m_167580;
};

class CDiagBase_7 {
public:
    void call(int value, int value2, int value3) __asm__("FUN_0821e0e0");
};

class CNavDatabaseLoad {
public:
    CNavDatabaseLoad(int, SData4 *);
    ~CNavDatabaseLoad();
    virtual void vf00();
    virtual void vf04();

    char m_unused4[4];
};

class CHRISegmentIdObject12 {
public:
    CHRISegmentIdObject12(int);
    ~CHRISegmentIdObject12();
    virtual void vf00();

    char m_unused4[167532];
};

class SData4 {
public:
    SData4();
    ~SData4();

    char m_data[4];
};

class CNavObject5 : public CNavDatabaseLoad, public CHRISegmentIdObject12 {
public:
    CNavObject5(int value2, int value);

    SData4 m_167544;
};

class SData5 {
public:
    char m_data[4];
};

class CManeuverStreets {
public:
    CManeuverStreets &operator=(const CManeuverStreets &other) __asm__("FUN_0821eb28");

    char m_unused0[16];
    SData5 m_16;
};

class CManeuver {
public:
    void setPreviousRoad(void *road) __asm__("FUN_0821f4d4");
    void append(void *next) __asm__("FUN_08224050");

    char m_unused0[48];
    char m_48[48];
    char m_96[48];
};

class CRGManeuver {
public:
    CRGManeuver();
    ~CRGManeuver();

    char m_data[4];
};

class CManeuverText : public CRGManeuver {
public:
    CManeuverText();
    void clear() __asm__("FUN_082202b4");
};

class CManeuverSigns {
public:
    void clear3() __asm__("FUN_08229728");

    char m_data0[40];
};

class CRouteManeuver {
public:
    void setWay(int type, int way, int distance, int lane) __asm__("FUN_08222a84");

    char m_unused0[12];
    int m_12;
    char m_unused16[4];
    signed char m_20;
    char m_unused21[11];
    int m_32;
    char m_unused36[160];
    CManeuverSigns m_196;
    int m_236;
    int m_240;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

class SData6 {
public:
    char m_unused0[3316];
    short m_3316;
    char m_unused3318[66];
    short m_3384;
};

class CManeuverDetails {
public:
    void clear2() __asm__("FUN_08222268");
};

extern const char s_scoutVersionSVomS[] __asm__("s_09421b78");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

int getSclVersion(CDiagBase_7 *) __asm__("FUN_08238490");
int getSclDate() __asm__("FUN_082384a4");
void printAcbsLog(const char *, int, int) __asm__("FUN_08e830f0");
void setupScoutTrace() __asm__("FUN_082384b8");
void initNavEngineSingleton_4() __asm__("FUN_0821e094");
SData *currentScout() __asm__("FUN_0821ddf4");
int assign(SData5 *, const SData5 *) __asm__("FUN_0821eaf4");
bool turnAngle(int, int) __asm__("FUN_08e80cf8");
bool directionOf(SData6 *maneuver) __asm__("FUN_08220350");
void copyTurn(CManeuverDetails *to, void *from) __asm__("FUN_0822243c");

SData2::SData2()
    : m_41292(0), m_41296(0), m_41300(0), m_41304(-1), m_41308(-1), m_41312(0), m_47264(0), m_47268(0)
{
}

CHRISegmentIdObject11::CHRISegmentIdObject11()
{
}

void CDiagBase_7::call(int value, int value2, int value3)
{
    int result = getSclVersion(this);
    printAcbsLog(s_scoutVersionSVomS, result, getSclDate());
    setupScoutTrace();
    initNavEngineSingleton_4();
    SData *data = currentScout();
    data->vf18();
}

CNavObject5::CNavObject5(int value2, int value)
    : CNavDatabaseLoad(value, &m_167544), CHRISegmentIdObject12(value2)
{
}

CManeuverStreets &CManeuverStreets::operator=(const CManeuverStreets &other)
{
    memcpy(this, &other, 16);
    assign(&m_16, &other.m_16);
    return *this;
}

void CManeuver::setPreviousRoad(void *road)
{
    memcpy(m_96, road, 48);
}

CManeuverText::CManeuverText()
{
    clear();
}

bool directionOf(SData6 *maneuver)
{
    return turnAngle(maneuver->m_3384, maneuver->m_3316);
}

void copyTurn(CManeuverDetails *to, void *from)
{
    to->clear2();
    memcpy(to, from, 28);
}

void CRouteManeuver::setWay(int type, int way, int distance, int lane)
{
    m_20 = type;
    m_32 = way;
    m_12 = distance;
    m_196.clear3();
    m_236 = lane;
    m_240 = 1;
}

void CManeuver::append(void *next)
{
    memcpy(m_48, next, 48);
}
