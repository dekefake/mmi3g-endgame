/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CDSIAccessProxy6notifyEjjiP16CHBProxyListener=0x09088ee4 _ZN15CDSIAccessProxy12releaseProxyEPKci=0x09088be8 _ZN15CDSIAccessProxy11s_interfaceE=0x0998f1e4 _ZN15CDSIAccessProxy16requestAttributeEjP16CHBProxyListener=0x09088c80 */
#include "CHBProxyBase.h"

class CDSIAccessProxy : public CHBProxyBase {
public:
    CDSIAccessProxy(const char *key, const CHBChannel &channel);
    virtual ~CDSIAccessProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09088e9c");
    static const char s_interface[];
};

void CDSIAccessProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CDSIAccessProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CDSIAccessProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
