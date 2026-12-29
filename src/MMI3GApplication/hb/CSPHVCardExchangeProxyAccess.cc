/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHVCardExchangeProxy6notifyEjjiP16CHBProxyListener=0x091c4b78 _ZN22CSPHVCardExchangeProxy11isAvailableEPKc=0x091c4754 _ZN22CSPHVCardExchangeProxy11s_interfaceE=0x099dacb4 _ZN22CSPHVCardExchangeProxy7releaseEv=0x091c479c _ZN22CSPHVCardExchangeProxy16requestAttributeEjP16CHBProxyListener=0x091c47e4 _ZN22CSPHVCardExchangeProxy11unsubscribeEjP16CHBProxyListener=0x091c47f8 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHVCardExchangeProxy : public CHBProxyBase {
public:
    CSPHVCardExchangeProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHVCardExchangeProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091c4b30");
    static const char s_interface[];
};

int CSPHVCardExchangeProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHVCardExchangeProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHVCardExchangeProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHVCardExchangeProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHVCardExchangeProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
