/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSNCNavSpeechOutputProxy7releaseEv=0x081ce520 _ZN24CSNCNavSpeechOutputProxy16requestAttributeEjP16CHBProxyListener=0x081ce568 _ZN24CSNCNavSpeechOutputProxy14unsubscribeAllEP16CHBProxyListener=0x081ce57c */
#include "CHBProxyBase.h"

class CSNCNavSpeechOutputProxy : public CHBProxyBase {
public:
    CSNCNavSpeechOutputProxy(const char *key, const CHBChannel &channel);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);
};

void CSNCNavSpeechOutputProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSNCNavSpeechOutputProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSNCNavSpeechOutputProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}
