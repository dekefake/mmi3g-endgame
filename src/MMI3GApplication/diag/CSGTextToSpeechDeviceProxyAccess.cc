/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGTextToSpeechDeviceProxy6notifyEjjiP16CHBProxyListener=0x08fd2c4c _ZN26CSGTextToSpeechDeviceProxy7releaseEv=0x08fd26f4 _ZN26CSGTextToSpeechDeviceProxy16requestAttributeEjP16CHBProxyListener=0x08fd273c _ZN26CSGTextToSpeechDeviceProxy14unsubscribeAllEP16CHBProxyListener=0x08fd2750 */
#include "CHBProxyBase.h"

class CSGTextToSpeechDeviceProxy : public CHBProxyBase {
public:
    CSGTextToSpeechDeviceProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGTextToSpeechDeviceProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08fd2c04");
};

void CSGTextToSpeechDeviceProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGTextToSpeechDeviceProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGTextToSpeechDeviceProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSGTextToSpeechDeviceProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
