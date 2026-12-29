/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHWavePlayerProxy6notifyEjjiP16CHBProxyListener=0x091c6b6c _ZN19CSPHWavePlayerProxy12releaseProxyEPKci=0x091c67f0 _ZN19CSPHWavePlayerProxy11s_interfaceE=0x099daf54 _ZN19CSPHWavePlayerProxy11isAvailableEPKc=0x091c6814 _ZN19CSPHWavePlayerProxy8getProxyEPKc=0x091c6830 _ZN19CSPHWavePlayerProxy6createEPKcRK10CHBChannel=0x091c6a7c _ZN19CSPHWavePlayerProxy7releaseEv=0x091c6874 _ZN19CSPHWavePlayerProxy16requestAttributeEjP16CHBProxyListener=0x091c68bc _ZN19CSPHWavePlayerProxy11unsubscribeEjP16CHBProxyListener=0x091c68d0 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHWavePlayerProxy : public CHBProxyBase {
public:
    CSPHWavePlayerProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHWavePlayerProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    static CSPHWavePlayerProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091c6b24");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPHWavePlayerProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHWavePlayerProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

CSPHWavePlayerProxy *CSPHWavePlayerProxy::getProxy(const char *name)
{
    return static_cast<CSPHWavePlayerProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHWavePlayerProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHWavePlayerProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHWavePlayerProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHWavePlayerProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
