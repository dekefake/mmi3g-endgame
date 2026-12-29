/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGTelephonyDeviceDialUpProxy12connectProxyEPKcP16CHBProxyListener=0x08fdd188 _ZN29CSGTelephonyDeviceDialUpProxy11s_interfaceE=0x0996ff48 _ZN29CSGTelephonyDeviceDialUpProxy6createEPKcRK10CHBChannel=0x08fdd4f4 _ZN29CSGTelephonyDeviceDialUpProxy7releaseEP16CHBProxyListener=0x08fdd1b8 _ZN29CSGTelephonyDeviceDialUpProxy14unsubscribeAllEP16CHBProxyListener=0x08fdd200 */
#include "CHBProxyBase.h"

class CSGTelephonyDeviceDialUpProxy : public CHBProxyBase {
public:
    CSGTelephonyDeviceDialUpProxy(const char *key, const CHBChannel &channel);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGTelephonyDeviceDialUpProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSGTelephonyDeviceDialUpProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGTelephonyDeviceDialUpProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
