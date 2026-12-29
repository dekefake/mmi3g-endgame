/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CPDeviceAudiNetworkMaster=0x099e2b88 _ZN16CMostEventClientD2Ev=0x08182f1c _ZN25CPDeviceAudiNetworkMasterD1Ev=0x09211db0 _ZN25CPDeviceAudiNetworkMasterD0Ev=0x09211dd0 _ZdlPv=0x0807e414 _ZTV18CRemoteProperty200=0x099e2b9c _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN26CHBLogFuncPropUnclassifiedD2Ev=0x08186ef0 _ZN18CRemoteProperty200D0Ev=0x09211fb4 _ZTV18CRemoteProperty461=0x099e2f18 _ZN18CRemoteProperty461D0Ev=0x09212e98 _ZTV18CRemotePropertyCFF=0x099e32e0 _ZN18CRemotePropertyCFFD0Ev=0x09214150 _ZTV18CRemotePropertyE00=0x099e3350 _ZN18CRemotePropertyE00D0Ev=0x092143a4 _ZTV18CRemotePropertyF33=0x099e3970 _ZN18CRemotePropertyF33D0Ev=0x09215e1c _ZTV18CRemotePropertyF34=0x099e39e0 _ZN18CRemotePropertyF34D0Ev=0x092160d0 */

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

class CMostEventClient {
public:
    virtual ~CMostEventClient();
};

class CPDeviceAudiNetworkMaster : public CMostEventClient {
public:
    virtual ~CPDeviceAudiNetworkMaster();
};

class CRemoteProperty200 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CRemoteProperty200();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CRemoteProperty461 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CRemoteProperty461();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CRemotePropertyCFF : public CHBLogFuncPropUnclassified {
public:
    virtual ~CRemotePropertyCFF();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CRemotePropertyE00 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CRemotePropertyE00();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CRemotePropertyF33 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CRemotePropertyF33();

    CMostConnection *m_136;
    int m_140[71];
    CHBParaTag m_424;
    int m_428[5];
    CHBParaTag m_448;
    int m_452[5];
    CHBParaTag m_472;
};

class CRemotePropertyF34 : public CHBLogFuncPropUnclassified {
public:
    virtual ~CRemotePropertyF34();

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

CPDeviceAudiNetworkMaster::~CPDeviceAudiNetworkMaster()
{
}

CRemoteProperty200::~CRemoteProperty200()
{
    CViewContext::current()->release(m_136);
}

CRemoteProperty461::~CRemoteProperty461()
{
    CViewContext::current()->release(m_136);
}

CRemotePropertyCFF::~CRemotePropertyCFF()
{
    CViewContext::current()->release(m_136);
}

CRemotePropertyE00::~CRemotePropertyE00()
{
    CViewContext::current()->release(m_136);
}

CRemotePropertyF33::~CRemotePropertyF33()
{
    CViewContext::current()->release(m_136);
}

CRemotePropertyF34::~CRemotePropertyF34()
{
    CViewContext::current()->release(m_136);
}
