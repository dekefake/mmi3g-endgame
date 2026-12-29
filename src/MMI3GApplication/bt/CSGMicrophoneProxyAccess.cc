/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSGMicrophoneProxy6notifyEjjiP16CHBProxyListener=0x08fb61c0 _ZN18CSGMicrophoneProxy12releaseProxyEPKci=0x08fb5e5c _ZN18CSGMicrophoneProxy11s_interfaceE=0x099520f8 _ZN18CSGMicrophoneProxy11isAvailableEPKc=0x08fb5e80 _ZN18CSGMicrophoneProxy8getProxyEPKc=0x08fb5e9c _ZN18CSGMicrophoneProxy6createEPKcRK10CHBChannel=0x08fb60b8 _ZN18CSGMicrophoneProxy7releaseEv=0x08fb5ee0 _ZN18CSGMicrophoneProxy16requestAttributeEjP16CHBProxyListener=0x08fb5f28 _ZN18CSGMicrophoneProxy11unsubscribeEjP16CHBProxyListener=0x08fb5f3c */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSGMicrophoneProxy : public CHBProxyBase {
public:
    CSGMicrophoneProxy(const char *key, const CHBChannel &channel);
    virtual ~CSGMicrophoneProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    static CSGMicrophoneProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_08fb6178");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSGMicrophoneProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSGMicrophoneProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

CSGMicrophoneProxy *CSGMicrophoneProxy::getProxy(const char *name)
{
    return static_cast<CSGMicrophoneProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSGMicrophoneProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSGMicrophoneProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSGMicrophoneProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSGMicrophoneProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
