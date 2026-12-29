/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSGSpeechHMIDeviceProxy7releaseEv=0x089c9760 _ZN23CSGSpeechHMIDeviceProxy16requestAttributeEjP16CHBProxyListener=0x089c97a8 _ZN23CSGSpeechHMIDeviceProxy14unsubscribeAllEP16CHBProxyListener=0x089c97bc */
#include "CHBProxyBase.h"

class CSGSpeechHMIDeviceProxy : public CHBProxyBase {
public:
    CSGSpeechHMIDeviceProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSGSpeechHMIDeviceProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGSpeechHMIDeviceProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGSpeechHMIDeviceProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
