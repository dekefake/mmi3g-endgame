/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CSPPersistenceEngineeringProxy7releaseEv=0x087068fc _ZN30CSPPersistenceEngineeringProxy16requestAttributeEjP16CHBProxyListener=0x08706944 _ZN30CSPPersistenceEngineeringProxy14unsubscribeAllEP16CHBProxyListener=0x08706958 */
#include "CHBProxyBase.h"

class CSPPersistenceEngineeringProxy : public CHBProxyBase {
public:
    CSPPersistenceEngineeringProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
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
