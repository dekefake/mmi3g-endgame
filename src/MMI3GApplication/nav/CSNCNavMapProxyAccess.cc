/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSNCNavMapProxy6notifyEjjiP16CHBProxyListener=0x081dc044 _ZN15CSNCNavMapProxy7releaseEv=0x081dbbe8 _ZN15CSNCNavMapProxy16requestAttributeEjP16CHBProxyListener=0x081dbc30 _ZN15CSNCNavMapProxy14unsubscribeAllEP16CHBProxyListener=0x081dbc44 */
#include "CHBProxyBase.h"

class CSNCNavMapProxy : public CHBProxyBase {
public:
    CSNCNavMapProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCNavMapProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_081dbffc");
};

void CSNCNavMapProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCNavMapProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCNavMapProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSNCNavMapProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
