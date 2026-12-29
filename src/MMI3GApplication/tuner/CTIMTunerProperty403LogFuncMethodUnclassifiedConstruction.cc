/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV45CTIMTunerProperty403LogFuncMethodUnclassified=0x099e1df4 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN45CTIMTunerProperty403LogFuncMethodUnclassifiedD0Ev=0x0920c238 _ZdlPv=0x0807e414 */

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

class CTIMTunerProperty403LogFuncMethodUnclassified : public CHBLogFuncMethodUnclassified {
public:
    virtual ~CTIMTunerProperty403LogFuncMethodUnclassified();

private:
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

CTIMTunerProperty403LogFuncMethodUnclassified::~CTIMTunerProperty403LogFuncMethodUnclassified()
{
    CViewContext::current()->release(m_136);
}
