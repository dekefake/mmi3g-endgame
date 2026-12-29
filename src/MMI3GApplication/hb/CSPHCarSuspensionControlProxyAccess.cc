/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPHCarSuspensionControlProxy6notifyEjjiP16CHBProxyListener=0x091655d4 _ZN29CSPHCarSuspensionControlProxy11isAvailableEPKc=0x09164fcc _ZN29CSPHCarSuspensionControlProxy11s_interfaceE=0x099d4e30 _ZN29CSPHCarSuspensionControlProxy7releaseEv=0x09165014 _ZN29CSPHCarSuspensionControlProxy16requestAttributeEjP16CHBProxyListener=0x0916505c _ZN29CSPHCarSuspensionControlProxy11unsubscribeEjP16CHBProxyListener=0x09165070 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHCarSuspensionControlProxy : public CHBProxyBase {
public:
    CSPHCarSuspensionControlProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHCarSuspensionControlProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0916558c");
    static const char s_interface[];
};

int CSPHCarSuspensionControlProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHCarSuspensionControlProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHCarSuspensionControlProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHCarSuspensionControlProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHCarSuspensionControlProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
