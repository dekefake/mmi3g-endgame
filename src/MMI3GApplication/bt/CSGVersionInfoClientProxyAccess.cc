/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGVersionInfoClientProxy6notifyEjjiP16CHBProxyListener=0x08fba078 _ZN25CSGVersionInfoClientProxy12releaseProxyEPKci=0x08fb9e0c _ZN25CSGVersionInfoClientProxy11s_interfaceE=0x09952658 _ZN25CSGVersionInfoClientProxy7releaseEv=0x08fb9ea4 _ZN25CSGVersionInfoClientProxy7releaseEP16CHBProxyListener=0x08fb9ebc _ZN25CSGVersionInfoClientProxy16requestAttributeEjP16CHBProxyListener=0x08fb9f04 _ZN25CSGVersionInfoClientProxy11unsubscribeEjP16CHBProxyListener=0x08fb9f18 _ZN25CSGVersionInfoClientProxy14unsubscribeAllEP16CHBProxyListener=0x08fb9f2c */
#include "CHBProxyBase.h"

class CSGVersionInfoClientProxy : public CHBProxyBase {
public:
    CSGVersionInfoClientProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGVersionInfoClientProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08fba030");
    static const char s_interface[];
};

void CSGVersionInfoClientProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGVersionInfoClientProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGVersionInfoClientProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGVersionInfoClientProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGVersionInfoClientProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGVersionInfoClientProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGVersionInfoClientProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
