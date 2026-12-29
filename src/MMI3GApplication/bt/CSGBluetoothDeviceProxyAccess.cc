/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGBluetoothDeviceProxy6notifyEjjiP16CHBProxyListener=0x0848aa40 _ZN23CSGBluetoothDeviceProxy8getProxyEPKc=0x0848a580 _ZN23CSGBluetoothDeviceProxy11s_interfaceE=0x095237e8 _ZN23CSGBluetoothDeviceProxy6createEPKcRK10CHBChannel=0x0848ac48 _ZN23CSGBluetoothDeviceProxy12connectProxyEPKcP16CHBProxyListener=0x0848a5ac _ZN23CSGBluetoothDeviceProxy7releaseEP16CHBProxyListener=0x0848a5dc _ZN23CSGBluetoothDeviceProxy16requestAttributeEjP16CHBProxyListener=0x0848a624 _ZN23CSGBluetoothDeviceProxy11unsubscribeEjP16CHBProxyListener=0x0848a638 _ZN23CSGBluetoothDeviceProxy14unsubscribeAllEP16CHBProxyListener=0x0848a64c */
#include "CHBProxyBase.h"

class CSGBluetoothDeviceProxy : public CHBProxyBase {
public:
    CSGBluetoothDeviceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGBluetoothDeviceProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static CSGBluetoothDeviceProxy *getProxy(const char *name);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0848a9f8");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

CSGBluetoothDeviceProxy *CSGBluetoothDeviceProxy::getProxy(const char *name)
{
    return static_cast<CSGBluetoothDeviceProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGBluetoothDeviceProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSGBluetoothDeviceProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGBluetoothDeviceProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGBluetoothDeviceProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGBluetoothDeviceProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGBluetoothDeviceProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
