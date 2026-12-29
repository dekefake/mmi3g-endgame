/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGuidedMemCalcRouteC1Ei=0x0820b158 _ZN22CSectionOptionsObject3C1Ei=0x0820be24 _ZN27CSectionOptionsGrmFullScoutC1Ev=0x08209bc0 _ZN35CGrmRouteCalculateSingleAlternativeC1Ei=0x08229fb0 _ZN5SDataC2EP27CSectionOptionsGrmFullScoutP35CGrmRouteCalculateSingleAlternativeP22CSectionOptionsObject3=0x0820ab34 _ZTV19CGuidedMemCalcRoute=0x0941d440 */
#pragma interface

class CSectionOptionsGrmFullScout;
class CGrmRouteCalculateSingleAlternative;
class CSectionOptionsObject3;

class SData {
public:
    SData(CSectionOptionsGrmFullScout *, CGrmRouteCalculateSingleAlternative *, CSectionOptionsObject3 *);
    ~SData();
    virtual void vf00();

    char m_unused4[24];
};

class CSectionOptionsGrmFullScout {
public:
    CSectionOptionsGrmFullScout();
    ~CSectionOptionsGrmFullScout();

    char m_data0[140];
};

class CGrmRouteCalculateSingleAlternative {
public:
    CGrmRouteCalculateSingleAlternative(int);
    ~CGrmRouteCalculateSingleAlternative();

    char m_data0[336];
};

class CSectionOptionsObject3 {
public:
    CSectionOptionsObject3(int);
    ~CSectionOptionsObject3();

    char m_data[4];
};

class CGuidedMemCalcRoute : public SData {
public:
    CGuidedMemCalcRoute(int value);

    CSectionOptionsGrmFullScout m_28;
    CGrmRouteCalculateSingleAlternative m_168;
    CSectionOptionsObject3 m_504;
};

CGuidedMemCalcRoute::CGuidedMemCalcRoute(int value)
    : SData(&m_28, &m_168, &m_504), m_168(value), m_504(value)
{
}
