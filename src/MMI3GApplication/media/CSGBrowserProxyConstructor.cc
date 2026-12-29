/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN15CSGBrowserProxyC1Eii=0x08f6a858 _ZTV15CSGBrowserProxy=0x09930f64 _ZN16CSGBrowserWindowC1Ev=0x08f66b88 _ZN18CBrowserHttpStatusC1Ev=0x08f66bda */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08f6a7fc");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CSGBrowserWindow {
    CSGBrowserWindow();

    int m_0[2];
};

struct CBrowserHttpStatus {
    CBrowserHttpStatus();

    int m_0[2];
};

class CSGBrowserProxy : public CHBClient {
public:
    CSGBrowserProxy(int a, int b);
    virtual ~CSGBrowserProxy();

private:
    CSGBrowserWindow m_100;
    CBrowserHttpStatus m_108;
    int m_versions[2];
    int m_requests[20];
    CHBString m_204;
    CHBString m_208;
    int m_212[6];
};

CSGBrowserProxy::CSGBrowserProxy(int a, int b)
    : CHBClient(a, b, 58, attributeInfo(), m_versions, m_requests)
{
}

CSGBrowserProxy *createCSGBrowserProxy(int a, int b) __asm__("FUN_08f6a8d0");

CSGBrowserProxy *createCSGBrowserProxy(int a, int b)
{
    return new CSGBrowserProxy(a, b);
}
