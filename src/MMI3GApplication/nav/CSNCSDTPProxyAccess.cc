/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CSNCSDTPProxy7releaseEv=0x08e4bb78 _ZN13CSNCSDTPProxy16requestAttributeEjP16CHBProxyListener=0x08e4bbc0 _ZN13CSNCSDTPProxy14unsubscribeAllEP16CHBProxyListener=0x08e4bbd4 */
#include "CHBProxyBase.h"

class CSNCSDTPProxy : public CHBProxyBase {
public:
    CSNCSDTPProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSNCSDTPProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCSDTPProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCSDTPProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
