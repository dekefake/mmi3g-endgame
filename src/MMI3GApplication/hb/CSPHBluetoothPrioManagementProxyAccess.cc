/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN32CSPHBluetoothPrioManagementProxy6notifyEjjiP16CHBProxyListener=0x0913be7c _ZN32CSPHBluetoothPrioManagementProxy12releaseProxyEPKci=0x0913bc20 _ZN32CSPHBluetoothPrioManagementProxy11s_interfaceE=0x099d30a0 _ZN32CSPHBluetoothPrioManagementProxy8getProxyEPKc=0x0913bc44 _ZN32CSPHBluetoothPrioManagementProxy6createEPKcRK10CHBChannel=0x0913bf94 _ZN32CSPHBluetoothPrioManagementProxy12connectProxyEPKcP16CHBProxyListener=0x0913bc70 _ZN32CSPHBluetoothPrioManagementProxy7releaseEv=0x0913bcb8 _ZN32CSPHBluetoothPrioManagementProxy7releaseEP16CHBProxyListener=0x0913bcd0 _ZN32CSPHBluetoothPrioManagementProxy16requestAttributeEjP16CHBProxyListener=0x0913bd18 _ZN32CSPHBluetoothPrioManagementProxy11unsubscribeEjP16CHBProxyListener=0x0913bd2c _ZN32CSPHBluetoothPrioManagementProxy14unsubscribeAllEP16CHBProxyListener=0x0913bd40 */
#include "CHBProxyBase.h"

class CSPHBluetoothPrioManagementProxy : public CHBProxyBase {
public:
    CSPHBluetoothPrioManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHBluetoothPrioManagementProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSPHBluetoothPrioManagementProxy *getProxy(const char *name);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0913be34");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPHBluetoothPrioManagementProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSPHBluetoothPrioManagementProxy *CSPHBluetoothPrioManagementProxy::getProxy(const char *name)
{
    return static_cast<CSPHBluetoothPrioManagementProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHBluetoothPrioManagementProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSPHBluetoothPrioManagementProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHBluetoothPrioManagementProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHBluetoothPrioManagementProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHBluetoothPrioManagementProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHBluetoothPrioManagementProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHBluetoothPrioManagementProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
