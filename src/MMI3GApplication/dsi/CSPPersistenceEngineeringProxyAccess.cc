/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CSPPersistenceEngineeringProxy6notifyEjjiP16CHBProxyListener=0x08706bc8 _ZN30CSPPersistenceEngineeringProxy7releaseEv=0x087068fc _ZN30CSPPersistenceEngineeringProxy16requestAttributeEjP16CHBProxyListener=0x08706944 _ZN30CSPPersistenceEngineeringProxy14unsubscribeAllEP16CHBProxyListener=0x08706958 */
#include "CHBProxyBase.h"

class CSPPersistenceEngineeringProxy : public CHBProxyBase {
public:
    CSPPersistenceEngineeringProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPPersistenceEngineeringProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08706b80");
};

void CSPPersistenceEngineeringProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPPersistenceEngineeringProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPPersistenceEngineeringProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPPersistenceEngineeringProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
