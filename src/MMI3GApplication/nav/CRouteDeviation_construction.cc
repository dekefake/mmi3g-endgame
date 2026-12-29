/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNavSemaphoreC1Eiii=0x082014ac _ZN15CRouteDeviationC1Ei=0x081ffa14 _ZN17CGrmNotificationsC1Eiii=0x08203b28 _ZN22CSectionOptionsObject3C1Ei=0x0820be24 _ZN24CGrmRouteCalculateSingleC1Ei=0x08209d08 _ZN28CSectionOptionsGrmFullScout2C1Ev=0x0820b694 _ZN5SDataC2EP28CSectionOptionsGrmFullScout2P24CGrmRouteCalculateSingleP22CSectionOptionsObject3=0x0820ab34 _ZTV15CRouteDeviation=0x09418fe0 memset=0x0804b7cc */
#pragma interface

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

class CSectionOptionsGrmFullScout2;
class CGrmRouteCalculateSingle;
class CSectionOptionsObject3;

class SData {
public:
    SData(CSectionOptionsGrmFullScout2 *, CGrmRouteCalculateSingle *, CSectionOptionsObject3 *);
    ~SData();
    virtual void vf00();

    char m_unused4[24];
};

class CSectionOptionsGrmFullScout2 {
public:
    CSectionOptionsGrmFullScout2();
    ~CSectionOptionsGrmFullScout2();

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

class CRouteDeviation : public SData {
public:
    CRouteDeviation(int value);

    CSectionOptionsGrmFullScout2 m_28;
    CGrmRouteCalculateSingle m_168;
    CSectionOptionsObject3 m_508;
};

class CNavSemaphore {
public:
    CNavSemaphore(int, int, int);
    ~CNavSemaphore();

    char m_data0[20];
};

class SClearedData {
public:
    SClearedData() { memset(this, 0, sizeof(*this)); }
    ~SClearedData();

    char m_data[20];
};

class SClearedData2 {
public:
    SClearedData2() { memset(this, 0, sizeof(*this)); }
    ~SClearedData2();

    char m_data[16];
};

class CNavForwarder_2 {
public:
    void init() __asm__("FUN_08203b10");

    char m_data0[296];
};

class CGrmNotifications {
public:
    CGrmNotifications(int value, int value2, int value3);

    CNavSemaphore m_0;
    SClearedData m_20;
    int m_40;
    SClearedData2 m_44;
    int m_60;
    int m_64;
    CNavForwarder_2 m_68;
    int m_364;
    int m_368;
    int m_372;
};

CRouteDeviation::CRouteDeviation(int value)
    : SData(&m_28, &m_168, &m_508), m_168(value), m_508(value)
{
}

CGrmNotifications::CGrmNotifications(int value, int value2, int value3)
    : m_0(value, value2, value3), m_40(0), m_60(0), m_64(0)
{
    m_68.init();
    m_364 = 0;
    m_368 = 0;
    m_372 = 0;
    memset(&m_20, 0, 20);
    memset(&m_44, 0, 16);
    memset(&m_68, 0, 296);
}
