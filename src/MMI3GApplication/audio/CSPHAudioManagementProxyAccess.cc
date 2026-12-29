/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPHAudioManagementProxy6notifyEjjiP16CHBProxyListener=0x0913212c _ZN24CSPHAudioManagementProxy12releaseProxyEPKci=0x09131cfc _ZN24CSPHAudioManagementProxy11s_interfaceE=0x099d2688 _ZN24CSPHAudioManagementProxy11isAvailableEPKc=0x09131d20 _ZN24CSPHAudioManagementProxy8getProxyEPKc=0x09131d3c _ZN24CSPHAudioManagementProxy6createEPKcRK10CHBChannel=0x0913203c _ZN24CSPHAudioManagementProxy7releaseEv=0x09131d80 _ZN24CSPHAudioManagementProxy16requestAttributeEjP16CHBProxyListener=0x09131dc8 _ZN24CSPHAudioManagementProxy11unsubscribeEjP16CHBProxyListener=0x09131ddc _ZN24CSPHAudioManagementProxy14unsubscribeAllEP16CHBProxyListener=0x09131df0 */
#include "CHBProxyBase.h"

int hbIsProxyAvailable(const char *interface, const char *name) __asm__("FUN_08092fa0");

class CSPHAudioManagementProxy : public CHBProxyBase {
public:
    CSPHAudioManagementProxy(const char *key, const CHBChannel &channel);
    virtual ~CSPHAudioManagementProxy();
    virtual void notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener);
    static void releaseProxy(const char *name, int force);
    static int isAvailable(const char *name);
    static CSPHAudioManagementProxy *getProxy(const char *name);
    void release();
    void requestAttribute(unsigned id, CHBProxyListener *listener);
    void unsubscribe(unsigned id, CHBProxyListener *listener);
    void unsubscribeAll(CHBProxyListener *listener);

private:
    void postNotification(unsigned id, unsigned type, int sequence, CHBProxyListener *listener) __asm__("FUN_091320e4");
    static const char s_interface[];
    static CHBProxyBase *create(const char *key, const CHBChannel &channel);
};

void CSPHAudioManagementProxy::releaseProxy(const char *name, int force)
{
    hbReleaseProxy(s_interface, name, force, 0);
}

int CSPHAudioManagementProxy::isAvailable(const char *name)
{
    return hbIsProxyAvailable(s_interface, name);
}

CSPHAudioManagementProxy *CSPHAudioManagementProxy::getProxy(const char *name)
{
    return static_cast<CSPHAudioManagementProxy *>(hbGetProxy(s_interface, name, create, 1, 1));
}

void CSPHAudioManagementProxy::release()
{
    CHBProxyBase::release(0, 0);
}

void CSPHAudioManagementProxy::requestAttribute(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::requestAttribute(id, listener);
}

void CSPHAudioManagementProxy::unsubscribe(unsigned id, CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribe(id, listener);
}

void CSPHAudioManagementProxy::unsubscribeAll(CHBProxyListener *listener)
{
    CHBProxyBase::unsubscribeAll(listener, 1);
}

void CSPHAudioManagementProxy::notify(unsigned id, unsigned type, int sequence, CHBProxyListener *listener)
{
    postNotification(id, type, sequence, listener);
}
