/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV43CBluetoothSessionMethod210LogFuncPropSingle=0x09974ad8 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN43CBluetoothSessionMethod210LogFuncPropSingleD0Ev=0x08ff65cc _ZdlPv=0x0807e414 _ZTV44CBluetoothSessionMethod210LogFuncPropSingle2=0x09974bb8 _ZN44CBluetoothSessionMethod210LogFuncPropSingle2D0Ev=0x08ff6a84 _ZTV51CBluetoothSessionMethod210LogFuncMethodUnclassified=0x09974de4 _ZN28CHBLogFuncMethodUnclassifiedD2Ev=0x08c64c44 _ZN51CBluetoothSessionMethod210LogFuncMethodUnclassifiedD0Ev=0x08ff79f4 _ZTV50CBluetoothSessionMethod210LogFuncPropUnclassified2=0x09975010 _ZN13CHBParaStringD1Ev=0x08c57098 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN50CBluetoothSessionMethod210LogFuncPropUnclassified2D0Ev=0x08ff86bc */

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

class CBluetoothSessionMethod210LogFuncMethodUnclassified : public CHBLogFuncMethodUnclassified {
public:
    virtual ~CBluetoothSessionMethod210LogFuncMethodUnclassified();

    CMostConnection *m_136;
    int m_140[73];
    CHBParaTag m_432;
    int m_436[5];
    CHBParaTag m_456;
    int m_460[5];
    CHBParaTag m_480;
};

class CHBLogFuncPropSingle {
public:
    virtual ~CHBLogFuncPropSingle();

    int m_4[33];
};

class CBluetoothSessionMethod210LogFuncPropSingle : public CHBLogFuncPropSingle {
public:
    virtual ~CBluetoothSessionMethod210LogFuncPropSingle();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CBluetoothSessionMethod210LogFuncPropSingle2 : public CHBLogFuncPropSingle {
public:
    virtual ~CBluetoothSessionMethod210LogFuncPropSingle2();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CHBLogFuncPropUnclassified {
public:
    virtual ~CHBLogFuncPropUnclassified();

    int m_4[33];
};

class CHBParaString {
public:
    ~CHBParaString();

    int m_0;
};

class CBluetoothSessionMethod210LogFuncPropUnclassified2 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CBluetoothSessionMethod210LogFuncPropUnclassified2();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaString m_424;
    int m_428[11];
    CHBParaString m_472;
    int m_476[11];
    CHBParaString m_520;
};

class CMostDevice {
public:
    void release(CMostConnection *connection) __asm__("FUN_08c59a58");
};

class CViewContext {
public:
    static CMostDevice *current() __asm__("FUN_08c59114");
};

CBluetoothSessionMethod210LogFuncPropSingle::~CBluetoothSessionMethod210LogFuncPropSingle()
{
    CViewContext::current()->release(m_136);
}

CBluetoothSessionMethod210LogFuncPropSingle2::~CBluetoothSessionMethod210LogFuncPropSingle2()
{
    CViewContext::current()->release(m_136);
}

CBluetoothSessionMethod210LogFuncMethodUnclassified::~CBluetoothSessionMethod210LogFuncMethodUnclassified()
{
    CViewContext::current()->release(m_136);
}

CBluetoothSessionMethod210LogFuncPropUnclassified2::~CBluetoothSessionMethod210LogFuncPropUnclassified2()
{
    CViewContext::current()->release(m_136);
}
