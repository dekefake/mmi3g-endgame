/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV46CDataDisplayProperty300LogFuncPropUnclassified=0x099e07c0 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN46CDataDisplayProperty300LogFuncPropUnclassifiedD0Ev=0x09202440 _ZdlPv=0x0807e414 _ZTV47CDataDisplayProperty300LogFuncPropUnclassified2=0x099e0830 _ZN47CDataDisplayProperty300LogFuncPropUnclassified2D0Ev=0x092026a4 _ZTV47CDataDisplayProperty300LogFuncPropUnclassified3=0x099e0c20 _ZN47CDataDisplayProperty300LogFuncPropUnclassified3D0Ev=0x092039b0 _ZTV29CDataDisplayProperty300LogDev=0x099e0d00 _ZN23CDataDisplayProperty405D1Ev=0x09203b64 _ZN33CDataDisplayProperty300LogDevDataD1Ev=0x09203948 _ZN23CDataDisplayProperty390D1Ev=0x092036b4 _ZN23CDataDisplayProperty3e4D1Ev=0x09203460 _ZN23CDataDisplayProperty3e2D1Ev=0x0920326c _ZN23CDataDisplayProperty3e0D1Ev=0x09203014 _ZN23CDataDisplayProperty3daD1Ev=0x09202e00 _ZN23CDataDisplayProperty3deD1Ev=0x09202c58 _ZN23CDataDisplayProperty3dcD1Ev=0x09202a4c _ZN23CDataDisplayProperty336D1Ev=0x09202858 _ZN34CDataDisplayProperty300LogDevData2D1Ev=0x0920263c _ZN34CDataDisplayProperty300LogDevData3D1Ev=0x092023d8 _ZN23CDataDisplayProperty302D1Ev=0x0920207c _ZN23CDataDisplayProperty300D1Ev=0x09201d2c _ZN13CHBLogDevBaseD2Ev=0x08c6ef34 _ZN29CDataDisplayProperty300LogDevD1Ev=0x09203c38 _ZN29CDataDisplayProperty300LogDevD0Ev=0x09203d50 */

#pragma interface

class CMostConnection;

class CDataDisplayProperty300 {
public:
    ~CDataDisplayProperty300();

    int m_0;
};

class CHBLogDevBase {
public:
    virtual ~CHBLogDevBase();

    int m_4[22];
};

class CDataDisplayProperty405 {
public:
    ~CDataDisplayProperty405();

    int m_0;
};

class CDataDisplayProperty300LogDevData {
public:
    ~CDataDisplayProperty300LogDevData();

    int m_0;
};

class CDataDisplayProperty390 {
public:
    ~CDataDisplayProperty390();

    int m_0;
};

class CDataDisplayProperty3e4 {
public:
    ~CDataDisplayProperty3e4();

    int m_0;
};

class CDataDisplayProperty3e2 {
public:
    ~CDataDisplayProperty3e2();

    int m_0;
};

class CDataDisplayProperty3e0 {
public:
    ~CDataDisplayProperty3e0();

    int m_0;
};

class CDataDisplayProperty3da {
public:
    ~CDataDisplayProperty3da();

    int m_0;
};

class CDataDisplayProperty3de {
public:
    ~CDataDisplayProperty3de();

    int m_0;
};

class CDataDisplayProperty3dc {
public:
    ~CDataDisplayProperty3dc();

    int m_0;
};

class CDataDisplayProperty336 {
public:
    ~CDataDisplayProperty336();

    int m_0;
};

class CDataDisplayProperty300LogDevData2 {
public:
    ~CDataDisplayProperty300LogDevData2();

    int m_0;
};

class CDataDisplayProperty300LogDevData3 {
public:
    ~CDataDisplayProperty300LogDevData3();

    int m_0;
};

class CDataDisplayProperty302 {
public:
    ~CDataDisplayProperty302();

    int m_0;
};

class CDataDisplayProperty300LogDev : public CHBLogDevBase {
public:
    virtual ~CDataDisplayProperty300LogDev();

    CDataDisplayProperty300 m_92;
    int m_96[129];
    CDataDisplayProperty302 m_612;
    int m_616[177];
    CDataDisplayProperty300LogDevData3 m_1324;
    int m_1328[123];
    CDataDisplayProperty300LogDevData2 m_1820;
    int m_1824[123];
    CDataDisplayProperty336 m_2316;
    int m_2320[111];
    CDataDisplayProperty3dc m_2764;
    int m_2768[128];
    CDataDisplayProperty3de m_3280;
    int m_3284[111];
    CDataDisplayProperty3da m_3728;
    int m_3732[105];
    CDataDisplayProperty3e0 m_4152;
    int m_4156[134];
    CDataDisplayProperty3e2 m_4692;
    int m_4696[111];
    CDataDisplayProperty3e4 m_5140;
    int m_5144[117];
    CDataDisplayProperty390 m_5612;
    int m_5616[139];
    CDataDisplayProperty300LogDevData m_6172;
    int m_6176[123];
    CDataDisplayProperty405 m_6668;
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

class CDataDisplayProperty300LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    virtual ~CDataDisplayProperty300LogFuncPropUnclassified();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CDataDisplayProperty300LogFuncPropUnclassified2 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CDataDisplayProperty300LogFuncPropUnclassified2();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CDataDisplayProperty300LogFuncPropUnclassified3 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CDataDisplayProperty300LogFuncPropUnclassified3();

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

CDataDisplayProperty300LogFuncPropUnclassified::~CDataDisplayProperty300LogFuncPropUnclassified()
{
    CViewContext::current()->release(m_136);
}

CDataDisplayProperty300LogFuncPropUnclassified2::~CDataDisplayProperty300LogFuncPropUnclassified2()
{
    CViewContext::current()->release(m_136);
}

CDataDisplayProperty300LogFuncPropUnclassified3::~CDataDisplayProperty300LogFuncPropUnclassified3()
{
    CViewContext::current()->release(m_136);
}

CDataDisplayProperty300LogDev::~CDataDisplayProperty300LogDev()
{
}
