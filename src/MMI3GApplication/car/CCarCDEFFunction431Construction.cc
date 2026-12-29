/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CCarCDEFFunction431=0x099ddf50 _ZN11CHBParaBoolD1Ev=0x0809e644 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN19CCarCDEFFunction431D0Ev=0x091eb2b4 _ZdlPv=0x0807e414 _ZTV19CCarCDEFFunction491=0x099de810 _ZN19CCarCDEFFunction491D0Ev=0x091ee97c _ZTV19CCarCDEFFunction501=0x099de8f0 _ZN19CCarCDEFFunction501D0Ev=0x091eefe8 _ZTV19CCarCDEFFunction503=0x099de9d0 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN19CCarCDEFFunction503D0Ev=0x091ef500 _ZTV19CCarCDEFFunction520=0x099ded28 _ZN19CCarCDEFFunction520D0Ev=0x091f0d28 */

#pragma interface

class CMostConnection;

class CHBLogFuncPropUnclassified {
public:
    virtual ~CHBLogFuncPropUnclassified();

    int m_4[33];
};

class CHBParaBool {
public:
    ~CHBParaBool();

    int m_0;
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CCarCDEFFunction431 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CCarCDEFFunction431();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaBool m_472;
    int m_476[4];
    CHBParaBool m_492;
    int m_496[4];
    CHBParaBool m_512;
    int m_516[4];
    CHBParaBool m_532;
    int m_536[4];
    CHBParaBool m_552;
    int m_556[4];
    CHBParaBool m_572;
    int m_576[4];
    CHBParaBool m_592;
    int m_596[4];
    CHBParaBool m_612;
    int m_616[4];
    CHBParaBool m_632;
};

class CCarCDEFFunction491 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CCarCDEFFunction491();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaBool m_424;
    int m_428[4];
    CHBParaBool m_444;
    int m_448[4];
    CHBParaBool m_464;
};

class CCarCDEFFunction501 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CCarCDEFFunction501();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaBool m_424;
    int m_428[4];
    CHBParaBool m_444;
    int m_448[4];
    CHBParaBool m_464;
    int m_468[4];
    CHBParaBool m_484;
    int m_488[4];
    CHBParaBool m_504;
    int m_508[4];
    CHBParaBool m_524;
    int m_528[4];
    CHBParaBool m_544;
    int m_548[4];
    CHBParaBool m_564;
    int m_568[4];
    CHBParaBool m_584;
    int m_588[4];
    CHBParaBool m_604;
    int m_608[4];
    CHBParaBool m_624;
};

class CHBLogFuncMethodUnclassified {
public:
    virtual ~CHBLogFuncMethodUnclassified();

    int m_4[33];
};

class CCarCDEFFunction503 : public CHBLogFuncMethodUnclassified {
public:
    virtual ~CCarCDEFFunction503();

    CMostConnection *m_136;
    int m_140[73];
    CHBParaTag m_432;
    int m_436[5];
    CHBParaTag m_456;
    int m_460[5];
    CHBParaTag m_480;
};

class CCarCDEFFunction520 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CCarCDEFFunction520();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CCarCDEFFunction431::~CCarCDEFFunction431()
{
    CViewContext::current()->release(m_136);
}

CCarCDEFFunction491::~CCarCDEFFunction491()
{
    CViewContext::current()->release(m_136);
}

CCarCDEFFunction501::~CCarCDEFFunction501()
{
    CViewContext::current()->release(m_136);
}

CCarCDEFFunction503::~CCarCDEFFunction503()
{
    CViewContext::current()->release(m_136);
}

CCarCDEFFunction520::~CCarCDEFFunction520()
{
    CViewContext::current()->release(m_136);
}
