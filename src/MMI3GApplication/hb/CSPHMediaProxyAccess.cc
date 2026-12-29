/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSPHMediaProxy6notifyEjjiP16CHBProxyListener=0x09185db4 _ZN14CSPHMediaProxy12releaseProxyEPKci=0x0918543c _ZN14CSPHMediaProxy11s_interfaceE=0x099d6fc8 _ZN14CSPHMediaProxy11isAvailableEPKc=0x09185460 _ZN14CSPHMediaProxy8getProxyEPKc=0x0918547c _ZN14CSPHMediaProxy6createEPKcRK10CHBChannel=0x091860e8 _ZN14CSPHMediaProxy7releaseEv=0x091854c0 _ZN14CSPHMediaProxy16requestAttributeEjP16CHBProxyListener=0x09185508 _ZN14CSPHMediaProxy11unsubscribeEjP16CHBProxyListener=0x0918551c _ZN14CSPHMediaProxy14unsubscribeAllEP16CHBProxyListener=0x09185530 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHMediaProxy : public CHBProxyBase {
public:
    CSPHMediaProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMediaProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    static CSPHMediaProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09185d6c");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPHMediaProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHMediaProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

CSPHMediaProxy *CSPHMediaProxy::getProxy(const char *name)
{
    return static_cast<CSPHMediaProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHMediaProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHMediaProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHMediaProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHMediaProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHMediaProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
