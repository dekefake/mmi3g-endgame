/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHUsbDeviceInfoProxy6notifyEjjiP16CHBProxyListener=0x090828d0 _ZN22CSPHUsbDeviceInfoProxy12releaseProxyEPKci=0x090826b0 _ZN22CSPHUsbDeviceInfoProxy11s_interfaceE=0x0998e9f8 _ZN22CSPHUsbDeviceInfoProxy16requestAttributeEjP16CHBProxyListener=0x09082748 _ZN22CSPHUsbDeviceInfoProxy14unsubscribeAllEP16CHBProxyListener=0x0908275c */
#include "CHBProxyBase.h"

class CSPHUsbDeviceInfoProxy : public CHBProxyBase {
public:
    CSPHUsbDeviceInfoProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHUsbDeviceInfoProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09082888");
    static const char s_interface[];
};

void CSPHUsbDeviceInfoProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHUsbDeviceInfoProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHUsbDeviceInfoProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHUsbDeviceInfoProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
