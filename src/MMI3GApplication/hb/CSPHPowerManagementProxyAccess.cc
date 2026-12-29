/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPHPowerManagementProxy6notifyEjjiP16CHBProxyListener=0x0919d5dc _ZN24CSPHPowerManagementProxy12releaseProxyEPKci=0x0919d230 _ZN24CSPHPowerManagementProxy11s_interfaceE=0x099d8980 _ZN24CSPHPowerManagementProxy11isAvailableEPKc=0x0919d254 _ZN24CSPHPowerManagementProxy7releaseEv=0x0919d2e4 _ZN24CSPHPowerManagementProxy7releaseEP16CHBProxyListener=0x0919d2fc _ZN24CSPHPowerManagementProxy16requestAttributeEjP16CHBProxyListener=0x0919d344 _ZN24CSPHPowerManagementProxy11unsubscribeEjP16CHBProxyListener=0x0919d358 _ZN24CSPHPowerManagementProxy14unsubscribeAllEP16CHBProxyListener=0x0919d36c */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHPowerManagementProxy : public CHBProxyBase {
public:
    CSPHPowerManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHPowerManagementProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0919d594");
    static const char s_interface[];
};

void CSPHPowerManagementProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHPowerManagementProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHPowerManagementProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHPowerManagementProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHPowerManagementProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHPowerManagementProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHPowerManagementProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHPowerManagementProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
