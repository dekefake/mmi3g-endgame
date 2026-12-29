/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPAudioManagementProxy6notifyEjjiP16CHBProxyListener=0x08396038 _ZN23CSPAudioManagementProxy12releaseProxyEPKci=0x08395300 _ZN23CSPAudioManagementProxy11s_interfaceE=0x094e7924 _ZN23CSPAudioManagementProxy8getProxyEPKc=0x08395324 _ZN23CSPAudioManagementProxy6createEPKcRK10CHBChannel=0x08395c88 _ZN23CSPAudioManagementProxy7releaseEv=0x08395368 _ZN23CSPAudioManagementProxy16requestAttributeEjP16CHBProxyListener=0x083953b0 _ZN23CSPAudioManagementProxy11unsubscribeEjP16CHBProxyListener=0x083953c4 _ZN23CSPAudioManagementProxy14unsubscribeAllEP16CHBProxyListener=0x083953d8 */
#include "CHBProxyBase.h"

class CSPAudioManagementProxy : public CHBProxyBase {
public:
    CSPAudioManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPAudioManagementProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSPAudioManagementProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08395ff0");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPAudioManagementProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSPAudioManagementProxy *CSPAudioManagementProxy::getProxy(const char *name)
{
    return static_cast<CSPAudioManagementProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPAudioManagementProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPAudioManagementProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPAudioManagementProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPAudioManagementProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPAudioManagementProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
