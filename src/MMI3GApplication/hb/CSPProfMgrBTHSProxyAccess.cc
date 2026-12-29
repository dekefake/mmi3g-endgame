/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPProfMgrBTHSProxy6notifyEjjiP16CHBProxyListener=0x091d1908 _ZN19CSPProfMgrBTHSProxy12connectProxyEPKcP16CHBProxyListener=0x091d1740 _ZN19CSPProfMgrBTHSProxy11s_interfaceE=0x099dbdb8 _ZN19CSPProfMgrBTHSProxy6createEPKcRK10CHBChannel=0x091d19f8 _ZN19CSPProfMgrBTHSProxy7releaseEP16CHBProxyListener=0x091d1770 _ZN19CSPProfMgrBTHSProxy14unsubscribeAllEP16CHBProxyListener=0x091d17b8 */
#include "CHBProxyBase.h"

class CSPProfMgrBTHSProxy : public CHBProxyBase {
public:
    CSPProfMgrBTHSProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPProfMgrBTHSProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void connectProxy(const char *name, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091d18c0");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPProfMgrBTHSProxy::connectProxy(const char *name, CHBProxyListener *listener)
{
    hbConnectProxy(s_interface, name, create, listener, 1);
}

void CSPProfMgrBTHSProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPProfMgrBTHSProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPProfMgrBTHSProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
