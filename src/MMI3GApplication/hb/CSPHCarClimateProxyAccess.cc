/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHCarClimateProxy6notifyEjjiP16CHBProxyListener=0x0914901c _ZN19CSPHCarClimateProxy11isAvailableEPKc=0x0914811c _ZN19CSPHCarClimateProxy11s_interfaceE=0x099d3b10 _ZN19CSPHCarClimateProxy7releaseEv=0x09148164 _ZN19CSPHCarClimateProxy16requestAttributeEjP16CHBProxyListener=0x091481ac _ZN19CSPHCarClimateProxy11unsubscribeEjP16CHBProxyListener=0x091481c0 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHCarClimateProxy : public CHBProxyBase {
public:
    CSPHCarClimateProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarClimateProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_09148fd4");
    static const char s_interface[];
};

int CSPHCarClimateProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHCarClimateProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHCarClimateProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHCarClimateProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHCarClimateProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
