/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CRACFunctioncff=0x09976758 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN15CRACFunctioncffD0Ev=0x09001470 _ZdlPv=0x0807e414 _ZTV15CRACFunctione00=0x099767c8 _ZN15CRACFunctione00D0Ev=0x090016c4 */

#pragma interface

class CMostConnection;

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

class CRACFunctioncff : public CHBLogFuncPropUnclassified {
public:
    virtual ~CRACFunctioncff();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CRACFunctione00 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CRACFunctione00();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CRACFunctioncff::~CRACFunctioncff()
{
    CViewContext::current()->release(m_136);
}

CRACFunctione00::~CRACFunctione00()
{
    CViewContext::current()->release(m_136);
}
