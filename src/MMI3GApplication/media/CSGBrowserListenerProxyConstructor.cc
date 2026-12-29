/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSGBrowserListenerProxyC1Eii=0x08f64a08 _ZTV23CSGBrowserListenerProxy=0x09930a88 */
#include "CHBString.h"

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08f649ac");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGBrowserListenerProxy : public CHBClient {
public:
    CSGBrowserListenerProxy(int a, int b);
    virtual ~CSGBrowserListenerProxy();

private:
    int m_requests[14];
    CHBString m_156;
    CHBString m_160;
    CHBString m_164;
    int m_168[3];
};

CSGBrowserListenerProxy::CSGBrowserListenerProxy(int a, int b)
    : CHBClient(a, b, 36, attributeInfo(), 0, m_requests)
{
}

CSGBrowserListenerProxy *createCSGBrowserListenerProxy(int a, int b) __asm__("FUN_08f64a6c");

CSGBrowserListenerProxy *createCSGBrowserListenerProxy(int a, int b)
{
    return new CSGBrowserListenerProxy(a, b);
}
