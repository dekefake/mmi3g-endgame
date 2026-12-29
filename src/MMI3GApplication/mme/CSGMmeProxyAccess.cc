/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSGMmeProxy6notifyEjjiP16CHBProxyListener=0x08466048 _ZN11CSGMmeProxy12releaseProxyEPKci=0x08465a90 _ZN11CSGMmeProxy11s_interfaceE=0x0951d0a0 _ZN11CSGMmeProxy8getProxyEPKc=0x08465ab4 _ZN11CSGMmeProxy6createEPKcRK10CHBChannel=0x0846616c _ZN11CSGMmeProxy7releaseEv=0x08465af8 _ZN11CSGMmeProxy16requestAttributeEjP16CHBProxyListener=0x08465b40 _ZN11CSGMmeProxy11unsubscribeEjP16CHBProxyListener=0x08465b54 _ZN11CSGMmeProxy14unsubscribeAllEP16CHBProxyListener=0x08465b68 */
#include "CHBProxyBase.h"

class CSGMmeProxy : public CHBProxyBase {
public:
    CSGMmeProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMmeProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSGMmeProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08466000");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGMmeProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSGMmeProxy *CSGMmeProxy::getProxy(const char *name)
{
    return static_cast<CSGMmeProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGMmeProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGMmeProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGMmeProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGMmeProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGMmeProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
