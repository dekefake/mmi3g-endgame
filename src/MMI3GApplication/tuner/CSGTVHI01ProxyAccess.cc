/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CSGTVHI01Proxy6notifyEjjiP16CHBProxyListener=0x08478514 _ZN14CSGTVHI01Proxy12releaseProxyEPKci=0x08477f3c _ZN14CSGTVHI01Proxy11s_interfaceE=0x0951de10 _ZN14CSGTVHI01Proxy7releaseEv=0x08477fa4 _ZN14CSGTVHI01Proxy16requestAttributeEjP16CHBProxyListener=0x08477fec _ZN14CSGTVHI01Proxy11unsubscribeEjP16CHBProxyListener=0x08478000 */
#include "CHBProxyBase.h"

class CSGTVHI01Proxy : public CHBProxyBase {
public:
    CSGTVHI01Proxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTVHI01Proxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_084784cc");
    static const char s_interface[];
};

void CSGTVHI01Proxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSGTVHI01Proxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGTVHI01Proxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGTVHI01Proxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGTVHI01Proxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
