/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHMlDeviceInfoProxy6notifyEjjiP16CHBProxyListener=0x09081e0c _ZN21CSPHMlDeviceInfoProxy12releaseProxyEPKci=0x09081bf4 _ZN21CSPHMlDeviceInfoProxy11s_interfaceE=0x0998e910 _ZN21CSPHMlDeviceInfoProxy16requestAttributeEjP16CHBProxyListener=0x09081c8c _ZN21CSPHMlDeviceInfoProxy14unsubscribeAllEP16CHBProxyListener=0x09081ca0 */
#include "CHBProxyBase.h"

class CSPHMlDeviceInfoProxy : public CHBProxyBase {
public:
    CSPHMlDeviceInfoProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHMlDeviceInfoProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09081dc4");
    static const char s_interface[];
};

void CSPHMlDeviceInfoProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSPHMlDeviceInfoProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHMlDeviceInfoProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHMlDeviceInfoProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
