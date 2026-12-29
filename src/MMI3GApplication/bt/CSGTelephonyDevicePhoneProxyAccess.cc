/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSGTelephonyDevicePhoneProxy6notifyEjjiP16CHBProxyListener=0x084d847c _ZN28CSGTelephonyDevicePhoneProxy12releaseProxyEPKci=0x084d78a4 _ZN28CSGTelephonyDevicePhoneProxy11s_interfaceE=0x0953ce84 _ZN28CSGTelephonyDevicePhoneProxy8getProxyEPKc=0x084d78c8 _ZN28CSGTelephonyDevicePhoneProxy6createEPKcRK10CHBChannel=0x084d874c _ZN28CSGTelephonyDevicePhoneProxy12connectProxyEPKcP16CHBProxyListener=0x084d78f4 _ZN28CSGTelephonyDevicePhoneProxy7releaseEv=0x084d793c _ZN28CSGTelephonyDevicePhoneProxy7releaseEP16CHBProxyListener=0x084d7954 _ZN28CSGTelephonyDevicePhoneProxy16requestAttributeEjP16CHBProxyListener=0x084d799c _ZN28CSGTelephonyDevicePhoneProxy11unsubscribeEjP16CHBProxyListener=0x084d79b0 _ZN28CSGTelephonyDevicePhoneProxy14unsubscribeAllEP16CHBProxyListener=0x084d79c4 */
#include "CHBProxyBase.h"

class CSGTelephonyDevicePhoneProxy : public CHBProxyBase {
public:
    CSGTelephonyDevicePhoneProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTelephonyDevicePhoneProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSGTelephonyDevicePhoneProxy *getProxy(const char *name);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_084d8434");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGTelephonyDevicePhoneProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSGTelephonyDevicePhoneProxy *CSGTelephonyDevicePhoneProxy::getProxy(const char *name)
{
    return static_cast<CSGTelephonyDevicePhoneProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGTelephonyDevicePhoneProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSGTelephonyDevicePhoneProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGTelephonyDevicePhoneProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGTelephonyDevicePhoneProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGTelephonyDevicePhoneProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGTelephonyDevicePhoneProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGTelephonyDevicePhoneProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
