/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CSNCTMCTunerProxy6notifyEjjiP16CHBProxyListener=0x08e4a800 _ZN17CSNCTMCTunerProxy12releaseProxyEPKci=0x08e4a500 _ZN17CSNCTMCTunerProxy11s_interfaceE=0x0986c770 _ZN17CSNCTMCTunerProxy7releaseEv=0x08e4a594 _ZN17CSNCTMCTunerProxy16requestAttributeEjP16CHBProxyListener=0x08e4a5dc _ZN17CSNCTMCTunerProxy11unsubscribeEjP16CHBProxyListener=0x08e4a5f0 _ZN17CSNCTMCTunerProxy14unsubscribeAllEP16CHBProxyListener=0x08e4a604 */
#include "CHBProxyBase.h"

class CSNCTMCTunerProxy : public CHBProxyBase {
public:
    CSNCTMCTunerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSNCTMCTunerProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08e4a7b8");
    static const char s_interface[];
};

void CSNCTMCTunerProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

void CSNCTMCTunerProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCTMCTunerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCTMCTunerProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSNCTMCTunerProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSNCTMCTunerProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
