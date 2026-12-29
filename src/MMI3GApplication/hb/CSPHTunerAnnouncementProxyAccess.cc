/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSPHTunerAnnouncementProxy6notifyEjjiP16CHBProxyListener=0x091bde6c _ZN26CSPHTunerAnnouncementProxy12releaseProxyEPKci=0x091bdac0 _ZN26CSPHTunerAnnouncementProxy11s_interfaceE=0x099da798 _ZN26CSPHTunerAnnouncementProxy11isAvailableEPKc=0x091bdae4 _ZN26CSPHTunerAnnouncementProxy7releaseEv=0x091bdb70 _ZN26CSPHTunerAnnouncementProxy16requestAttributeEjP16CHBProxyListener=0x091bdbb8 _ZN26CSPHTunerAnnouncementProxy11unsubscribeEjP16CHBProxyListener=0x091bdbcc _ZN26CSPHTunerAnnouncementProxy14unsubscribeAllEP16CHBProxyListener=0x091bdbe0 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHTunerAnnouncementProxy : public CHBProxyBase {
public:
    CSPHTunerAnnouncementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHTunerAnnouncementProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091bde24");
    static const char s_interface[];
};

void CSPHTunerAnnouncementProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHTunerAnnouncementProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

void CSPHTunerAnnouncementProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHTunerAnnouncementProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHTunerAnnouncementProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHTunerAnnouncementProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHTunerAnnouncementProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
