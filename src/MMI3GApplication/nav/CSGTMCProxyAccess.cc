/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSGTMCProxy6notifyEjjiP16CHBProxyListener=0x08da4a60 _ZN11CSGTMCProxy7releaseEv=0x08da4914 _ZN11CSGTMCProxy16requestAttributeEjP16CHBProxyListener=0x08da495c */
#include "CHBProxyBase.h"

class CSGTMCProxy : public CHBProxyBase {
public:
    CSGTMCProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTMCProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08da4a18");
};

void CSGTMCProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGTMCProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGTMCProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
