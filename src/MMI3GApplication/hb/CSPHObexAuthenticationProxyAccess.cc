/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CSPHObexAuthenticationProxy11isAvailableEPKc=0x09197174 _ZN27CSPHObexAuthenticationProxy11s_interfaceE=0x099d81f0 _ZN27CSPHObexAuthenticationProxy7releaseEv=0x091971bc _ZN27CSPHObexAuthenticationProxy16requestAttributeEjP16CHBProxyListener=0x09197204 _ZN27CSPHObexAuthenticationProxy11unsubscribeEjP16CHBProxyListener=0x09197218 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHObexAuthenticationProxy : public CHBProxyBase {
public:
    CSPHObexAuthenticationProxy(const char *key, const CHBChannel &channel);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    static const char s_interface[];
};

int CSPHObexAuthenticationProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHObexAuthenticationProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHObexAuthenticationProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHObexAuthenticationProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}
