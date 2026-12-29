/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CNavDatabaseLoadC2EiP5SData=0x08ebbac8 _ZN20CReorderMemCalcRouteC1Ei=0x0820b0e8 _ZN22CSectionOptionsObject2C2Ei=0x0820806c _ZN22CSectionOptionsObject3C1Ei=0x0820be24 _ZN28CSectionOptionsGrmFullScout3C1Ev=0x0820b734 _ZN28CSectionOptionsSpeechGrammarC1Eii=0x082080b8 _ZN35CGrmRouteCalculateSingleAlternativeC1Ei=0x08229fb0 _ZN5SDataC1Ev=0x08235e5c _ZN6SData2C2EP28CSectionOptionsGrmFullScout3P35CGrmRouteCalculateSingleAlternativeP22CSectionOptionsObject3=0x0820ab34 _ZTV20CReorderMemCalcRoute=0x0941d430 _ZTV28CSectionOptionsSpeechGrammar=0x0941c140 */
#pragma interface

class SData;
class CSectionOptionsGrmFullScout3;
class CGrmRouteCalculateSingleAlternative;
class CSectionOptionsObject3;

class CNavDatabaseLoad {
public:
    CNavDatabaseLoad(int, SData *);
    ~CNavDatabaseLoad();
    virtual void vf00();
    virtual void vf04();

    char m_unused4[4];
};

class CSectionOptionsObject2 {
public:
    CSectionOptionsObject2(int);
    ~CSectionOptionsObject2();
    virtual void vf00();

    char m_unused4[40460];
};

class SData {
public:
    SData();
    ~SData();

    char m_data[4];
};

class CSectionOptionsSpeechGrammar : public CNavDatabaseLoad, public CSectionOptionsObject2 {
public:
    CSectionOptionsSpeechGrammar(int value2, int value);

    SData m_40472;
};

class SData2 {
public:
    SData2(CSectionOptionsGrmFullScout3 *, CGrmRouteCalculateSingleAlternative *, CSectionOptionsObject3 *);
    ~SData2();
    virtual void vf00();

    char m_unused4[24];
};

class CSectionOptionsGrmFullScout3 {
public:
    CSectionOptionsGrmFullScout3();
    ~CSectionOptionsGrmFullScout3();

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

class CReorderMemCalcRoute : public SData2 {
public:
    CReorderMemCalcRoute(int value);

    CSectionOptionsGrmFullScout3 m_28;
    CGrmRouteCalculateSingleAlternative m_168;
    CSectionOptionsObject3 m_504;
};

CSectionOptionsSpeechGrammar::CSectionOptionsSpeechGrammar(int value2, int value)
    : CNavDatabaseLoad(value, &m_40472), CSectionOptionsObject2(value2)
{
}

CReorderMemCalcRoute::CReorderMemCalcRoute(int value)
    : SData2(&m_28, &m_168, &m_504), m_168(value), m_504(value)
{
}
