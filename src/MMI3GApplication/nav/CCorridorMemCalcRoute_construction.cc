/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CCorridorMemCalcRouteC1Ei=0x0820b238 _ZN35CGrmRouteCalculateSingleAlternativeC1Ei=0x08229fb0 _ZN5SDataC2EP6SData2P35CGrmRouteCalculateSingleAlternativeP6SData3=0x0820ab34 _ZN6SData2C1Ev=0x0820b828 _ZN6SData3C1Ei=0x0820bfa4 _ZTV21CCorridorMemCalcRoute=0x0941d450 */
#pragma interface

class SData2;
class CGrmRouteCalculateSingleAlternative;
class SData3;

class SData {
public:
    SData(SData2 *, CGrmRouteCalculateSingleAlternative *, SData3 *);
    ~SData();
    virtual void vf00();

    char m_unused4[24];
};

class SData2 {
public:
    SData2();
    ~SData2();

    char m_data0[144];
};

class CGrmRouteCalculateSingleAlternative {
public:
    CGrmRouteCalculateSingleAlternative(int);
    ~CGrmRouteCalculateSingleAlternative();

    char m_data0[336];
};

class SData3 {
public:
    SData3(int);
    ~SData3();

    char m_data[4];
};

class CCorridorMemCalcRoute : public SData {
public:
    CCorridorMemCalcRoute(int value);

    SData2 m_28;
    CGrmRouteCalculateSingleAlternative m_172;
    SData3 m_508;
};

CCorridorMemCalcRoute::CCorridorMemCalcRoute(int value)
    : SData(&m_28, &m_172, &m_508), m_172(value), m_508(value)
{
}
