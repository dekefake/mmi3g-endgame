/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CRouteRemainingC1Ei=0x081ffc14 _ZN22CSectionOptionsObject3C1Ei=0x0820be24 _ZN24CGrmRouteCalculateSingleC1Ei=0x08209e80 _ZN27CSectionOptionsGrmFullScoutC1Ev=0x08209bc0 _ZN5SDataC2EP27CSectionOptionsGrmFullScoutP24CGrmRouteCalculateSingleP22CSectionOptionsObject3=0x0820ab34 _ZTV15CRouteRemaining=0x09418ff0 */
#pragma interface

class CSectionOptionsGrmFullScout;
class CGrmRouteCalculateSingle;
class CSectionOptionsObject3;

class SData {
public:
    SData(CSectionOptionsGrmFullScout *, CGrmRouteCalculateSingle *, CSectionOptionsObject3 *);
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

class CGrmRouteCalculateSingle {
public:
    CGrmRouteCalculateSingle(int);
    ~CGrmRouteCalculateSingle();

    char m_data0[336];
};

class CSectionOptionsObject3 {
public:
    CSectionOptionsObject3(int);
    ~CSectionOptionsObject3();

    char m_data[4];
};

class CRouteRemaining : public SData {
public:
    CRouteRemaining(int value);

    CSectionOptionsGrmFullScout m_28;
    CGrmRouteCalculateSingle m_168;
    CSectionOptionsObject3 m_504;
};

CRouteRemaining::CRouteRemaining(int value)
    : SData(&m_28, &m_168, &m_504), m_168(value), m_504(value)
{
}
