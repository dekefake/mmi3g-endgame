/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CNavigationPropertyc42=0x0940419c _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN22CNavigationPropertyc42D0Ev=0x0818a9e0 _ZdlPv=0x0807e414 _ZTV22CNavigationPropertyfa8=0x09406d2c _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN22CNavigationPropertyfa8D0Ev=0x0819b5f8 _ZTV22CNavigationPropertyfa7=0x09406ee8 _ZN22CNavigationPropertyfa7D0Ev=0x0819c0d0 _ZTV22CNavigationPropertyf71=0x09407e4c _ZN22CNavigationPropertyf71D0Ev=0x081a1c2c */

#pragma interface

class CMostConnection;

class CHBLogFuncMethodUnclassified {
public:
    virtual ~CHBLogFuncMethodUnclassified();

    int m_4[33];
};

class CHBLogFuncPropUnclassified {
public:
    virtual ~CHBLogFuncPropUnclassified();

    int m_4[33];
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CNavigationPropertyc42 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CNavigationPropertyc42();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
    int m_476[5];
    CHBParaTag m_496;
    int m_500[5];
    CHBParaTag m_520;
    int m_524[5];
    CHBParaTag m_544;
    int m_548[5];
    CHBParaTag m_568;
    int m_572[5];
    CHBParaTag m_592;
    int m_596[5];
    CHBParaTag m_616;
    int m_620[5];
    CHBParaTag m_640;
    int m_644[5];
    CHBParaTag m_664;
};

class CNavigationPropertyf71 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CNavigationPropertyf71();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CNavigationPropertyfa7 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CNavigationPropertyfa7();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CNavigationPropertyfa8 : public CHBLogFuncMethodUnclassified {
public:
    virtual ~CNavigationPropertyfa8();

    CMostConnection *m_136;
    int m_140[73];
    CHBParaTag m_432;
    int m_436[5];
    CHBParaTag m_456;
    int m_460[5];
    CHBParaTag m_480;
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CNavigationPropertyc42::~CNavigationPropertyc42()
{
    CViewContext::current()->release(m_136);
}

CNavigationPropertyfa8::~CNavigationPropertyfa8()
{
    CViewContext::current()->release(m_136);
}

CNavigationPropertyfa7::~CNavigationPropertyfa7()
{
    CViewContext::current()->release(m_136);
}

CNavigationPropertyf71::~CNavigationPropertyf71()
{
    CViewContext::current()->release(m_136);
}
