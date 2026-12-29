/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSGSNavProxy6notifyEjjiP16CHBProxyListener=0x08dd00e4 _ZN12CSGSNavProxy16requestAttributeEjP16CHBProxyListener=0x08dcfb7c */
#include "CHBProxyBase.h"

class CSGSNavProxy : public CHBProxyBase {
public:
    CSGSNavProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGSNavProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08dd009c");
};

void CSGSNavProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGSNavProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
