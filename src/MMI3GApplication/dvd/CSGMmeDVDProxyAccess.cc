/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSGMmeDVDProxy6notifyEjjiP16CHBProxyListener=0x08459264 _ZN14CSGMmeDVDProxy12releaseProxyEPKci=0x08458ea0 _ZN14CSGMmeDVDProxy11s_interfaceE=0x0951c660 _ZN14CSGMmeDVDProxy8getProxyEPKc=0x08458ec4 _ZN14CSGMmeDVDProxy6createEPKcRK10CHBChannel=0x08459400 _ZN14CSGMmeDVDProxy7releaseEv=0x08458f08 _ZN14CSGMmeDVDProxy16requestAttributeEjP16CHBProxyListener=0x08458f50 _ZN14CSGMmeDVDProxy14unsubscribeAllEP16CHBProxyListener=0x08458f64 */
#include "CHBProxyBase.h"

class CSGMmeDVDProxy : public CHBProxyBase {
public:
    CSGMmeDVDProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMmeDVDProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSGMmeDVDProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0845921c");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGMmeDVDProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSGMmeDVDProxy *CSGMmeDVDProxy::getProxy(const char *name)
{
    return static_cast<CSGMmeDVDProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGMmeDVDProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGMmeDVDProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGMmeDVDProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGMmeDVDProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
