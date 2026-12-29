/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CSyncFunctionFE2=0x09981a04 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN16CSyncFunctionFE2D0Ev=0x090403a4 _ZdlPv=0x0807e414 _ZTV16CSyncFunctionFE4=0x09981b2c _ZN16CSyncFunctionFE4D0Ev=0x09040aa8 */

#pragma interface

class CMostConnection;

class CHBLogFuncMethodUnclassified {
public:
    virtual ~CHBLogFuncMethodUnclassified();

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

class CSyncFunctionFE2 : public CHBLogFuncMethodUnclassified {
public:
    virtual ~CSyncFunctionFE2();

    CMostConnection *m_136;
    int m_140[73];
    CHBParaTag m_432;
    int m_436[5];
    CHBParaTag m_456;
    int m_460[5];
    CHBParaTag m_480;
};

class CSyncFunctionFE4 : public CHBLogFuncMethodUnclassified {
public:
    virtual ~CSyncFunctionFE4();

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

CSyncFunctionFE2::~CSyncFunctionFE2()
{
    CViewContext::current()->release(m_136);
}

CSyncFunctionFE4::~CSyncFunctionFE4()
{
    CViewContext::current()->release(m_136);
}
