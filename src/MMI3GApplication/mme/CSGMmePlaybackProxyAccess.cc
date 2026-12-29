/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSGMmePlaybackProxy6notifyEjjiP16CHBProxyListener=0x0846290c _ZN19CSGMmePlaybackProxy12releaseProxyEPKci=0x08461f34 _ZN19CSGMmePlaybackProxy11s_interfaceE=0x0951cdac _ZN19CSGMmePlaybackProxy8getProxyEPKc=0x08461f58 _ZN19CSGMmePlaybackProxy6createEPKcRK10CHBChannel=0x08462b5c _ZN19CSGMmePlaybackProxy7releaseEv=0x08461f9c _ZN19CSGMmePlaybackProxy16requestAttributeEjP16CHBProxyListener=0x08461fe4 _ZN19CSGMmePlaybackProxy11unsubscribeEjP16CHBProxyListener=0x08461ff8 _ZN19CSGMmePlaybackProxy14unsubscribeAllEP16CHBProxyListener=0x0846200c */
#include "CHBProxyBase.h"

class CSGMmePlaybackProxy : public CHBProxyBase {
public:
    CSGMmePlaybackProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMmePlaybackProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSGMmePlaybackProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_084628c4");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGMmePlaybackProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSGMmePlaybackProxy *CSGMmePlaybackProxy::getProxy(const char *name)
{
    return static_cast<CSGMmePlaybackProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGMmePlaybackProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGMmePlaybackProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGMmePlaybackProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGMmePlaybackProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGMmePlaybackProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
