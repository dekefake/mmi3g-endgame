/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSPHAMFMTunerProxy6notifyEjjiP16CHBProxyListener=0x0912c078 _ZN18CSPHAMFMTunerProxy12releaseProxyEPKci=0x0912bbd0 _ZN18CSPHAMFMTunerProxy11s_interfaceE=0x099d21b4 _ZN18CSPHAMFMTunerProxy11isAvailableEPKc=0x0912bbf4 _ZN18CSPHAMFMTunerProxy7releaseEv=0x0912bc80 _ZN18CSPHAMFMTunerProxy16requestAttributeEjP16CHBProxyListener=0x0912bcc8 _ZN18CSPHAMFMTunerProxy11unsubscribeEjP16CHBProxyListener=0x0912bcdc _ZN18CSPHAMFMTunerProxy14unsubscribeAllEP16CHBProxyListener=0x0912bcf0 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHAMFMTunerProxy : public CHBProxyBase {
public:
    CSPHAMFMTunerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHAMFMTunerProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_0912c030");
    static const char s_interface[];
};

void CSPHAMFMTunerProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHAMFMTunerProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHAMFMTunerProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHAMFMTunerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHAMFMTunerProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHAMFMTunerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHAMFMTunerProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
