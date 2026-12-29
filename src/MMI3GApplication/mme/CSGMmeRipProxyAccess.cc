/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSGMmeRipProxy6notifyEjjiP16CHBProxyListener=0x0845c5a4 _ZN14CSGMmeRipProxy8getProxyEPKc=0x0845bd9c _ZN14CSGMmeRipProxy11s_interfaceE=0x0951c8b4 _ZN14CSGMmeRipProxy6createEPKcRK10CHBChannel=0x0845c46c _ZN14CSGMmeRipProxy7releaseEv=0x0845bdc8 _ZN14CSGMmeRipProxy16requestAttributeEjP16CHBProxyListener=0x0845be10 _ZN14CSGMmeRipProxy14unsubscribeAllEP16CHBProxyListener=0x0845be24 */
#include "CHBProxyBase.h"

class CSGMmeRipProxy : public CHBProxyBase {
public:
    CSGMmeRipProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMmeRipProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static CSGMmeRipProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0845c55c");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

CSGMmeRipProxy *CSGMmeRipProxy::getProxy(const char *name)
{
    return static_cast<CSGMmeRipProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGMmeRipProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGMmeRipProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGMmeRipProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGMmeRipProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
