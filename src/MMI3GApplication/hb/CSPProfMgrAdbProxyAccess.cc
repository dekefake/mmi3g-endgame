/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPProfMgrAdbProxy6notifyEjjiP16CHBProxyListener=0x091cff9c _ZN18CSPProfMgrAdbProxy7releaseEP16CHBProxyListener=0x091cfc74 _ZN18CSPProfMgrAdbProxy16requestAttributeEjP16CHBProxyListener=0x091cfcbc _ZN18CSPProfMgrAdbProxy11unsubscribeEjP16CHBProxyListener=0x091cfcd0 _ZN18CSPProfMgrAdbProxy14unsubscribeAllEP16CHBProxyListener=0x091cfce4 */
#include "CHBProxyBase.h"

class CSPProfMgrAdbProxy : public CHBProxyBase {
public:
    CSPProfMgrAdbProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPProfMgrAdbProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091cff54");
};

void CSPProfMgrAdbProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPProfMgrAdbProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPProfMgrAdbProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPProfMgrAdbProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPProfMgrAdbProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
