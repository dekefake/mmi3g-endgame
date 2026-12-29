/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSGBluetoothProxy6notifyEjjiP16CHBProxyListener=0x08fb33f0 _ZN17CSGBluetoothProxy12releaseProxyEPKci=0x08fb28d0 _ZN17CSGBluetoothProxy11s_interfaceE=0x09951e38 _ZN17CSGBluetoothProxy8getProxyEPKc=0x08fb28f4 _ZN17CSGBluetoothProxy6createEPKcRK10CHBChannel=0x08fb36ec _ZN17CSGBluetoothProxy7releaseEv=0x08fb2938 _ZN17CSGBluetoothProxy16requestAttributeEjP16CHBProxyListener=0x08fb2980 _ZN17CSGBluetoothProxy14unsubscribeAllEP16CHBProxyListener=0x08fb2994 */
#include "CHBProxyBase.h"

class CSGBluetoothProxy : public CHBProxyBase {
public:
    CSGBluetoothProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGBluetoothProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSGBluetoothProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08fb33a8");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGBluetoothProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSGBluetoothProxy *CSGBluetoothProxy::getProxy(const char *name)
{
    return static_cast<CSGBluetoothProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGBluetoothProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGBluetoothProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGBluetoothProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGBluetoothProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
