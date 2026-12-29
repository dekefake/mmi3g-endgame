/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN14CDSIShellProxyC1Eii=0x08705b40 _ZTV14CDSIShellProxy=0x095d73fc */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08705ae8");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CDSIShellProxy : public CHBClient {
public:
    CDSIShellProxy(int a, int b);
    virtual ~CDSIShellProxy();

private:
    int m_requests[6];
};

CDSIShellProxy::CDSIShellProxy(int a, int b)
    : CHBClient(a, b, 3, attributeInfo(), 0, m_requests)
{
}

CDSIShellProxy *createCDSIShellProxy(int a, int b) __asm__("FUN_08705b90");

CDSIShellProxy *createCDSIShellProxy(int a, int b)
{
    return new CDSIShellProxy(a, b);
}
