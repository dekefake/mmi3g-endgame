/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSGMediaDetectorProxy6notifyEjjiP16CHBProxyListener=0x08468918 _ZN21CSGMediaDetectorProxy11isAvailableEPKc=0x084687a8 _ZN21CSGMediaDetectorProxy11s_interfaceE=0x0951d384 _ZN21CSGMediaDetectorProxy12connectProxyEPKcP16CHBProxyListener=0x084687c4 _ZN21CSGMediaDetectorProxy6createEPKcRK10CHBChannel=0x08468aa4 _ZN21CSGMediaDetectorProxy7releaseEP16CHBProxyListener=0x084687f4 _ZN21CSGMediaDetectorProxy16requestAttributeEjP16CHBProxyListener=0x0846883c _ZN21CSGMediaDetectorProxy11unsubscribeEjP16CHBProxyListener=0x08468850 _ZN21CSGMediaDetectorProxy14unsubscribeAllEP16CHBProxyListener=0x08468864 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSGMediaDetectorProxy : public CHBProxyBase {
public:
    CSGMediaDetectorProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMediaDetectorProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_084688d0");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

int CSGMediaDetectorProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSGMediaDetectorProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSGMediaDetectorProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGMediaDetectorProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGMediaDetectorProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGMediaDetectorProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGMediaDetectorProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
