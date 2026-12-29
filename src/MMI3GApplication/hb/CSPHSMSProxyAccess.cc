/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSPHSMSProxy6notifyEjjiP16CHBProxyListener=0x091a86b8 _ZN12CSPHSMSProxy11isAvailableEPKc=0x091a8090 _ZN12CSPHSMSProxy11s_interfaceE=0x099d9560 _ZN12CSPHSMSProxy8getProxyEPKc=0x091a80ac _ZN12CSPHSMSProxy6createEPKcRK10CHBChannel=0x091a88a4 _ZN12CSPHSMSProxy12connectProxyEPKcP16CHBProxyListener=0x091a80d8 _ZN12CSPHSMSProxy7releaseEv=0x091a8108 _ZN12CSPHSMSProxy7releaseEP16CHBProxyListener=0x091a8120 _ZN12CSPHSMSProxy16requestAttributeEjP16CHBProxyListener=0x091a8168 _ZN12CSPHSMSProxy11unsubscribeEjP16CHBProxyListener=0x091a817c _ZN12CSPHSMSProxy14unsubscribeAllEP16CHBProxyListener=0x091a8190 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHSMSProxy : public CHBProxyBase {
public:
    CSPHSMSProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHSMSProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    static CSPHSMSProxy *getProxy(const char *name);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091a8670");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

int CSPHSMSProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

CSPHSMSProxy *CSPHSMSProxy::getProxy(const char *name)
{
    return static_cast<CSPHSMSProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHSMSProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSPHSMSProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHSMSProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHSMSProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHSMSProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHSMSProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHSMSProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
