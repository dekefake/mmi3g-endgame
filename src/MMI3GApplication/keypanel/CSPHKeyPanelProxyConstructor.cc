/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN17CSPHKeyPanelProxyC1Eii=0x08708304 _ZTV17CSPHKeyPanelProxy=0x095d7754 _ZN9CKeyEventC1Ev=0x087078f4 _ZN13CEncoderEventC1Ev=0x0870794e */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_087082b4");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CKeyEvent {
    CKeyEvent();

    int m_0[3];
};

struct CEncoderEvent {
    CEncoderEvent();

    int m_0[3];
};

class CSPHKeyPanelProxy : public CHBClient {
public:
    CSPHKeyPanelProxy(int a, int b);
    virtual ~CSPHKeyPanelProxy();

private:
    CKeyEvent m_100;
    CEncoderEvent m_112;
    int m_versions[2];
};

CSPHKeyPanelProxy::CSPHKeyPanelProxy(int a, int b)
    : CHBClient(a, b, 3, attributeInfo(), m_versions, 0)
{
}

CSPHKeyPanelProxy *createCSPHKeyPanelProxy(int a, int b) __asm__("FUN_0870836c");

CSPHKeyPanelProxy *createCSPHKeyPanelProxy(int a, int b)
{
    return new CSPHKeyPanelProxy(a, b);
}
