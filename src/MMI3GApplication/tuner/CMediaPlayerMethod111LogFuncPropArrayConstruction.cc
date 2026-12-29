/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV44CMediaPlayerMethod111LogFuncPropUnclassified=0x099e0e68 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN44CMediaPlayerMethod111LogFuncPropUnclassifiedD0Ev=0x09204ea8 _ZdlPv=0x0807e414 _ZTV45CMediaPlayerMethod111LogFuncPropUnclassified2=0x099e0f48 _ZN45CMediaPlayerMethod111LogFuncPropUnclassified2D0Ev=0x09205298 _ZTV38CMediaPlayerMethod111LogFuncPropSingle=0x099e1028 _ZN20CHBLogFuncPropSingleD2Ev=0x08186f34 _ZN38CMediaPlayerMethod111LogFuncPropSingleD0Ev=0x092056c4 _ZTV45CMediaPlayerMethod111LogFuncPropUnclassified3=0x099e1178 _ZN45CMediaPlayerMethod111LogFuncPropUnclassified3D0Ev=0x09205e94 _ZTV38CMediaPlayerMethod111LogFuncPropArray2=0x099e158c _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN19CHBLogFuncPropArrayD2Ev=0x08c628dc _ZN38CMediaPlayerMethod111LogFuncPropArray2D0Ev=0x09206f98 _ZTV37CMediaPlayerMethod111LogFuncPropArray=0x099e151c _ZN37CMediaPlayerMethod111LogFuncPropArrayD0Ev=0x09207120 */

#pragma interface

class CMostConnection;

class CHBLogFuncPropArray {
public:
    virtual ~CHBLogFuncPropArray();

    int m_4[33];
};

class CHBLogFuncPropSingle {
public:
    virtual ~CHBLogFuncPropSingle();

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

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CMediaPlayerMethod111LogFuncPropArray : public CHBLogFuncPropArray {
public:
    virtual ~CMediaPlayerMethod111LogFuncPropArray();

    CMostConnection *m_136;
    int m_140[75];
    CHBParaTag m_440;
    int m_444[5];
    CHBParaTag m_464;
    int m_468[5];
    CHBParaTag m_488;
    int m_492[5];
    CHBParaTag m_512;
    int m_516[5];
    CHBParaTag m_536;
    int m_540[5];
    CHBParaTag m_560;
    int m_564[5];
    CHBParaTag m_584;
    int m_588[5];
    CHBParaTag m_608;
    int m_612[5];
    CHBParaTag m_632;
    int m_636[5];
    CHBParaTag m_656;
    int m_660[5];
    CHBRecordColumn m_680;
};

class CMediaPlayerMethod111LogFuncPropArray2 : public CHBLogFuncPropArray {
public:
    virtual ~CMediaPlayerMethod111LogFuncPropArray2();

    CMostConnection *m_136;
    int m_140[75];
    CHBParaTag m_440;
    int m_444[5];
    CHBParaTag m_464;
    int m_468[5];
    CHBParaTag m_488;
    int m_492[5];
    CHBParaTag m_512;
    int m_516[5];
    CHBParaTag m_536;
    int m_540[5];
    CHBParaTag m_560;
    int m_564[5];
    CHBParaTag m_584;
    int m_588[5];
    CHBParaTag m_608;
    int m_612[5];
    CHBParaTag m_632;
    int m_636[5];
    CHBParaTag m_656;
    int m_660[5];
    CHBRecordColumn m_680;
};

class CMediaPlayerMethod111LogFuncPropSingle : public CHBLogFuncPropSingle {
public:
    virtual ~CMediaPlayerMethod111LogFuncPropSingle();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CMediaPlayerMethod111LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    virtual ~CMediaPlayerMethod111LogFuncPropUnclassified();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CMediaPlayerMethod111LogFuncPropUnclassified2 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CMediaPlayerMethod111LogFuncPropUnclassified2();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CMediaPlayerMethod111LogFuncPropUnclassified3 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CMediaPlayerMethod111LogFuncPropUnclassified3();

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

CMediaPlayerMethod111LogFuncPropUnclassified::~CMediaPlayerMethod111LogFuncPropUnclassified()
{
    CViewContext::current()->release(m_136);
}

CMediaPlayerMethod111LogFuncPropUnclassified2::~CMediaPlayerMethod111LogFuncPropUnclassified2()
{
    CViewContext::current()->release(m_136);
}

CMediaPlayerMethod111LogFuncPropSingle::~CMediaPlayerMethod111LogFuncPropSingle()
{
    CViewContext::current()->release(m_136);
}

CMediaPlayerMethod111LogFuncPropUnclassified3::~CMediaPlayerMethod111LogFuncPropUnclassified3()
{
    CViewContext::current()->release(m_136);
}

CMediaPlayerMethod111LogFuncPropArray2::~CMediaPlayerMethod111LogFuncPropArray2()
{
    CViewContext::current()->release(m_136);
}

CMediaPlayerMethod111LogFuncPropArray::~CMediaPlayerMethod111LogFuncPropArray()
{
    CViewContext::current()->release(m_136);
}
