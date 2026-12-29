/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHBluetoothProxy6notifyEjjiP16CHBProxyListener=0x09136534 _ZN18CSPHBluetoothProxy12releaseProxyEPKci=0x09135d20 _ZN18CSPHBluetoothProxy11s_interfaceE=0x099d2a64 _ZN18CSPHBluetoothProxy11isAvailableEPKc=0x09135d44 _ZN18CSPHBluetoothProxy8getProxyEPKc=0x09135d60 _ZN18CSPHBluetoothProxy6createEPKcRK10CHBChannel=0x09136804 _ZN18CSPHBluetoothProxy12connectProxyEPKcP16CHBProxyListener=0x09135d8c _ZN18CSPHBluetoothProxy7releaseEv=0x09135dd4 _ZN18CSPHBluetoothProxy7releaseEP16CHBProxyListener=0x09135dec _ZN18CSPHBluetoothProxy16requestAttributeEjP16CHBProxyListener=0x09135e34 _ZN18CSPHBluetoothProxy11unsubscribeEjP16CHBProxyListener=0x09135e48 _ZN18CSPHBluetoothProxy14unsubscribeAllEP16CHBProxyListener=0x09135e5c */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHBluetoothProxy : public CHBProxyBase {
public:
    CSPHBluetoothProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHBluetoothProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    static CSPHBluetoothProxy *getProxy(const char *name);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091364ec");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPHBluetoothProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHBluetoothProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

CSPHBluetoothProxy *CSPHBluetoothProxy::getProxy(const char *name)
{
    return static_cast<CSPHBluetoothProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHBluetoothProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSPHBluetoothProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHBluetoothProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHBluetoothProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHBluetoothProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHBluetoothProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHBluetoothProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
