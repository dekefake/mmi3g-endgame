/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSPHKeyPanelProxy6notifyEjjiP16CHBProxyListener=0x0870848c _ZN17CSPHKeyPanelProxy12releaseProxyEPKci=0x0870810c _ZN17CSPHKeyPanelProxy11s_interfaceE=0x095d7770 _ZN17CSPHKeyPanelProxy11isAvailableEPKc=0x08708130 _ZN17CSPHKeyPanelProxy7releaseEv=0x08708190 _ZN17CSPHKeyPanelProxy16requestAttributeEjP16CHBProxyListener=0x087081d8 _ZN17CSPHKeyPanelProxy11unsubscribeEjP16CHBProxyListener=0x087081ec _ZN17CSPHKeyPanelProxy14unsubscribeAllEP16CHBProxyListener=0x08708200 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHKeyPanelProxy : public CHBProxyBase {
public:
    CSPHKeyPanelProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHKeyPanelProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08708444");
    static const char s_interface[];
};

void CSPHKeyPanelProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHKeyPanelProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHKeyPanelProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHKeyPanelProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHKeyPanelProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHKeyPanelProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHKeyPanelProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
