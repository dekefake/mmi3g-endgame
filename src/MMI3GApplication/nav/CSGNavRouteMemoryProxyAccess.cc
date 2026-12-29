/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSGNavRouteMemoryProxy6notifyEjjiP16CHBProxyListener=0x08dcca04 _ZN22CSGNavRouteMemoryProxy16requestAttributeEjP16CHBProxyListener=0x08dcc5e4 */
#include "CHBProxyBase.h"

class CSGNavRouteMemoryProxy : public CHBProxyBase {
public:
    CSGNavRouteMemoryProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGNavRouteMemoryProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08dcc9bc");
};

void CSGNavRouteMemoryProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGNavRouteMemoryProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
