/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGrmMostMsgC2EPKc=0x082071b8 _ZN13CNavSemaphoreD1Ev=0x081fd0bc _ZN13CRouteManagerD1Ev=0x081ffb54 _ZN13CRoutePreviewC1Ei=0x081ff8f4 _ZN13CRoutePreviewD1Ev=0x081ff8a0 _ZN13CRouteWatcherD1Ev=0x0820b0a4 _ZN15CRouteContainerD2Ev=0x081fd40c _ZN15CRouteDeviationD1Ev=0x081ff9c0 _ZN15CRouteRemainingD1Ev=0x081ffb00 _ZN20CGrmMostMsgRouteInfoC1Ev=0x0820416c _ZN20CMemCalcRoutePointerD1Ev=0x081fd4b0 _ZN22CSectionOptionsObject3C1Ei=0x0820be24 _ZN24CGrmRouteCalculateSingleC1Ei=0x08209d08 _ZN26CVicinityDescriptionBufferC1Ev=0x08203370 _ZN28CSectionOptionsGrmFullScout3C1Ev=0x0820b734 _ZN6SData9C2EP28CSectionOptionsGrmFullScout3P24CGrmRouteCalculateSingleP22CSectionOptionsObject3=0x0820ab34 _ZN8CLimListC1Ev=0x08ea0e10 _ZTV13CRoutePreview=0x09418fd0 _ZTV20CGrmMostMsgRouteInfo=0x0941b89c */
#pragma interface

class CSectionOptionsGrmFullScout3;
class CGrmRouteCalculateSingle;
class CSectionOptionsObject3;
class SData8;

class CNavBase_22 {
public:
    void call(int value, int value2, int value3) __asm__("FUN_081fd508");
};

class CMemCalcRoutePointer {
public:
    ~CMemCalcRoutePointer();
    void reset(const CMemCalcRoutePointer *) __asm__("FUN_081fd4cc");
    CMemCalcRoutePointer &operator=(const CMemCalcRoutePointer &other) __asm__("FUN_081fd6d4");

    char m_data0[4];
};

class SData9 {
public:
    SData9(CSectionOptionsGrmFullScout3 *, CGrmRouteCalculateSingle *, CSectionOptionsObject3 *);
    ~SData9();
    virtual void vf00();

    char m_unused4[24];
};

class CSectionOptionsGrmFullScout3 {
public:
    CSectionOptionsGrmFullScout3();
    ~CSectionOptionsGrmFullScout3();

    char m_data0[140];
};

class CGrmRouteCalculateSingle {
public:
    CGrmRouteCalculateSingle(int);
    ~CGrmRouteCalculateSingle();

    char m_data0[340];
};

class CSectionOptionsObject3 {
public:
    CSectionOptionsObject3(int);
    ~CSectionOptionsObject3();

    char m_data[4];
};

class CRoutePreview : public SData9 {
public:
    CRoutePreview(int value);
    ~CRoutePreview();

    CSectionOptionsGrmFullScout3 m_28;
    CGrmRouteCalculateSingle m_168;
    CSectionOptionsObject3 m_508;
    char m_unused512[36];
};

class CRouteContainer {
public:
    ~CRouteContainer();

    char m_data0[151200];
};

class CRouteDeviation {
public:
    ~CRouteDeviation();

    char m_data0[548];
};

class CRouteRemaining {
public:
    ~CRouteRemaining();

    char m_data0[544];
};

class CRouteWatcher {
public:
    ~CRouteWatcher();

    char m_data0[8];
};

class CNavSemaphore {
public:
    ~CNavSemaphore();

    char m_data[4];
};

class CRouteManager : public CRouteContainer {
public:
    ~CRouteManager();

    CRoutePreview m_151200;
    CRouteDeviation m_151748;
    CRouteRemaining m_152296;
    CRouteWatcher m_152840;
    CMemCalcRoutePointer m_152848;
    CNavSemaphore m_152852;
};

class SData10 {
public:
    SData8 *at2() __asm__("FUN_08202244");

    char m_data[4];
};

class CManeuverFlags {
public:
    void clear() __asm__("FUN_08202264");

    char m_unused0[40];
    SData10 m_40;
};

class CLimList {
public:
    CLimList();
    ~CLimList();

    char m_data0[2076];
};

class CVicinityDescriptionBuffer {
public:
    CVicinityDescriptionBuffer();

    CLimList m_0;
    short m_2076;
};

class CGrmMostMsg {
public:
    CGrmMostMsg(const char *);
    ~CGrmMostMsg();
    virtual void vf00();

    char m_unused4[4084];
};

class CGrmMostMsgRouteInfo : public CGrmMostMsg {
public:
    CGrmMostMsgRouteInfo();

    short m_4088;
    short m_4090;
    int m_4092;
    int m_4096;
};

class CNavBase_23 {
public:
    void begin() __asm__("FUN_082041f4");
    int call2(int value, int value2, int value3) __asm__("FUN_08204268");
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class SData3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class SData4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class SData5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class SData6 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class SOptionWords32 {
public:
    SData8 *at(int) __asm__("FUN_08202130");

    char m_data[4];
};

class SData7 {
public:
    char m_unused0[4];
    SOptionWords32 m_4;
};

class SData8 {
public:
    int m_0;
};

extern const char s_nRI[] __asm__("d_0941b8bc");

SData *routeListEngine(CNavBase_22 *) __asm__("FUN_08223008");
SData2 *poiListEngine() __asm__("FUN_0821cae4");
SData3 *currentScout() __asm__("FUN_0821ddf4");
SData4 *tmcListEngine() __asm__("FUN_0821eee0");
SData5 *signListEngine() __asm__("FUN_0821b974");
SData6 *reorderEngine() __asm__("FUN_0821a064");
SData8 *at2(SData7 *object) __asm__("FUN_08202244");
void update(CManeuverFlags *) __asm__("FUN_082020cc");

void CNavBase_22::call(int value, int value2, int value3)
{
    SData *data = routeListEngine(this);
    data->vf10();
    SData2 *data2 = poiListEngine();
    data2->vf10();
    SData3 *data3 = currentScout();
    data3->vf10();
    SData4 *data4 = tmcListEngine();
    data4->vf10();
    SData5 *data5 = signListEngine();
    data5->vf10();
    SData6 *data6 = reorderEngine();
    data6->vf10();
}

CMemCalcRoutePointer &CMemCalcRoutePointer::operator=(const CMemCalcRoutePointer &other)
{
    reset(&other);
    return *this;
}

CRoutePreview::CRoutePreview(int value)
    : SData9(&m_28, &m_168, &m_508), m_168(value), m_508(value)
{
}

CRouteManager::~CRouteManager()
{
    m_152848.reset(0);
}

SData8 *at2(SData7 *object)
{
    SData8 *data = object->m_4.at(0);
    data->m_0 = 0;
    return data;
}

void CManeuverFlags::clear()
{
    update(this);
    m_40.at2();
}

CVicinityDescriptionBuffer::CVicinityDescriptionBuffer()
    : m_2076(0)
{
}

CGrmMostMsgRouteInfo::CGrmMostMsgRouteInfo()
    : CGrmMostMsg(s_nRI), m_4088(0), m_4090(12), m_4092(0), m_4096(0)
{
}

int CNavBase_23::call2(int value, int value2, int value3)
{
    begin();
    return 0;
}
