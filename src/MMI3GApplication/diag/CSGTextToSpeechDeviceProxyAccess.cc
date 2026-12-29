/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGTextToSpeechDeviceProxy7releaseEv=0x08fd26f4 _ZN26CSGTextToSpeechDeviceProxy16requestAttributeEjP16CHBProxyListener=0x08fd273c _ZN26CSGTextToSpeechDeviceProxy14unsubscribeAllEP16CHBProxyListener=0x08fd2750 */
#include "CHBProxyBase.h"

class CSGTextToSpeechDeviceProxy : public CHBProxyBase {
public:
    CSGTextToSpeechDeviceProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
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
