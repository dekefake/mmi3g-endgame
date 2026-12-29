/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHPhonoConvProxy6notifyEjjiP16CHBProxyListener=0x091989fc _ZN18CSPHPhonoConvProxy11isAvailableEPKc=0x091986b4 _ZN18CSPHPhonoConvProxy11s_interfaceE=0x099d83e0 _ZN18CSPHPhonoConvProxy7releaseEv=0x091986fc _ZN18CSPHPhonoConvProxy16requestAttributeEjP16CHBProxyListener=0x09198744 _ZN18CSPHPhonoConvProxy11unsubscribeEjP16CHBProxyListener=0x09198758 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHPhonoConvProxy : public CHBProxyBase {
public:
    CSPHPhonoConvProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHPhonoConvProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091989b4");
    static const char s_interface[];
};

int CSPHPhonoConvProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHPhonoConvProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHPhonoConvProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHPhonoConvProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHPhonoConvProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
