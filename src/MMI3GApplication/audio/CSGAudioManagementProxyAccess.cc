/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGAudioManagementProxy6notifyEjjiP16CHBProxyListener=0x0839128c _ZN23CSGAudioManagementProxy12releaseProxyEPKci=0x08390738 _ZN23CSGAudioManagementProxy11s_interfaceE=0x094e7568 _ZN23CSGAudioManagementProxy8getProxyEPKc=0x0839075c _ZN23CSGAudioManagementProxy6createEPKcRK10CHBChannel=0x083914ec _ZN23CSGAudioManagementProxy12connectProxyEPKcP16CHBProxyListener=0x083907b4 _ZN23CSGAudioManagementProxy7releaseEv=0x083907fc _ZN23CSGAudioManagementProxy7releaseEP16CHBProxyListener=0x08390814 _ZN23CSGAudioManagementProxy16requestAttributeEjP16CHBProxyListener=0x0839085c _ZN23CSGAudioManagementProxy11unsubscribeEjP16CHBProxyListener=0x08390870 _ZN23CSGAudioManagementProxy14unsubscribeAllEP16CHBProxyListener=0x08390884 */
#include "CHBProxyBase.h"

class CSGAudioManagementProxy : public CHBProxyBase {
public:
    CSGAudioManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGAudioManagementProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static CSGAudioManagementProxy *getProxy(const char *name);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08391244");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGAudioManagementProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

CSGAudioManagementProxy *CSGAudioManagementProxy::getProxy(const char *name)
{
    return static_cast<CSGAudioManagementProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGAudioManagementProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSGAudioManagementProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGAudioManagementProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSGAudioManagementProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGAudioManagementProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGAudioManagementProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGAudioManagementProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
