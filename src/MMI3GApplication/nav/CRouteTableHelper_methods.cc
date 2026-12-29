/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CRouteSectionC1Ev=0x0822da18 _ZN14CNavCoordinateC1Ev=0x0820827c memcpy=0x08049910 memset=0x0804b7cc */
#pragma interface

class SData2;
class SGrmDestinationInfo;

class CNameResultData {
public:
    void reset0() __asm__("FUN_08226800");

    char m_data0[4];
};

class CRouteTableHelper {
public:
    void init(int value, int value2, int value3) __asm__("FUN_082268b0");

    int m_0;
    int m_4;
    int m_8;
    CNameResultData m_12;
    int m_16;
    int m_20;
    int m_24;
    short m_28;
};

class CJobIterator {
public:
    void advance() __asm__("FUN_08227e20");
    CJobIterator *advance2() __asm__("FUN_08227e48");
};

class SData3 {
public:
    int update2() __asm__("FUN_08228338");

    char m_data[4];
};

class CRouteSectionTail {
public:
    void update() __asm__("FUN_08228300");
    void reset() __asm__("FUN_082283a4");

    char m_unused0[40];
    SData3 m_40;
};

class CRouteStartMember40 {
public:
    int reset() __asm__("FUN_082282ac");

    char m_data0[12];
};

class CManeuverPoint {
public:
    int clear2() __asm__("FUN_08208248");

    char m_data0[12];
};

class CRouteStart {
public:
    void clear() __asm__("FUN_0822b638");

    CRouteStartMember40 m_0;
    CManeuverPoint m_12;
    CManeuverPoint m_24;
    int m_36;
    CRouteStartMember40 m_40;
};

class CWay {
public:
    void readWay() __asm__("FUN_082284f8");
    void setLength(int length, int direction) __asm__("FUN_0822868c");

    char m_unused0[12];
    int m_12;
    int m_16;
    char m_unused20[44];
    int m_64;
    char m_unused68[60];
    CRouteStart m_128;
};

class CHRIWayMember128 {
public:
    int reset() __asm__("FUN_082283cc");

    char m_data[4];
};

class CHRIWay {
public:
    void setDestinationInfo(const SGrmDestinationInfo &info) __asm__("FUN_08228cc8");

    char m_unused0[20];
    char m_20[16];
    char m_unused36[92];
    CHRIWayMember128 m_128;
};

class CNavCoordinate {
public:
    CNavCoordinate();

    char m_data0[12];
};

class CRouteSection {
public:
    CRouteSection();

    CNavCoordinate m_0;
    char m_12[128];
    char m_140[384];
    int m_524;
    int m_528;
    short m_532;
    char m_unused534[2];
    int m_536;
    int m_540;
    int m_544;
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

extern SData2 g_data __asm__("d_09b0dac8");
extern const char s_cWaySetWayIdWayIdLdEpdm[] __asm__("s_09423554");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
void *memset(void *dst, int value, unsigned size);
}

int rgTrace(SData2 *, const char *, int, int) __asm__("FUN_08e832b0");
void setupMrdCalculationTrace() __asm__("FUN_0822db34");
void initNavEngineSingleton_3() __asm__("FUN_0821cdf8");
SData *poiListEngine() __asm__("FUN_0821cae4");
void setupMrdCalculationTrace2() __asm__("FUN_0822dbe4");

void CRouteTableHelper::init(int value, int value2, int value3)
{
    m_0 = value;
    m_4 = value2;
    m_8 = value3;
    m_12.reset0();
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 5;
}

CJobIterator *CJobIterator::advance2()
{
    advance();
    return this;
}

void CRouteSectionTail::reset()
{
    update();
    m_40.update2();
}

void CWay::setLength(int length, int direction)
{
    m_128.clear();
    readWay();
    m_64 = 0;
    m_12 = length;
    m_16 = direction;
    rgTrace(&g_data, s_cWaySetWayIdWayIdLdEpdm, length, direction);
}

void CHRIWay::setDestinationInfo(const SGrmDestinationInfo &info)
{
    memcpy(m_20, &info, 16);
    m_128.reset();
}

void CRouteStart::clear()
{
    m_0.reset();
    m_12.clear2();
    m_24.clear2();
    m_36 = 0;
    m_40.reset();
}

CRouteSection::CRouteSection()
{
    memset(m_12, 0, 128);
    memset(m_140, 0, 384);
    m_524 = 0;
    m_528 = 0;
    m_532 = 0;
    m_536 = 0;
    m_540 = 0;
    m_544 = 0;
}

void setupMrdCalculationTrace2()
{
    setupMrdCalculationTrace();
    initNavEngineSingleton_3();
    SData *data = poiListEngine();
    data->vf18();
}
