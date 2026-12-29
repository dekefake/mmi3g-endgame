/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CHBLogFuncVersion=0x09808458 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN17CHBLogFuncVersionD0Ev=0x08c7da40 _ZdlPv=0x0807e414 _ZTV27CHBLogFuncSearchArrayWindow=0x098084c8 _ZN29CLogFuncSearchArrayWindowDataD1Ev=0x08c7ddb0 _ZN13CHBParaStringD1Ev=0x08c57098 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN27CHBLogFuncSearchArrayWindowD1Ev=0x08c7de5c _ZN27CHBLogFuncSearchArrayWindowD0Ev=0x08c7ddc8 */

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

class CLogFuncSearchArrayWindowData {
public:
    ~CLogFuncSearchArrayWindowData();

    int m_0;
};

class CHBParaString {
public:
    ~CHBParaString();

    int m_0;
};

class CHBParaTag {
public:
    ~CHBParaTag();

    int m_0;
};

class CHBLogFuncSearchArrayWindow : public CHBLogFuncMethodUnclassified {
public:
    virtual ~CHBLogFuncSearchArrayWindow();

    CMostConnection *m_136;
    int m_140[73];
    CHBParaTag m_432;
    int m_436[5];
    CHBParaTag m_456;
    int m_460[5];
    CHBParaTag m_480;
    int m_484[5];
    CHBParaString m_504;
    int m_508[11];
    CLogFuncSearchArrayWindowData m_552;
};

class CHBLogFuncVersion : public CHBLogFuncPropUnclassified {
public:
    virtual ~CHBLogFuncVersion();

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

CHBLogFuncVersion::~CHBLogFuncVersion()
{
    CViewContext::current()->release(m_136);
}

CHBLogFuncSearchArrayWindow::~CHBLogFuncSearchArrayWindow()
{
    CViewContext::current()->release(m_136);
}
