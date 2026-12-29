/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHIconrendererProxy6notifyEjjiP16CHBProxyListener=0x0905f120 _ZN21CSPHIconrendererProxy11isAvailableEPKc=0x0905ece0 _ZN21CSPHIconrendererProxy11s_interfaceE=0x0998b204 _ZN21CSPHIconrendererProxy7releaseEv=0x0905ed58 _ZN21CSPHIconrendererProxy7releaseEP16CHBProxyListener=0x0905ed70 _ZN21CSPHIconrendererProxy16requestAttributeEjP16CHBProxyListener=0x0905edb8 _ZN21CSPHIconrendererProxy11unsubscribeEjP16CHBProxyListener=0x0905edcc _ZN21CSPHIconrendererProxy14unsubscribeAllEP16CHBProxyListener=0x0905ede0 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHIconrendererProxy : public CHBProxyBase {
public:
    CSPHIconrendererProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHIconrendererProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void release(CHBProxyListener *listener);
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0905f0d8");
    static const char s_interface[];
};

int CSPHIconrendererProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHIconrendererProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHIconrendererProxy::release(CHBProxyListener *listener)
{
    CHBProxyBase::release(0, listener);
}

void CSPHIconrendererProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHIconrendererProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHIconrendererProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHIconrendererProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
